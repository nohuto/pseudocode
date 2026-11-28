/*
 * XREFs of ?_GetMemoryUsage@CCommonParentUndoUnit@@AEAAKPEAUIOleUndoUnit@@@Z @ 0x180170C74
 * Callers:
 *     ?_PopStack@CCommonParentUndoUnit@@AEAAPEAUIOleUndoUnit@@XZ @ 0x180167008 (-_PopStack@CCommonParentUndoUnit@@AEAAPEAUIOleUndoUnit@@XZ.c)
 *     ?_PushStack@CCommonParentUndoUnit@@AEAAJPEAUIOleUndoUnit@@@Z @ 0x180170BA8 (-_PushStack@CCommonParentUndoUnit@@AEAAJPEAUIOleUndoUnit@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CCommonParentUndoUnit::_GetMemoryUsage(CCommonParentUndoUnit *this, struct IOleUndoUnit *a2)
{
  __int64 result; // rax
  int v3; // ebx
  __int64 v4; // [rsp+20h] [rbp-28h] BYREF
  unsigned int v5; // [rsp+28h] [rbp-20h] BYREF

  result = 0LL;
  v4 = 0LL;
  v5 = 0;
  if ( a2 )
  {
    if ( ((__int64 (__fastcall *)(struct IOleUndoUnit *, GUID *, __int64 *))a2->lpVtbl->QueryInterface)(
           a2,
           &GUID_33747358_8a56_4a62_9342_f4b86d97a8e4,
           &v4) < 0 )
      return 500LL;
    v3 = (*(__int64 (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)v4 + 80LL))(v4, &v5);
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 16LL))(v4);
    result = v5;
    if ( v3 < 0 )
      return 500LL;
  }
  return result;
}
