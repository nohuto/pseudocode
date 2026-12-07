/*
 * XREFs of RtlQueryEnvironmentVariable
 * Callers:
 *     _IsProgramFilesPath
 *     LdrpCorInitialize
 *     RtlExpandEnvironmentStrings
 *     RtlExpandEnvironmentStrings_U
 *     RtlGetFullPathName_Ustr
 *     RtlpCheckRelativeDrive
 *     RtlpComputePath
 *     RtlpNeedCurrentDirectoryForExePath
 *     RtlpWow64ThunkEnvironmentTo64
 *     RtlQueryEnvironmentVariable_U
 * Callees:
 *     _wcsnicmp
 *     memmove
 *     RtlAllocateHeap_0
 *     RtlEnterCriticalSection
 *     RtlFreeHeap_0
 *     RtlLeaveCriticalSection
 *     RtlpInsertEnvironmentHashTableEntry
 *     RtlpQueryEnvironmentHashTable
 *     RtlpQueryPseudoEnvironmentVariable
 *     RtlpScanEnvironment
 */

NTSTATUS RtlQueryEnvironmentVariable(
        PVOID Environment,
        PCWSTR Name,
        SIZE_T NameLength,
        PWSTR Value,
        SIZE_T ValueLength,
        PSIZE_T ReturnLength)
{
  SIZE_T v6; // r12
  wchar_t *v7; // r13
  struct _TEB *v9; // r15
  NTSTATUS PseudoEnvironmentVariable; // esi
  __int64 v11; // rdi
  __int64 v12; // r14
  SIZE_T v13; // rax
  bool v14; // zf
  char *v15; // r15
  __int64 v16; // rsi
  _BYTE *v17; // r15
  int v18; // ecx
  unsigned __int16 *v19; // rsi
  _PEB *ProcessEnvironmentBlock; // rcx
  __int64 v21; // r14
  _BYTE *v22; // r12
  unsigned __int16 *v23; // rdi
  wchar_t *v24; // r9
  unsigned __int64 v25; // r10
  unsigned __int64 v26; // r11
  __int64 v27; // rsi
  _QWORD *Heap_0; // rax
  void *v29; // r13
  unsigned __int16 *v30; // r11
  __int64 v31; // r9
  unsigned __int64 v32; // r10
  int inserted; // edi
  SIZE_T v34; // rbx
  char *v35; // rsi
  size_t v36; // rbx
  _RTL_CRITICAL_SECTION *FastPebLock; // rdx
  unsigned __int64 *v38; // rdi
  _WORD *v39; // r15
  wchar_t *v40; // r11
  __int64 v41; // r9
  unsigned __int64 v42; // r10
  __int64 v43; // r10
  unsigned __int8 *v44; // r8
  __int64 v45; // r10
  __int64 v46; // rcx
  __int64 v47; // rdx
  __int64 v48; // rax
  SIZE_T v49; // r15
  unsigned __int16 *v50; // r11
  PCWSTR v51; // rbx
  SIZE_T v52; // rax
  unsigned __int16 *v53; // r12
  unsigned __int64 v54; // rdi
  unsigned __int64 v55; // rsi
  unsigned __int64 *v56; // rdi
  char *v57; // r14
  __int64 v58; // rcx
  int v59; // r15d
  SIZE_T v60; // rcx
  const void *v61; // rdx
  __int64 v62; // rbx
  int v64; // [rsp+60h] [rbp-D8h]
  __int16 v65; // [rsp+64h] [rbp-D4h]
  _BYTE v66[10]; // [rsp+66h] [rbp-D2h] BYREF
  _BYTE *v67; // [rsp+70h] [rbp-C8h]
  unsigned __int8 *v68; // [rsp+78h] [rbp-C0h]
  __int64 v69; // [rsp+80h] [rbp-B8h]
  int v70; // [rsp+88h] [rbp-B0h]
  int v71; // [rsp+8Ch] [rbp-ACh]
  int v72; // [rsp+90h] [rbp-A8h]
  PVOID v73; // [rsp+98h] [rbp-A0h]
  __int64 v74; // [rsp+A0h] [rbp-98h]
  int v75; // [rsp+A8h] [rbp-90h]
  unsigned __int16 *v76; // [rsp+B0h] [rbp-88h]
  wchar_t *i; // [rsp+B8h] [rbp-80h]
  __int64 v78; // [rsp+C0h] [rbp-78h]
  __int64 v79; // [rsp+C8h] [rbp-70h]
  __int64 v80; // [rsp+D0h] [rbp-68h]
  unsigned __int16 *v81; // [rsp+D8h] [rbp-60h]
  PCWSTR v82; // [rsp+E0h] [rbp-58h]
  unsigned __int16 *v83; // [rsp+E8h] [rbp-50h]
  wchar_t *v84; // [rsp+F0h] [rbp-48h]
  _QWORD v85[8]; // [rsp+F8h] [rbp-40h] BYREF
  SIZE_T v87; // [rsp+150h] [rbp+18h] BYREF
  void *v88; // [rsp+158h] [rbp+20h]

  v88 = Value;
  v87 = NameLength;
  v6 = NameLength;
  v7 = (wchar_t *)Name;
  v9 = NtCurrentTeb();
  *ReturnLength = 0LL;
  if ( !NameLength )
  {
    return STATUS_VARIABLE_NOT_FOUND;
  }
  v71 = 0;
  PseudoEnvironmentVariable = STATUS_VARIABLE_NOT_FOUND;
  v70 = -1073741568;
  LODWORD(v11) = 4;
  while ( 1 )
  {
    v71 = v11;
    if ( !(_DWORD)v11 )
    {
      break;
    }
    v11 = (unsigned int)(v11 - 1);
    v12 = 3 * v11;
    v13 = *((_QWORD *)&unk_1801736C0 + 3 * v11);
    if ( v6 == v13 )
    {
      if ( !wcsnicmp(v7, (&off_1801736C8)[v12], v6) )
      {
        v38 = ReturnLength;
        PseudoEnvironmentVariable = RtlpQueryPseudoEnvironmentVariable(
                                      *(_DWORD *)((char *)&unk_1801736D0 + v12 * 8),
                                      v88,
                                      ValueLength,
                                      ReturnLength);
        v70 = PseudoEnvironmentVariable;
        goto LABEL_80;
      }
    }
    else if ( v6 > v13 )
    {
      break;
    }
  }
  v38 = ReturnLength;
LABEL_80:
  if ( PseudoEnvironmentVariable != STATUS_VARIABLE_NOT_FOUND )
  {
    return PseudoEnvironmentVariable;
  }
  if ( !Environment )
  {
    RtlEnterCriticalSection(&::FastPebLock);
    v39 = v9->ProcessEnvironmentBlock->ProcessParameters->Environment;
    v69 = (__int64)v39;
    v40 = v7;
    v84 = v7;
    v65 = 0;
    v76 = (unsigned __int16 *)(unsigned int)v6;
    v41 = 314159LL;
    while ( v40 < &v7[(unsigned int)v6] )
    {
      v42 = *v40;
      if ( (unsigned int)v42 >= 0x61 )
      {
        if ( (unsigned int)v42 > 0x7A )
        {
          if ( qword_1801C3038 )
          {
            if ( (unsigned __int16)v42 >= 0xC0u )
            {
              LOWORD(v42) = *(_WORD *)(qword_1801C3038
                                     + 2
                                     * ((v42 & 0xF)
                                      + *(unsigned __int16 *)(qword_1801C3038
                                                            + 2LL
                                                            * (((unsigned __int8)v42 >> 4)
                                                             + (unsigned int)*(unsigned __int16 *)(qword_1801C3038
                                                                                                 + 2 * (v42 >> 8))))))
                          + v42;
            }
          }
        }
        else
        {
          LOWORD(v42) = v42 - 32;
        }
      }
      v65 = v42;
      v84 = ++v40;
      v79 = 2LL;
      v41 = BYTE1(v42) + 37 * ((unsigned __int8)v42 + 37 * v41);
      v67 = v66;
    }
    v43 = 0LL;
    while ( 1 )
    {
      if ( v43 )
      {
        goto LABEL_100;
      }
      if ( DWORD1(RtlpEnvironmentHashTable) < 0x20 )
      {
        v43 = 0LL;
      }
      else
      {
        v85[0] = v41 & (-1LL << (BYTE4(RtlpEnvironmentHashTable) & 0x1F));
        v44 = (unsigned __int8 *)v85;
        v68 = (unsigned __int8 *)v85;
        v45 = 8LL;
        v80 = 8LL;
        v46 = 314159LL;
        while ( 1 )
        {
          v47 = v46;
          if ( v45 < 8 )
          {
            break;
          }
          v46 = 37
              * (v44[6]
               + 37 * (v44[5] + 37 * (v44[4] + 37 * (v44[3] + 37 * (v44[2] + 37 * (v44[1] + 37 * (*v44 + 37 * v46)))))))
              + v44[7];
          v44 += 8;
          v68 = v44;
          v45 -= 8LL;
          v80 = v45;
        }
        if ( v45 != 2 )
        {
          switch ( v45 )
          {
            case 1LL:
              goto LABEL_98;
            case 3LL:
              goto LABEL_146;
            case 4LL:
              goto LABEL_145;
            case 5LL:
              goto LABEL_144;
            case 6LL:
              goto LABEL_143;
            case 7LL:
              v47 = *v44++ + 37 * v46;
              v68 = v44;
LABEL_143:
              v47 = *v44++ + 37 * v47;
              v68 = v44;
LABEL_144:
              v47 = *v44++ + 37 * v47;
              v68 = v44;
LABEL_145:
              v47 = *v44++ + 37 * v47;
              v68 = v44;
LABEL_146:
              v47 = *v44++ + 37 * v47;
              v68 = v44;
              break;
            default:
              goto LABEL_99;
          }
        }
        v47 = *v44++ + 37 * v47;
        v68 = v44;
LABEL_98:
        v48 = *v44;
        v46 = v48 + 37 * v47;
        v68 = v44 + 1;
        LODWORD(v47) = v48 + 37 * v47;
LABEL_99:
        v74 = v46;
        v43 = *((_QWORD *)&RtlpEnvironmentHashTable + 1)
            + 8LL * (((DWORD1(RtlpEnvironmentHashTable) >> 5) - 1) & (unsigned int)v47);
LABEL_100:
        while ( 1 )
        {
          v43 = *(_QWORD *)v43;
          if ( (v43 & 1) != 0 )
          {
            break;
          }
          if ( (v41 & (-1LL << (BYTE4(RtlpEnvironmentHashTable) & 0x1F))) == ((-1LL << (BYTE4(RtlpEnvironmentHashTable) & 0x1F)) & *(_QWORD *)(v43 + 8)) )
          {
            goto LABEL_104;
          }
        }
        v43 = 0LL;
      }
LABEL_104:
      if ( !v43 )
      {
        PseudoEnvironmentVariable = STATUS_VARIABLE_NOT_FOUND;
        v56 = ReturnLength;
        v57 = (char *)v88;
        goto LABEL_125;
      }
      v49 = *(_QWORD *)(v43 + 32);
      v50 = *(unsigned __int16 **)(v43 + 16);
      v81 = v50;
      v51 = Name;
      v82 = Name;
      v52 = v6;
      if ( v49 <= v6 )
      {
        v52 = v49;
      }
      v53 = &v50[v52];
      while ( v50 < v53 )
      {
        v54 = *v50;
        v55 = *v51;
        if ( (_WORD)v54 != (_WORD)v55 )
        {
          v58 = qword_1801C3038;
          if ( (unsigned int)v54 >= 0x61 )
          {
            if ( (unsigned int)v54 > 0x7A )
            {
              if ( qword_1801C3038 && (unsigned __int16)v54 >= 0xC0u )
              {
                v58 = qword_1801C3038;
                LOWORD(v54) = *(_WORD *)(qword_1801C3038
                                       + 2
                                       * ((v54 & 0xF)
                                        + *(unsigned __int16 *)(qword_1801C3038
                                                              + 2LL
                                                              * (((unsigned __int8)v54 >> 4)
                                                               + (unsigned int)*(unsigned __int16 *)(qword_1801C3038 + 2 * (v54 >> 8))))))
                            + v54;
              }
            }
            else
            {
              LOWORD(v54) = v54 - 32;
            }
          }
          if ( (unsigned int)v55 >= 0x61 )
          {
            if ( (unsigned int)v55 > 0x7A )
            {
              if ( v58 && (unsigned __int16)v55 >= 0xC0u )
              {
                LOWORD(v55) = *(_WORD *)(qword_1801C3038
                                       + 2
                                       * ((v55 & 0xF)
                                        + *(unsigned __int16 *)(qword_1801C3038
                                                              + 2LL
                                                              * (((unsigned __int8)v55 >> 4)
                                                               + (unsigned int)*(unsigned __int16 *)(v58 + 2 * (v55 >> 8))))))
                            + v55;
              }
            }
            else
            {
              LOWORD(v55) = v55 - 32;
            }
          }
          if ( (_WORD)v54 != (_WORD)v55 )
          {
            v59 = (unsigned __int16)v54 - (unsigned __int16)v55;
            goto LABEL_120;
          }
        }
        v81 = ++v50;
        v82 = ++v51;
      }
      v59 = v49 - (_DWORD)v76;
LABEL_120:
      PseudoEnvironmentVariable = 0;
      if ( !v59 )
      {
        break;
      }
      v6 = v87;
      v39 = (_WORD *)v69;
    }
    v60 = *(_QWORD *)(v43 + 40);
    v57 = (char *)v88;
    if ( v88 )
    {
      if ( v60 < ValueLength )
      {
        v61 = *(const void **)(v43 + 24);
        v56 = ReturnLength;
        *ReturnLength = v60;
        v62 = 2 * v60;
        memmove(v57, v61, 2 * v60);
        *(_WORD *)&v57[v62] = 0;
        goto LABEL_124;
      }
      if ( v88 && ValueLength )
      {
        *(_WORD *)v88 = 0;
      }
    }
    v56 = ReturnLength;
    *ReturnLength = v60 + 1;
    PseudoEnvironmentVariable = STATUS_BUFFER_TOO_SMALL;
LABEL_124:
    v6 = v87;
    v39 = (_WORD *)v69;
LABEL_125:
    if ( PseudoEnvironmentVariable == STATUS_VARIABLE_NOT_FOUND )
    {
      if ( (_BYTE)xmmword_1801C88B0 )
      {
        PseudoEnvironmentVariable = STATUS_VARIABLE_NOT_FOUND;
      }
      else
      {
        PseudoEnvironmentVariable = RtlpScanEnvironment(v39, (unsigned __int16 *)Name, v6, v57, ValueLength, v56, 1);
      }
    }
    RtlLeaveCriticalSection(&::FastPebLock);
    return PseudoEnvironmentVariable;
  }
  if ( !*(_WORD *)Environment )
  {
    return STATUS_VARIABLE_NOT_FOUND;
  }
  ProcessEnvironmentBlock = v9->ProcessEnvironmentBlock;
  if ( ProcessEnvironmentBlock->ProcessParameters->Environment == Environment )
  {
    FastPebLock = ProcessEnvironmentBlock->FastPebLock;
    if ( !FastPebLock || FastPebLock->OwningThread == NtCurrentTeb()->ClientId.UniqueThread )
    {
      PseudoEnvironmentVariable = RtlpQueryEnvironmentHashTable(
                                    (__int64)&RtlpEnvironmentHashTable,
                                    v7,
                                    v6,
                                    v88,
                                    ValueLength,
                                    v38);
      if ( PseudoEnvironmentVariable != STATUS_VARIABLE_NOT_FOUND )
      {
        return PseudoEnvironmentVariable;
      }
      if ( !(_BYTE)xmmword_1801C88B0 )
      {
        v18 = 1;
        goto LABEL_23;
      }
      return STATUS_VARIABLE_NOT_FOUND;
    }
  }
  v18 = 0;
LABEL_23:
  v64 = v18;
  v75 = v18;
  v73 = Environment;
  i = 0LL;
  v19 = &v7[v6];
  v76 = v19;
  v21 = qword_1801C3038;
  v69 = qword_1801C3038;
  while ( 1 )
  {
    while ( 1 )
    {
      if ( !*(_WORD *)Environment )
      {
        if ( v18 )
        {
          *((_QWORD *)&xmmword_1801C88B0 + 1) = Environment;
          LOBYTE(xmmword_1801C88B0) = 1;
        }
        return STATUS_VARIABLE_NOT_FOUND;
      }
      v22 = Environment;
      v23 = (unsigned __int16 *)Environment;
      v24 = v7;
      for ( i = v7; ; i = v24 )
      {
        v14 = v24 == v19;
        if ( v24 >= v19 )
        {
          break;
        }
        v25 = *(unsigned __int16 *)Environment;
        if ( !(_WORD)v25 )
        {
          goto LABEL_7;
        }
        if ( (unsigned int)v25 >= 0x61 )
        {
          if ( (unsigned int)v25 > 0x7A )
          {
            if ( v21 && (unsigned __int16)v25 >= 0xC0u )
            {
              LOWORD(v25) = *(_WORD *)(v21
                                     + 2
                                     * ((v25 & 0xF)
                                      + *(unsigned __int16 *)(v21
                                                            + 2LL
                                                            * (((unsigned __int8)v25 >> 4)
                                                             + (unsigned int)*(unsigned __int16 *)(v21 + 2 * (v25 >> 8))))))
                          + v25;
            }
          }
          else
          {
            LOWORD(v25) = v25 - 32;
          }
        }
        v26 = *v24;
        if ( (unsigned int)v26 >= 0x61 )
        {
          if ( (unsigned int)v26 > 0x7A )
          {
            if ( v21 && (unsigned __int16)v26 >= 0xC0u )
            {
              LOWORD(v26) = *(_WORD *)(v21
                                     + 2
                                     * ((v26 & 0xF)
                                      + *(unsigned __int16 *)(v21
                                                            + 2LL
                                                            * (((unsigned __int8)v26 >> 4)
                                                             + (unsigned int)*(unsigned __int16 *)(v21 + 2 * (v26 >> 8))))))
                          + v26;
            }
          }
          else
          {
            LOWORD(v26) = v26 - 32;
          }
        }
        if ( (_WORD)v25 != (_WORD)v26 )
        {
LABEL_7:
          v14 = v24 == v19;
          break;
        }
        Environment = (char *)Environment + 2;
        v73 = Environment;
        ++v24;
      }
      if ( v14 && *(_WORD *)Environment == 61 )
      {
        break;
      }
      LODWORD(v74) = 0;
      while ( *(_WORD *)Environment )
      {
        if ( *(_WORD *)Environment == 61 && Environment != v22 )
        {
          goto LABEL_14;
        }
        Environment = (char *)Environment + 2;
        v73 = Environment;
      }
      Environment = (char *)Environment + 2;
      v73 = Environment;
      v18 = v64;
    }
    LODWORD(v74) = 1;
LABEL_14:
    v15 = (char *)Environment;
    while ( *(_WORD *)Environment )
    {
      Environment = (char *)Environment + 2;
      v73 = Environment;
    }
    v16 = v15 - v22;
    v17 = v15 + 2;
    v18 = v64;
    if ( v64 && *((_QWORD *)&xmmword_1801C88B0 + 1) < (unsigned __int64)Environment )
    {
      v27 = v16 >> 1;
      v72 = 0;
      if ( NtCurrentPeb()->ProcessHeap
        && (Heap_0 = RtlAllocateHeap_0(NtCurrentPeb()->ProcessHeap, 8u, 0x30uLL), (v29 = Heap_0) != 0LL) )
      {
        Heap_0[2] = v22;
        Heap_0[3] = v17;
        Heap_0[4] = v27;
        Heap_0[5] = ((_BYTE *)Environment - v17) >> 1;
        v83 = v23;
        LOWORD(v87) = 0;
        v30 = &v23[(unsigned int)v27];
        v31 = 314159LL;
        while ( v23 < v30 )
        {
          v32 = *v23;
          if ( (unsigned int)v32 >= 0x61 )
          {
            if ( (unsigned int)v32 > 0x7A )
            {
              if ( qword_1801C3038 && (unsigned __int16)v32 >= 0xC0u )
              {
                LOWORD(v32) = *(_WORD *)(qword_1801C3038
                                       + 2
                                       * ((v32 & 0xF)
                                        + *(unsigned __int16 *)(qword_1801C3038
                                                              + 2LL
                                                              * (((unsigned __int8)v32 >> 4)
                                                               + (unsigned int)*(unsigned __int16 *)(qword_1801C3038 + 2 * (v32 >> 8))))))
                            + v32;
              }
            }
            else
            {
              LOWORD(v32) = v32 - 32;
            }
          }
          LOWORD(v87) = v32;
          v83 = ++v23;
          v78 = 2LL;
          v31 = BYTE1(v32) + 37 * ((unsigned __int8)v32 + 37 * v31);
          *(_QWORD *)&v66[2] = (char *)&v87 + 2;
        }
        Heap_0[1] = v31;
        inserted = RtlpInsertEnvironmentHashTableEntry((__int64)&RtlpEnvironmentHashTable, (__int64)Heap_0);
        v72 = inserted;
        if ( inserted >= 0 )
        {
          *((_QWORD *)&xmmword_1801C88B0 + 1) = Environment;
LABEL_57:
          v18 = v64;
          v21 = v69;
          v7 = (wchar_t *)Name;
          goto LABEL_18;
        }
        RtlFreeHeap_0(NtCurrentPeb()->ProcessHeap, 0, v29);
        if ( inserted == -1073741771 )
        {
          goto LABEL_57;
        }
      }
      else
      {
        v72 = -1073741801;
      }
      v18 = 0;
      v64 = 0;
      v75 = 0;
      v21 = v69;
      v7 = (wchar_t *)Name;
    }
LABEL_18:
    if ( (_DWORD)v74 )
    {
      break;
    }
    Environment = (char *)Environment + 2;
    v73 = Environment;
    v19 = v76;
  }
  v34 = ((_BYTE *)Environment - v17) >> 1;
  v35 = (char *)v88;
  if ( v88 )
  {
    if ( v34 < ValueLength )
    {
      *ReturnLength = v34;
      v36 = 2 * v34;
      memmove(v35, v17, v36);
      *(_WORD *)&v35[v36] = 0;
      return 0;
    }
    if ( v88 && ValueLength )
    {
      *(_WORD *)v88 = 0;
    }
  }
  *ReturnLength = v34 + 1;
  return STATUS_BUFFER_TOO_SMALL;
}
