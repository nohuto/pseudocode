/*
 * XREFs of ?_FilterAndMergeDPA@CSFToolbar@@IEAAXPEAU_DPA@@0@Z @ 0x1805739B0
 * Callers:
 *     ?OnQIUpdateEnumDone@CSFToolbar@@UEAAJPEAUMN_BKGDENUMDONEDATA@@@Z @ 0x180571BC0 (-OnQIUpdateEnumDone@CSFToolbar@@UEAAJPEAUMN_BKGDENUMDONEDATA@@@Z.c)
 *     ?_FillDPA@CSFToolbar@@MEAAXK@Z @ 0x180573670 (-_FillDPA@CSFToolbar@@MEAAXK@Z.c)
 * Callees:
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z @ 0x18003DB28 (--$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z.c)
 *     DPA_DeletePtr @ 0x18012D538 (DPA_DeletePtr.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     ?OrderItem_Free@@YAXPEAUORDERITEM@@H@Z @ 0x180559600 (-OrderItem_Free@@YAXPEAUORDERITEM@@H@Z.c)
 *     ?OrderList_Merge@@YAXPEAU_DPA@@0H_JP6AXPEAXPEFBU_ITEMID_CHILD@@@Z2@Z @ 0x180572164 (-OrderList_Merge@@YAXPEAU_DPA@@0H_JP6AXPEAXPEFBU_ITEMID_CHILD@@@Z2@Z.c)
 *     ?_SortDPA@CSFToolbar@@IEAAXPEAU_DPA@@@Z @ 0x180575638 (-_SortDPA@CSFToolbar@@IEAAXPEAU_DPA@@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

void __fastcall CSFToolbar::_FilterAndMergeDPA(CSFToolbar *this, struct _DPA *a2, HDPA hdpaSrc)
{
  int v3; // esi
  int v4; // edi
  LPITEMIDLIST *v8; // r15
  int v9; // edi
  HWND v10; // rcx
  int v11; // edi
  int v12; // edx
  __int64 v13; // rax
  void (*v14)(void *, const struct _ITEMID_CHILD *); // [rsp+20h] [rbp-78h]
  __int64 v15[2]; // [rsp+30h] [rbp-68h] BYREF
  __int128 v16; // [rsp+40h] [rbp-58h]
  __int128 v17; // [rsp+50h] [rbp-48h]
  __int64 v18; // [rsp+60h] [rbp-38h]

  v3 = *(_DWORD *)a2;
  v4 = 0;
  while ( v4 < v3 )
  {
    v8 = *(LPITEMIDLIST **)(*((_QWORD *)a2 + 1) + 8LL * v4);
    if ( (*(unsigned int (__fastcall **)(CSFToolbar *, LPITEMIDLIST))(*(_QWORD *)this + 344LL))(this, *v8) )
    {
      OrderItem_Free(v8, 1);
      DPA_DeletePtr(a2, v4);
      --v3;
    }
    else
    {
      ++v4;
    }
  }
  v9 = *((_DWORD *)this + 65);
  v10 = (HWND)*((_QWORD *)this + 30);
  v18 = 0LL;
  *(_OWORD *)v15 = 0LL;
  v11 = v9 + 1;
  v16 = 0LL;
  v17 = 0LL;
  if ( v11 >= (int)SendMessageW(v10, 0x418u, 0LL, 0LL) )
    v11 = -1;
  v15[1] = *((_QWORD *)this + 27);
  (*(void (__fastcall **)(__int64))(*(_QWORD *)v15[1] + 8LL))(v15[1]);
  v12 = *((_DWORD *)this + 92);
  if ( (v12 & 0x800) != 0 )
    LODWORD(v15[0]) = 1;
  else
    LODWORD(v15[0]) = (v12 & 0x10200) == 0 ? 2 : 0;
  v13 = v17;
  if ( (v12 & 0x2000000) != 0 )
    v13 = 0x10000000LL;
  *(_QWORD *)&v17 = v13;
  if ( hdpaSrc )
    CSFToolbar::_SortDPA(this, hdpaSrc);
  if ( (*((_DWORD *)this + 92) & 0x200) == 0 )
    v11 = (*(__int64 (__fastcall **)(CSFToolbar *))(*(_QWORD *)this + 352LL))(this);
  OrderList_Merge(a2, hdpaSrc, v11, (LPARAM)v15, v14, this);
  SafeRelease<IUpdatableItemSet>(&v15[1]);
}
