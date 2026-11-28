/*
 * XREFs of ?_SaveStorage@@YAJPEAU_storageinterface@@@Z @ 0x180544460
 * Callers:
 *     ?SHOLEMerge@@YAJAEBU_GUID@@PEAUIReconcileInitiator@@PEAPEAUIShellItem@@_KKPEAUHWND__@@4PEAJ@Z @ 0x180543DC8 (-SHOLEMerge@@YAJAEBU_GUID@@PEAUIReconcileInitiator@@PEAPEAUIShellItem@@_KKPEAUHWND__@@4PEAJ@Z.c)
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall _SaveStorage(struct _storageinterface *a1)
{
  __int64 v2; // rcx
  __int64 result; // rax
  unsigned int v4; // edi
  __int64 v5; // rcx

  v2 = *((_QWORD *)a1 + 2);
  if ( v2 )
  {
    result = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v2 + 32LL))(v2);
    if ( !(_DWORD)result )
    {
      result = (*(__int64 (__fastcall **)(_QWORD, _QWORD, __int64))(**((_QWORD **)a1 + 2) + 56LL))(
                 *((_QWORD *)a1 + 2),
                 *((_QWORD *)a1 + 3),
                 1LL);
      if ( (int)result >= 0 )
      {
        (*(void (__fastcall **)(_QWORD))(**((_QWORD **)a1 + 2) + 72LL))(*((_QWORD *)a1 + 2));
        v4 = (*(__int64 (__fastcall **)(_QWORD, _QWORD))(**((_QWORD **)a1 + 3) + 72LL))(*((_QWORD *)a1 + 3), 0LL);
        result = (*(__int64 (__fastcall **)(_QWORD, _QWORD))(**((_QWORD **)a1 + 2) + 64LL))(*((_QWORD *)a1 + 2), 0LL);
        if ( (int)result < 0 )
          return v4;
      }
    }
  }
  else if ( *(_QWORD *)a1 )
  {
    result = (*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)a1 + 32LL))(*(_QWORD *)a1);
    if ( !(_DWORD)result )
    {
      result = (*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD))(**(_QWORD **)a1 + 48LL))(
                 *(_QWORD *)a1,
                 *((_QWORD *)a1 + 1),
                 0LL);
      if ( (int)result >= 0 )
        return (*(__int64 (__fastcall **)(_QWORD, _QWORD))(**(_QWORD **)a1 + 56LL))(*(_QWORD *)a1, *((_QWORD *)a1 + 1));
    }
  }
  else
  {
    v5 = *((_QWORD *)a1 + 4);
    result = 2147549183LL;
    if ( v5 )
    {
      result = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v5 + 32LL))(v5);
      if ( !(_DWORD)result )
        return (*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD))(**((_QWORD **)a1 + 4) + 48LL))(
                 *((_QWORD *)a1 + 4),
                 *((_QWORD *)a1 + 5),
                 0LL);
    }
  }
  return result;
}
