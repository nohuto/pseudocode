/*
 * XREFs of ?_GetDragPoint@CDefView@@AEAAHPEAUtagPOINT@@@Z @ 0x180348EF0
 * Callers:
 *     ?GetDragPoint@CDefView@@UEAAJPEAUtagPOINT@@@Z @ 0x18033C670 (-GetDragPoint@CDefView@@UEAAJPEAUtagPOINT@@@Z.c)
 * Callees:
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z @ 0x18003DB28 (--$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CDefView::_GetDragPoint(CDefView *this, struct tagPOINT *a2)
{
  __int64 v4; // rcx
  unsigned int v5; // esi
  __int128 v7; // [rsp+20h] [rbp-28h] BYREF

  if ( (*((_DWORD *)this + 222) & 0x101) != 0 )
  {
    v5 = 1;
    *a2 = *(struct tagPOINT *)((char *)this + 776);
  }
  else
  {
    v4 = *((_QWORD *)this + 162);
    v5 = 0;
    v7 = 0LL;
    if ( v4 && (*(int (__fastcall **)(__int64, __int128 *))(*(_QWORD *)v4 + 224LL))(v4, &v7) >= 0 )
    {
      (*(void (__fastcall **)(_QWORD, __int128 *, struct tagPOINT *))(**((_QWORD **)this + 162) + 216LL))(
        *((_QWORD *)this + 162),
        &v7,
        a2);
      SafeRelease<IUpdatableItemSet>((__int64 *)&v7);
    }
    else
    {
      *a2 = 0LL;
    }
  }
  return v5;
}
