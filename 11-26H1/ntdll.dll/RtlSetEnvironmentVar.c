/*
 * XREFs of RtlSetEnvironmentVar
 * Callers:
 *     RtlpResetDriveEnvironment
 *     RtlpWow64ThunkEnvironmentTo64
 *     RtlSetEnvironmentVariable
 * Callees:
 *     memmove
 *     RtlEnterCriticalSection
 *     RtlLeaveCriticalSection
 *     RtlpAllocateEnvBlock
 *     RtlpAllocationSize
 *     RtlpClearEnvironmentHashTable
 *     RtlpSysVolFree
 */

NTSTATUS RtlSetEnvironmentVar(PVOID *Environment, PCWSTR Name, SIZE_T NameLength, PCWSTR Value, SIZE_T ValueLength)
{
  PCWSTR v5; // rbx
  PCWSTR v6; // r9
  SIZE_T i; // rax
  WCHAR v9; // cx
  SIZE_T j; // rax
  SIZE_T v11; // r12
  _PEB *ProcessEnvironmentBlock; // rcx
  _RTL_USER_PROCESS_PARAMETERS *ProcessParameters; // rsi
  unsigned __int16 *v14; // rdi
  PVOID v15; // r15
  unsigned __int16 *v16; // rsi
  char *v17; // r14
  unsigned __int16 *v18; // r11
  SIZE_T v19; // r15
  unsigned __int16 *v20; // r8
  unsigned __int16 *v21; // r10
  SIZE_T v22; // rax
  unsigned __int64 v23; // r11
  unsigned __int64 v24; // rbx
  int v25; // ecx
  unsigned __int16 *v26; // rax
  unsigned __int16 *v27; // r14
  SIZE_T v29; // rax
  SIZE_T v30; // r12
  SIZE_T v31; // rdx
  SIZE_T v32; // r15
  _WORD *v33; // rax
  _WORD *v34; // rdi
  __int64 v35; // rbx
  SIZE_T v36; // rbx
  SIZE_T v37; // rax
  NTSTATUS v38; // ebx
  _WORD *v39; // rcx
  char v40; // r14
  _RTL_USER_PROCESS_PARAMETERS *v41; // rax
  unsigned __int16 *v42; // r14
  SIZE_T v44; // r12
  char *EnvBlock; // r15
  char *v46; // rdi
  char *v47; // rdi
  unsigned __int16 *v48; // rsi
  _RTL_CRITICAL_SECTION *FastPebLock; // rdx
  char v51; // [rsp+20h] [rbp-A8h]
  char v52; // [rsp+21h] [rbp-A7h]
  PVOID BaseAddress; // [rsp+28h] [rbp-A0h]
  _RTL_USER_PROCESS_PARAMETERS *v54; // [rsp+30h] [rbp-98h]
  unsigned __int16 *v55; // [rsp+38h] [rbp-90h]
  char *v56; // [rsp+58h] [rbp-70h]
  unsigned __int16 *v57; // [rsp+70h] [rbp-58h]

  v5 = Value;
  v6 = Name;
  if ( !NameLength || !*v6 )
  {
    return STATUS_INVALID_PARAMETER;
  }
  for ( i = 1LL; i < NameLength; ++i )
  {
    v9 = v6[i];
    if ( !v9 || v9 == 61 )
    {
      return STATUS_INVALID_PARAMETER;
    }
  }
  if ( v5 )
  {
    for ( j = 0LL; j < ValueLength; ++j )
    {
      if ( !v5[j] )
      {
        return STATUS_INVALID_PARAMETER;
      }
    }
  }
  v56 = 0LL;
  v11 = 0LL;
  ProcessEnvironmentBlock = NtCurrentTeb()->ProcessEnvironmentBlock;
  ProcessParameters = ProcessEnvironmentBlock->ProcessParameters;
  v54 = ProcessParameters;
  v14 = 0LL;
  v55 = 0LL;
  if ( Environment )
  {
    v51 = 0;
    v52 = 0;
    v15 = *Environment;
    BaseAddress = *Environment;
    if ( ProcessParameters->Environment == *Environment )
    {
      FastPebLock = ProcessEnvironmentBlock->FastPebLock;
      if ( !FastPebLock || FastPebLock->OwningThread == NtCurrentTeb()->ClientId.UniqueThread )
      {
        v51 = 1;
      }
    }
  }
  else
  {
    v52 = 1;
    v51 = 1;
    RtlEnterCriticalSection(&::FastPebLock);
    v15 = ProcessParameters->Environment;
    BaseAddress = v15;
    v6 = Name;
  }
  v16 = (unsigned __int16 *)v15;
  v17 = 0LL;
  if ( v15 )
  {
    while ( 1 )
    {
      if ( !*v16 )
      {
        goto LABEL_56;
      }
      v18 = v16;
      v57 = v16;
      v19 = 0LL;
      while ( *++v16 )
      {
        if ( *v16 == 61 )
        {
          v19 = v16 - v18;
          v20 = ++v16;
          v56 = (char *)v16;
          while ( *v16 )
          {
            ++v16;
          }
          v11 = v16 - v20;
          break;
        }
      }
      ++v16;
      v21 = v18;
      v22 = v19;
      if ( NameLength <= v19 )
      {
        v22 = NameLength;
      }
      while ( v6 < &Name[v22] )
      {
        v23 = *v6;
        v24 = *v21;
        if ( (_WORD)v23 != (_WORD)v24 )
        {
          if ( (unsigned int)v23 >= 0x61 )
          {
            if ( (unsigned int)v23 > 0x7A )
            {
              if ( qword_1801C3038 && (unsigned __int16)v23 >= 0xC0u )
              {
                LOWORD(v23) = *(_WORD *)(qword_1801C3038
                                       + 2
                                       * ((v23 & 0xF)
                                        + *(unsigned __int16 *)(qword_1801C3038
                                                              + 2LL
                                                              * (((unsigned __int8)v23 >> 4)
                                                               + (unsigned int)*(unsigned __int16 *)(qword_1801C3038 + 2 * (v23 >> 8))))))
                            + v23;
              }
            }
            else
            {
              LOWORD(v23) = v23 - 32;
            }
          }
          if ( (unsigned int)v24 >= 0x61 )
          {
            if ( (unsigned int)v24 > 0x7A )
            {
              if ( qword_1801C3038 && (unsigned __int16)v24 >= 0xC0u )
              {
                LOWORD(v24) = *(_WORD *)(qword_1801C3038
                                       + 2
                                       * ((v24 & 0xF)
                                        + *(unsigned __int16 *)(qword_1801C3038
                                                              + 2LL
                                                              * (((unsigned __int8)v24 >> 4)
                                                               + (unsigned int)*(unsigned __int16 *)(qword_1801C3038 + 2 * (v24 >> 8))))))
                            + v24;
              }
            }
            else
            {
              LOWORD(v24) = v24 - 32;
            }
          }
          if ( (_WORD)v23 != (_WORD)v24 )
          {
            v25 = (unsigned __int16)v23 - (unsigned __int16)v24;
            goto LABEL_37;
          }
        }
        ++v6;
        ++v21;
      }
      v25 = NameLength - v19;
LABEL_37:
      v5 = Value;
      if ( !v25 )
      {
        break;
      }
      if ( v25 < 0 )
      {
        v26 = v55;
        if ( !v55 )
        {
          v26 = v57;
        }
        v55 = v26;
      }
      v6 = Name;
      v15 = BaseAddress;
    }
    v42 = v16;
    while ( *v42 )
    {
      while ( *v42++ )
      {
        ;
      }
    }
    v17 = (char *)(v42 + 1);
    if ( !Value )
    {
      memmove(v57, v16, 2 * (unsigned int)((v17 - (char *)v16) >> 1));
      if ( v51 )
      {
        RtlpClearEnvironmentHashTable();
      }
      goto LABEL_55;
    }
    if ( ValueLength <= v11 )
    {
      memmove(v56, Value, 2 * ValueLength);
      *(_WORD *)&v56[2 * ValueLength] = 0;
      if ( ValueLength != v11 )
      {
        memmove(&v56[2 * ValueLength + 2], v16, 2 * (unsigned int)((v17 - (char *)v16) >> 1));
      }
      if ( !v51 )
      {
        v5 = Value;
        v15 = BaseAddress;
        goto LABEL_56;
      }
      RtlpClearEnvironmentHashTable();
      v5 = Value;
LABEL_55:
      v15 = BaseAddress;
LABEL_56:
      v14 = v55;
      goto LABEL_57;
    }
    v15 = BaseAddress;
    v44 = 2 * (ValueLength + ((v17 - (_BYTE *)BaseAddress) >> 1) - v11);
    if ( v44 < RtlpAllocationSize(BaseAddress) )
    {
      v47 = &v56[2 * ValueLength];
      memmove(v47 + 2, v16, 2 * (unsigned int)((v17 - (char *)v16) >> 1));
      *(_WORD *)v47 = 0;
      v5 = Value;
      memmove(v56, Value, 2 * ValueLength);
      if ( !Environment )
      {
        v54->Environment = BaseAddress;
        v54->EnvironmentSize = v44;
        ++v54->EnvironmentVersion;
      }
      if ( v51 )
      {
        RtlpClearEnvironmentHashTable();
      }
      goto LABEL_56;
    }
    EnvBlock = (char *)RtlpAllocateEnvBlock(v44);
    if ( EnvBlock )
    {
      memmove(EnvBlock, BaseAddress, 2LL * (unsigned int)((v56 - (_BYTE *)BaseAddress) >> 1));
      v46 = &EnvBlock[2 * (unsigned int)((v56 - (_BYTE *)BaseAddress) >> 1)];
      memmove(v46, Value, 2 * ValueLength);
      *(_WORD *)&v46[2 * ValueLength] = 0;
      memmove(&v46[2 * ValueLength + 2], v16, 2 * (unsigned int)((v17 - (char *)v16) >> 1));
      if ( Environment )
      {
        *Environment = EnvBlock;
      }
      else
      {
        v54->Environment = EnvBlock;
        v54->EnvironmentSize = v44;
        ++v54->EnvironmentVersion;
      }
      if ( v51 )
      {
        RtlpClearEnvironmentHashTable();
      }
      if ( v52 )
      {
        RtlLeaveCriticalSection(&::FastPebLock);
        v52 = 0;
      }
      v15 = BaseAddress;
      RtlpSysVolFree(BaseAddress);
      v5 = Value;
      goto LABEL_56;
    }
    v38 = STATUS_INSUFFICIENT_RESOURCES;
    v40 = v51;
    v41 = v54;
    goto LABEL_114;
  }
LABEL_57:
  if ( v14 )
  {
    v16 = v14;
  }
  if ( v17 || !v5 )
  {
    v38 = 0;
LABEL_79:
    v40 = v51;
LABEL_80:
    v41 = v54;
    goto LABEL_114;
  }
  if ( v16 )
  {
    v27 = v16;
    while ( *v27 )
    {
      while ( *v27++ )
      {
        ;
      }
    }
    v17 = (char *)(v27 + 1);
    v29 = RtlpAllocationSize(v15);
    v30 = NameLength;
    v31 = NameLength + ValueLength;
    v32 = 2 * (ValueLength + NameLength + ((v17 - (_BYTE *)v15) >> 1)) + 4;
  }
  else
  {
    v30 = NameLength;
    v31 = NameLength + ValueLength;
    v29 = 0LL;
    v32 = 2 * (NameLength + ValueLength) + 6;
  }
  if ( v32 < v29 )
  {
    memmove(&v16[v31 + 2], v16, 2 * (unsigned int)((v17 - (char *)v16) >> 1));
    memmove(v16, Name, 2 * v30);
    v40 = v51;
    if ( v51 )
    {
      RtlpClearEnvironmentHashTable();
    }
    v48 = &v16[v30];
    *v48 = 61;
    memmove(v48 + 1, Value, 2 * ValueLength);
    v38 = 0;
    v48[ValueLength + 1] = 0;
    if ( Environment )
    {
      goto LABEL_80;
    }
    v41 = v54;
    v54->Environment = BaseAddress;
    v54->EnvironmentSize = v32;
    ++v54->EnvironmentVersion;
  }
  else
  {
    v33 = RtlpAllocateEnvBlock(v32);
    v34 = v33;
    if ( v33 )
    {
      if ( v16 )
      {
        v35 = (unsigned int)(((char *)v16 - (_BYTE *)BaseAddress) >> 1);
        memmove(v33, BaseAddress, 2 * v35);
      }
      else
      {
        v35 = 0LL;
      }
      memmove(&v34[v35], Name, 2 * v30);
      v36 = v30 + v35;
      v34[v36] = 61;
      memmove(&v34[v36 + 1], Value, 2 * ValueLength);
      v37 = v36 + ValueLength;
      v38 = 0;
      v34[v37 + 1] = 0;
      v39 = &v34[v37 + 2];
      if ( v16 )
      {
        memmove(v39, v16, 2 * (unsigned int)((v17 - (char *)v16) >> 1));
        if ( v51 )
        {
          RtlpClearEnvironmentHashTable();
        }
      }
      else
      {
        *v39 = 0;
      }
      if ( Environment )
      {
        *Environment = v34;
      }
      else
      {
        v54->Environment = v34;
        v54->EnvironmentSize = v32;
        ++v54->EnvironmentVersion;
      }
      if ( v52 )
      {
        RtlLeaveCriticalSection(&::FastPebLock);
        v52 = 0;
      }
      RtlpSysVolFree(BaseAddress);
      goto LABEL_79;
    }
    v38 = STATUS_INSUFFICIENT_RESOURCES;
    v40 = v51;
    v41 = v54;
  }
LABEL_114:
  if ( v38 >= 0 && v40 )
  {
    ++v41->EnvironmentVersion;
  }
  if ( v52 )
  {
    RtlLeaveCriticalSection(&::FastPebLock);
  }
  return v38;
}
