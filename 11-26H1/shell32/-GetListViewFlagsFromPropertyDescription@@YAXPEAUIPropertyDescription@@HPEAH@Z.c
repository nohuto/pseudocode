/*
 * XREFs of ?GetListViewFlagsFromPropertyDescription@@YAXPEAUIPropertyDescription@@HPEAH@Z @ 0x180470848
 * Callers:
 *     ?GetDetailsOfFromPropertyDescription@@YAJPEAUIPropertyDescription@@PEAU_SHELLDETAILS@@@Z @ 0x180470420 (-GetDetailsOfFromPropertyDescription@@YAJPEAUIPropertyDescription@@PEAU_SHELLDETAILS@@@Z.c)
 *     ?_FillColumnsFromPropString@CListViewHost@@AEAAJPEBGQEAIQEAHPEAI@Z @ 0x18048F508 (-_FillColumnsFromPropString@CListViewHost@@AEAAJPEBGQEAIQEAHPEAI@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

void __fastcall GetListViewFlagsFromPropertyDescription(struct IPropertyDescription *a1, int a2, int *a3)
{
  struct IPropertyDescriptionVtbl *lpVtbl; // rax
  int v6; // eax
  int v7; // edx
  int v8; // ecx
  int v9; // edx
  int v10; // eax
  int v11; // [rsp+20h] [rbp-18h] BYREF

  lpVtbl = a1->lpVtbl;
  v11 = 0;
  ((void (__fastcall *)(struct IPropertyDescription *, int *))lpVtbl->GetViewFlags)(a1, &v11);
  v6 = 1;
  if ( (v11 & 2) != 0 )
  {
    v7 = 1048577;
  }
  else if ( (v11 & 1) != 0 )
  {
    v6 = 2;
    v7 = 1048578;
  }
  else
  {
    v6 = 0;
    v7 = 0x100000;
  }
  if ( (v11 & 4) == 0 )
    v7 = v6;
  v8 = v7 | 0x200000;
  if ( (v11 & 8) == 0 )
    v8 = v7;
  v9 = v8 | 0x800000;
  if ( (v11 & 0x200) == 0 )
    v9 = v8;
  v10 = v9 | 0x400000;
  if ( (v11 & 0x1000) == 0 )
    v10 = v9;
  *a3 = a2 & v10;
}
