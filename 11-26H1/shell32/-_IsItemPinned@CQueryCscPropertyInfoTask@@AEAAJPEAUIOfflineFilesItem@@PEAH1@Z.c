/*
 * XREFs of ?_IsItemPinned@CQueryCscPropertyInfoTask@@AEAAJPEAUIOfflineFilesItem@@PEAH1@Z @ 0x180308D70
 * Callers:
 *     ?_Exec@CQueryCscPropertyInfoTask@@EEAAJPEAVCCscComTaskContext@@@Z @ 0x180307170 (-_Exec@CQueryCscPropertyInfoTask@@EEAAJPEAVCCscComTaskContext@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CQueryCscPropertyInfoTask::_IsItemPinned(
        CQueryCscPropertyInfoTask *this,
        struct IOfflineFilesItem *a2,
        int *a3,
        int *a4)
{
  struct IOfflineFilesItemVtbl *lpVtbl; // rax
  int v7; // ebx
  __int64 v9; // [rsp+20h] [rbp-28h] BYREF

  *a3 = 0;
  *a4 = 0;
  lpVtbl = a2->lpVtbl;
  v9 = 0LL;
  v7 = ((__int64 (__fastcall *)(struct IOfflineFilesItem *, GUID *, __int64 *))lpVtbl->QueryInterface)(
         a2,
         &GUID_623c58a2_42ed_4ad7_b69a_0f1b30a72d0d,
         &v9);
  if ( v7 >= 0 )
  {
    v7 = (*(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)v9 + 24LL))(v9, a3);
    if ( v7 >= 0 )
      v7 = (*(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)v9 + 64LL))(v9, a4);
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 16LL))(v9);
  }
  return (unsigned int)v7;
}
