/*
 * XREFs of ?Close@CUndoManager@@UEAAJPEAUIOleParentUndoUnit@@H@Z @ 0x180166C10
 * Callers:
 *     <none>
 * Callees:
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z @ 0x18003DB28 (--$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     ?Close@CCommonParentUndoUnit@@UEAAJPEAUIOleParentUndoUnit@@H@Z @ 0x180358810 (-Close@CCommonParentUndoUnit@@UEAAJPEAUIOleParentUndoUnit@@H@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CUndoManager::Close(CUndoManager *this, struct IOleParentUndoUnit *a2, int a3)
{
  unsigned int v3; // ebx
  int v7; // edx
  __int64 *v8; // r14
  __int64 v9; // rcx
  int (__fastcall ***v11)(_QWORD, GUID *, __int64 *); // rcx
  int v12; // edx
  CCommonParentUndoUnit *v13; // rcx
  BOOL v14; // ebx
  __int64 v15; // [rsp+20h] [rbp-38h] BYREF
  int v16; // [rsp+28h] [rbp-30h] BYREF

  v3 = 0;
  if ( *((_DWORD *)this + 48) )
  {
    v7 = *((_DWORD *)this + 52);
    if ( v7 )
    {
      v12 = v7 - 1;
      if ( v12 )
      {
        if ( v12 != 1 )
          return (unsigned int)-2147467259;
        v13 = (CUndoManager *)((char *)this + 16);
      }
      else
      {
        v13 = (CUndoManager *)((char *)this + 104);
      }
      return (unsigned int)CCommonParentUndoUnit::Close(v13, a2, a3);
    }
    v8 = (__int64 *)((char *)this + 216);
    v9 = *((_QWORD *)this + 27);
    if ( v9 )
    {
      v3 = (*(__int64 (__fastcall **)(__int64, struct IOleParentUndoUnit *))(*(_QWORD *)v9 + 64LL))(v9, a2);
      if ( v3 == 1 )
      {
        if ( !a3 )
          goto LABEL_16;
        v11 = (int (__fastcall ***)(_QWORD, GUID *, __int64 *))*v8;
        v15 = 0LL;
        if ( (**v11)(v11, &GUID_df7b49a5_e292_4b38_b6df_bb4b621e7282, &v15) < 0 )
          goto LABEL_8;
        v16 = 0;
        v14 = 1;
        if ( (*(int (__fastcall **)(__int64, int *))(*(_QWORD *)v15 + 24LL))(v15, &v16) >= 0 )
          v14 = v16 != 0;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v15 + 16LL))(v15);
        if ( v14 )
LABEL_8:
          v3 = (*(__int64 (__fastcall **)(_QWORD, __int64, __int64))(**((_QWORD **)this + 25) + 120LL))(
                 *((_QWORD *)this + 25),
                 *v8,
                 1LL);
        else
LABEL_16:
          v3 = 0;
        SafeRelease<IUpdatableItemSet>(v8);
      }
    }
  }
  return v3;
}
