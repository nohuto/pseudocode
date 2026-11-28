/*
 * XREFs of ?_IsItemSparse@CQueryCscPropertyInfoTask@@AEAAJPEAUIOfflineFilesItem@@PEAH@Z @ 0x180308E24
 * Callers:
 *     ?_Exec@CQueryCscPropertyInfoTask@@EEAAJPEAVCCscComTaskContext@@@Z @ 0x180307170 (-_Exec@CQueryCscPropertyInfoTask@@EEAAJPEAVCCscComTaskContext@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CQueryCscPropertyInfoTask::_IsItemSparse(
        CQueryCscPropertyInfoTask *this,
        struct IOfflineFilesItem *a2,
        int *a3)
{
  struct IOfflineFilesItemVtbl *lpVtbl; // rax
  int v5; // eax
  unsigned int v6; // ebx
  __int64 v8; // [rsp+20h] [rbp-18h] BYREF

  *a3 = 0;
  lpVtbl = a2->lpVtbl;
  v8 = 0LL;
  v5 = ((__int64 (__fastcall *)(struct IOfflineFilesItem *, GUID *, __int64 *))lpVtbl->QueryInterface)(
         a2,
         &GUID_8dfadead_26c2_4eff_8a72_6b50723d9a00,
         &v8);
  v6 = v5;
  if ( v5 == -2147467262 )
  {
    return 0;
  }
  else if ( v5 >= 0 )
  {
    v6 = (*(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)v8 + 64LL))(v8, a3);
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 16LL))(v8);
  }
  return v6;
}
