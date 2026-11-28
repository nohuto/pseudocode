/*
 * XREFs of ?Do@CCommonParentUndoUnit@@UEAAJPEAUIOleUndoManager@@@Z @ 0x18028AC80
 * Callers:
 *     ?Do@CCommonParentUndoUnit@@WBA@EAAJPEAUIOleUndoManager@@@Z @ 0x180168B80 (-Do@CCommonParentUndoUnit@@WBA@EAAJPEAUIOleUndoManager@@@Z.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ?DoAll@CCommonParentUndoUnit@@QEAAJPEAUIOleUndoManager@@PEAH@Z @ 0x18028AD64 (-DoAll@CCommonParentUndoUnit@@QEAAJPEAUIOleUndoManager@@PEAH@Z.c)
 *     CCommonParentUndoUnit_CreateInstance @ 0x18028C1F0 (CCommonParentUndoUnit_CreateInstance.c)
 */

__int64 __fastcall CCommonParentUndoUnit::Do(CCommonParentUndoUnit *this, struct IOleUndoManager *a2)
{
  int v4; // esi
  int v6; // [rsp+20h] [rbp-38h] BYREF
  __int64 v7; // [rsp+28h] [rbp-30h] BYREF

  v7 = 0LL;
  if ( !a2
    || (v4 = CCommonParentUndoUnit_CreateInstance(0LL, &GUID_a1faf330_ef97_11ce_9bc9_00aa00608e01, &v7), v4 >= 0)
    && (v4 = ((__int64 (__fastcall *)(struct IOleUndoManager *, __int64))a2->lpVtbl->Open)(a2, v7), v4 >= 0) )
  {
    v6 = 0;
    v4 = CCommonParentUndoUnit::DoAll(this, a2, &v6);
    if ( a2 )
      ((void (__fastcall *)(struct IOleUndoManager *, __int64, _QWORD))a2->lpVtbl->Close)(a2, v7, (unsigned int)v6);
  }
  if ( v7 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 16LL))(v7);
  return (unsigned int)v4;
}
