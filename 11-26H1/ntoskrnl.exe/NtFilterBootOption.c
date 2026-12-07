/*
 * XREFs of NtFilterBootOption
 * Callers:
 *     DifNtFilterBootOptionWrapper
 * Callees:
 *     __security_check_cookie
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     HviGetHypervisorFeatures
 *     HviIsAnyHypervisorPresent
 *     RtlCheckTokenMembership
 *     RtlCopyFromUser
 *     SepSecureBootCorrectBcd
 *     SepSecureBootValidateBcdDataAgainstBcdRule
 *     SeSinglePrivilegeCheck
 */

NTSTATUS NtFilterBootOption(
        FILTER_BOOT_OPTION_OPERATION FilterOperation,
        ULONG ObjectType,
        ULONG ElementType,
        PVOID Data,
        ULONG DataSize)
{
  ULONG v6; // r12d
  void *v7; // r15
  NTSTATUS v8; // edi
  ULONG v9; // edx
  int v10; // eax
  int v11; // eax
  PVOID Pool2; // rax
  unsigned int v13; // r8d
  _DWORD *v14; // rcx
  int v15; // r11d
  __int64 v16; // rdx
  int v17; // eax
  BOOLEAN IsMember; // [rsp+20h] [rbp-78h] BYREF
  bool v20; // [rsp+21h] [rbp-77h]
  _BYTE v21[2]; // [rsp+22h] [rbp-76h] BYREF
  ULONG v22; // [rsp+24h] [rbp-74h]
  ULONG v23; // [rsp+28h] [rbp-70h]
  FILTER_BOOT_OPTION_OPERATION v24; // [rsp+2Ch] [rbp-6Ch]
  int v25; // [rsp+30h] [rbp-68h]
  unsigned int v26; // [rsp+34h] [rbp-64h]
  unsigned int v27; // [rsp+38h] [rbp-60h]
  unsigned int v28; // [rsp+3Ch] [rbp-5Ch]
  __int64 Destination; // [rsp+40h] [rbp-58h] BYREF
  PVOID v30; // [rsp+48h] [rbp-50h]
  __int64 *p_Destination; // [rsp+50h] [rbp-48h]
  __int128 v32; // [rsp+58h] [rbp-40h] BYREF

  v6 = ElementType;
  v23 = ElementType;
  v22 = ObjectType;
  v24 = FilterOperation;
  v7 = 0LL;
  v30 = 0LL;
  v21[0] = 0;
  Destination = 0LL;
  v20 = HviIsAnyHypervisorPresent() && (v32 = 0LL, HviGetHypervisorFeatures(&v32), (v32 & 0x100000000000LL) == 0);
  IsMember = SeSinglePrivilegeCheck(SeTcbPrivilege, KeGetCurrentThread()->PreviousMode);
  if ( IsMember )
  {
    v8 = 0;
  }
  else if ( RtlCheckTokenMembership(0LL, SeAliasAdminsSid, &IsMember) < 0 || (v8 = 0, !IsMember) )
  {
    v8 = STATUS_ACCESS_DENIED;
  }
  if ( v8 < 0 )
  {
    goto LABEL_64;
  }
  if ( !qword_140E68268 )
  {
    v8 = STATUS_SECUREBOOT_NOT_ENABLED;
    goto LABEL_64;
  }
  if ( v24 == FilterBootOptionOperationOpenSystemStore )
  {
    v22 |= v6;
    if ( !v22 && !(DataSize | (unsigned __int64)Data) )
    {
      if ( !_InterlockedCompareExchange(&dword_140E68244, 0, 0) )
      {
        v8 = SepSecureBootCorrectBcd(v21);
        if ( v8 >= 0 && (byte_140E68240 || !v21[0]) )
        {
          _InterlockedExchange(&dword_140E68244, 1);
        }
      }
      goto LABEL_64;
    }
    goto LABEL_63;
  }
  if ( v24 == FilterBootOptionOperationSetElement )
  {
    v9 = v22;
    if ( v22 && v6 && Data && DataSize )
    {
      v11 = dword_140E68248;
      if ( !_bittest(&v11, HIBYTE(v6) & 0xF) )
      {
LABEL_27:
        v8 = 0;
        goto LABEL_64;
      }
      if ( KeGetCurrentThread()->PreviousMode )
      {
        if ( DataSize > 8 )
        {
          Pool2 = ExAllocatePool2(POOL_FLAG_PAGED, DataSize, 'bSeS');
          v7 = Pool2;
          v30 = Pool2;
          if ( !Pool2 )
          {
            v8 = STATUS_NO_MEMORY;
            v25 = -1073741801;
            goto LABEL_64;
          }
          RtlCopyFromUser(Pool2, Data, DataSize);
          Data = v7;
          p_Destination = (__int64 *)v7;
        }
        else
        {
          RtlCopyFromUser(&Destination, Data, DataSize);
          Data = &Destination;
          p_Destination = &Destination;
        }
        v6 = v23;
        v9 = v22;
      }
      goto LABEL_35;
    }
LABEL_63:
    v8 = STATUS_INVALID_PARAMETER;
    goto LABEL_64;
  }
  if ( v24 != FilterBootOptionOperationDeleteElement )
  {
    v8 = STATUS_INVALID_PARAMETER_1;
    goto LABEL_64;
  }
  v9 = v22;
  if ( !v22 || !v6 || DataSize | (unsigned __int64)Data )
  {
    goto LABEL_63;
  }
  v10 = dword_140E68248;
  if ( !_bittest(&v10, HIBYTE(v6) & 0xF) )
  {
    goto LABEL_27;
  }
LABEL_35:
  if ( *((_WORD *)qword_140E68268 + 18) )
  {
    v13 = 0;
    v28 = *((unsigned __int16 *)qword_140E68268 + 18);
    v26 = ((unsigned int)dword_140E68274 >> 2) & 1;
    v27 = ((unsigned int)dword_140E68274 >> 4) & 1;
    while ( 1 )
    {
      v14 = (_DWORD *)(qword_140E68250 + 12LL * v13);
      v15 = v14[1];
      if ( v15 == v6 && (!*v14 || *v14 == v9) )
      {
        v16 = (unsigned int)v14[2];
        v17 = *(unsigned __int16 *)(v16 + qword_140E68260);
        if ( (v17 & 0xFFFFF000) == 0 && ((v17 & 0x20) == 0 || v26) && ((v17 & 0x40) == 0 || v27) )
        {
          v6 = v23;
          if ( ((v17 & 0x800) == 0 || (((unsigned int)dword_140E68274 >> 6) & 1) != 0) && (!v20 || v15 != 620757041) )
          {
            break;
          }
        }
      }
      if ( ++v13 >= v28 )
      {
        goto LABEL_64;
      }
      v9 = v22;
    }
    if ( v24 == FilterBootOptionOperationSetElement )
    {
      v8 = SepSecureBootValidateBcdDataAgainstBcdRule((__int64)v14, Data, DataSize);
    }
    else if ( (v17 & 0x1F) != 8 || (v8 = 0, *(_WORD *)(v16 + qword_140E68260 + 2)) )
    {
      v8 = STATUS_SECUREBOOT_POLICY_VIOLATION;
    }
  }
LABEL_64:
  if ( v7 )
  {
    ExFreePoolWithTag(v7, 'bSeS');
  }
  return v8;
}
