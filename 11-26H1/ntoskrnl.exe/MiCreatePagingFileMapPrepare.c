/*
 * XREFs of MiCreatePagingFileMapPrepare
 * Callers:
 *     MiCreatePagingFileMap
 * Callees:
 *     MiInitializeLargePfnList
 *     MiMakePartitionActive
 *     MiValidateUserPhysicalExternalFlags
 *     SeSinglePrivilegeCheck
 */

__int64 __fastcall MiCreatePagingFileMapPrepare(_QWORD *a1)
{
  __int64 v1; // rdi
  int v3; // ebx
  char v4; // bp
  unsigned __int64 v5; // rdx
  unsigned __int64 v6; // rdx
  ULONG_PTR **v7; // rdi
  ULONG_PTR *v8; // rdi
  __int64 result; // rax

  v1 = *a1;
  v3 = *(_DWORD *)(*a1 + 16LL);
  if ( (v3 & 0x1000000) != 0 )
  {
    return 3221225504LL;
  }
  MiInitializeLargePfnList((__int64)(a1 + 3));
  v4 = *(_BYTE *)(v1 + 192);
  if ( v4 )
  {
    if ( (int)MiValidateUserPhysicalExternalFlags(v3) < 0 )
    {
      return 3221225485LL;
    }
    if ( (*(_DWORD *)(v1 + 28) & 7) != 4 )
    {
      return 3221225541LL;
    }
    if ( (*(_DWORD *)(v1 + 32) & 7) != 4 )
    {
      return 3221225485LL;
    }
  }
  else
  {
    if ( v3 >= 0 )
    {
      if ( (v3 & 0x20000) == 0 )
      {
        goto LABEL_5;
      }
      return 3221225716LL;
    }
    if ( (v3 & 0x8000000) == 0 )
    {
      return 3221225716LL;
    }
  }
  if ( !SeSinglePrivilegeCheck(SeLockMemoryPrivilege, *(_BYTE *)(v1 + 72)) )
  {
    return 3221225569LL;
  }
LABEL_5:
  v5 = *(_QWORD *)(v1 + 152);
  if ( v4 )
  {
    if ( !v5 )
    {
      v6 = 1LL;
      goto LABEL_9;
    }
    return 3221225714LL;
  }
  if ( !v5 )
  {
    return 3221225714LL;
  }
  if ( v5 > (-(__int64)((v3 & 0x8000000) != 0) & 0xFFFFF001000uLL) - 4096 )
  {
    return 3221225536LL;
  }
  v6 = (v5 + 4095) >> 12;
LABEL_9:
  a1[1] = v6;
  if ( (v3 & 0x8000000) != 0 && ((v3 & 0x80000) != 0 && (v6 & 0xF) != 0 || v3 < 0 && (v6 & 0x1FF) != 0) )
  {
    return 3221225714LL;
  }
  v7 = *(ULONG_PTR ***)(v1 + 176);
  if ( !v7 )
  {
    v8 = &MiSystemPartition;
LABEL_12:
    a1[2] = v8;
    return 0LL;
  }
  v8 = *v7;
  if ( (*((_DWORD *)v8 + 1) & 0x20) != 0 )
  {
    return 3221225659LL;
  }
  if ( v4 )
  {
    goto LABEL_12;
  }
  if ( v3 < 0 )
  {
    goto LABEL_12;
  }
  result = MiMakePartitionActive((__int64)v8);
  if ( (int)result >= 0 )
  {
    goto LABEL_12;
  }
  return result;
}
