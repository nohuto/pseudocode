/*
 * XREFs of ?SelectItem@CDefView@@UEAAJHK@Z @ 0x180343FB0
 * Callers:
 *     <none>
 * Callees:
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z @ 0x18003DB28 (--$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z.c)
 *     ?_GetItem@CDefView@@AEAAJHPEAPEAUIItem@@@Z @ 0x18017FD38 (-_GetItem@CDefView@@AEAAJHPEAPEAUIItem@@@Z.c)
 *     ?_SelectAndPosition@CDefView@@AEAAJPEBUtagLCITEM@@IPEAUtagPOINT@@@Z @ 0x1801E0380 (-_SelectAndPosition@CDefView@@AEAAJPEBUtagLCITEM@@IPEAUtagPOINT@@@Z.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 */

__int64 __fastcall CDefView::SelectItem(CDefView *this, __int64 a2, int a3)
{
  CDefView *v3; // rdi
  CDefView *v5; // rcx
  int v6; // esi
  int Item; // ebx
  struct IItem *v9; // [rsp+20h] [rbp-38h] BYREF
  int v10; // [rsp+28h] [rbp-30h]
  int v11; // [rsp+2Ch] [rbp-2Ch]

  v3 = (CDefView *)((char *)this - 8);
  v5 = (CDefView *)((char *)this - 8);
  v6 = a2;
  if ( (_DWORD)a2 == -1 )
  {
    return (unsigned int)CDefView::_SelectAndPosition(v5, 0LL, a3, 0LL);
  }
  else
  {
    v11 = 0;
    v9 = 0LL;
    v10 = -1;
    Item = CDefView::_GetItem(v5, a2, &v9);
    if ( Item >= 0 )
    {
      v10 = v6;
      Item = CDefView::_SelectAndPosition(v3, (const struct tagLCITEM *)&v9, a3, 0LL);
      SafeRelease<IUpdatableItemSet>((__int64 *)&v9);
    }
  }
  return (unsigned int)Item;
}
