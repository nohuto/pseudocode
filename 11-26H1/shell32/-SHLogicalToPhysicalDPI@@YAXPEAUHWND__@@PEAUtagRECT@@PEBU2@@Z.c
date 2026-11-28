/*
 * XREFs of ?SHLogicalToPhysicalDPI@@YAXPEAUHWND__@@PEAUtagRECT@@PEBU2@@Z @ 0x1801F4060
 * Callers:
 *     ?_CreateDefaultDragImage@CDragDropHelper@@AEAAJPEAUIDataObject@@PEAUSHDRAGIMAGE@@@Z @ 0x1801F49D8 (-_CreateDefaultDragImage@CDragDropHelper@@AEAAJPEAUIDataObject@@PEAUSHDRAGIMAGE@@@Z.c)
 * Callees:
 *     ?SHComputeDPI@@YAXPEAUHWND__@@PEAH1@Z @ 0x1800BBB74 (-SHComputeDPI@@YAXPEAUHWND__@@PEAH1@Z.c)
 */

void __fastcall SHLogicalToPhysicalDPI(HWND a1, struct tagRECT *a2, const struct tagRECT *a3)
{
  LONG v5; // eax
  int v6; // edx
  LONG v7; // eax
  int v8; // edx
  LONG v9; // eax
  int v10; // edx
  int nNumerator; // [rsp+38h] [rbp+10h] BYREF
  int v12; // [rsp+48h] [rbp+20h] BYREF

  nNumerator = 0;
  v12 = 0;
  SHComputeDPI(a1, &nNumerator, &v12);
  if ( a2 )
  {
    v5 = MulDiv(a3->left, nNumerator, 96);
    v6 = v12;
    a2->left = v5;
    v7 = MulDiv(a3->top, v6, 96);
    v8 = nNumerator;
    a2->top = v7;
    v9 = MulDiv(a3->right, v8, 96);
    v10 = v12;
    a2->right = v9;
    a2->bottom = MulDiv(a3->bottom, v10, 96);
  }
}
