/*
 * XREFs of ?Add@CShellItemArray@@QEAAJPEAUIShellItem@@@Z @ 0x18057CA9C
 * Callers:
 *     ?_SetDUIItemList@CUninstallFlyout@@AEAAJPEAVItemList@DirectUI@@@Z @ 0x1802C6C50 (-_SetDUIItemList@CUninstallFlyout@@AEAAJPEAVItemList@DirectUI@@@Z.c)
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     DPA_InsertPtr @ 0x180537180 (DPA_InsertPtr.c)
 *     ?Create@?$CDPA_Base@UIShellItem@@V?$CTContainer_PolicyUnOwned@UIShellItem@@@@@@QEAAHH@Z @ 0x180579208 (-Create@-$CDPA_Base@UIShellItem@@V-$CTContainer_PolicyUnOwned@UIShellItem@@@@@@QEAAHH@Z.c)
 */

__int64 __fastcall CShellItemArray::Add(CShellItemArray *this, struct IShellItem *a2)
{
  HDPA *v2; // rbx
  unsigned int v3; // edi

  v2 = (HDPA *)((char *)this + 16);
  v3 = 0;
  if ( (*((_QWORD *)this + 2)
     || (unsigned int)CDPA_Base<IShellItem,CTContainer_PolicyUnOwned<IShellItem>>::Create((_QWORD *)this + 2))
    && DPA_InsertPtr(*v2, 0x7FFFFFFF, a2) != -1 )
  {
    ((void (__fastcall *)(struct IShellItem *))a2->lpVtbl->AddRef)(a2);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v3;
}
