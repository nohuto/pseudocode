/*
 * XREFs of ?_GetItemAfterInsertMark@CDVDropTarget@@AEAAJPEAPEAUIChildId@@@Z @ 0x180349158
 * Callers:
 *     ?Drop@CDVDropTarget@@QEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z @ 0x180337A50 (-Drop@CDVDropTarget@@QEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z.c)
 * Callees:
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z @ 0x18003DB28 (--$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CDVDropTarget::_GetItemAfterInsertMark(CDVDropTarget *this, struct IChildId **a2)
{
  __int64 v2; // rcx
  int v4; // ebx
  __int128 v6; // [rsp+30h] [rbp-28h] BYREF

  *a2 = 0LL;
  v2 = *((_QWORD *)this + 94);
  v6 = 0LL;
  v4 = (*(__int64 (__fastcall **)(__int64, __int128 *))(*(_QWORD *)v2 + 152LL))(v2, &v6);
  if ( v4 >= 0 )
  {
    if ( (_QWORD)v6 )
      v4 = (*(__int64 (__fastcall **)(_QWORD, void *, GUID *, struct IChildId **))(*(_QWORD *)v6 + 72LL))(
             v6,
             &unk_18064B0D0,
             &GUID_c412bf5b_91ea_4904_b34a_855504fbbf0b,
             a2);
    else
      v4 = -2147467259;
    SafeRelease<IUpdatableItemSet>((__int64 *)&v6);
  }
  return (unsigned int)v4;
}
