/*
 * XREFs of ?GetSQMDataIdForStaticLocation@CQuickAccess@@UEAAJPEAUIShellItem@@PEAK@Z @ 0x180438EF0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalAddRef@?$ComPtr@UIItemSorter@GridGrouping@@@WRL@Microsoft@@IEBAXXZ @ 0x1800C3CC0 (-InternalAddRef@-$ComPtr@UIItemSorter@GridGrouping@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?Release@CValuePtr@@QEAAXXZ @ 0x180131D68 (-Release@CValuePtr@@QEAAXXZ.c)
 *     ??$element_cast@VCAppListTileElement@@@@YAPEAVCAppListTileElement@@PEAVElement@DirectUI@@@Z @ 0x180340FB4 (--$element_cast@VCAppListTileElement@@@@YAPEAVCAppListTileElement@@PEAVElement@DirectUI@@@Z.c)
 *     ?GetShellItem@CAppListTileElement@@UEAAJPEAPEAUIShellItem@@@Z @ 0x180342840 (-GetShellItem@CAppListTileElement@@UEAAJPEAPEAUIShellItem@@@Z.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall CQuickAccess::GetSQMDataIdForStaticLocation(
        CQuickAccess *this,
        struct IShellItem *a2,
        unsigned int *a3)
{
  __int64 v6; // r12
  int v7; // ebx
  __int64 Children; // r15
  unsigned int v9; // r13d
  unsigned int i; // ebp
  __int64 v11; // rcx
  __int64 v12; // rdi
  struct IShellItem *v14; // [rsp+80h] [rbp+8h] BYREF
  struct IShellItem *v15; // [rsp+88h] [rbp+10h]
  struct IShellItem *v16; // [rsp+90h] [rbp+18h] BYREF
  DirectUI::Value *v17; // [rsp+98h] [rbp+20h] BYREF

  v15 = a2;
  v6 = 0LL;
  *a3 = 0;
  if ( *((_QWORD *)this + 23) )
  {
    v17 = 0LL;
    Children = DirectUI::Element::GetChildren(*((_QWORD *)this + 23), &v17);
    v7 = -2147467259;
    if ( Children )
    {
      v16 = a2;
      Microsoft::WRL::ComPtr<GridGrouping::IItemSorter>::InternalAddRef(&v16);
      v14 = 0LL;
      v9 = *(_DWORD *)Children & 0xFFFFFFF;
      for ( i = 0; i < v9; v6 += 8LL )
      {
        if ( v7 >= 0 )
          break;
        if ( (*(_DWORD *)Children & 0x10000000) != 0 )
          v11 = *(_QWORD *)(Children + 8);
        else
          v11 = Children + 8;
        v12 = element_cast<CAppListTileElement>(*(_QWORD *)(v6 + v11));
        if ( v12 )
        {
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v14);
          if ( (int)CAppListTileElement::GetShellItem((CAppListTileElement *)(v12 + 376), &v14) >= 0 && v14 == v15 )
          {
            if ( v12 == *((_QWORD *)this + 15) )
              *a3 = 12170;
            if ( v12 == *((_QWORD *)this + 17) )
              *a3 = 12145;
            if ( v12 == *((_QWORD *)this + 19) )
              *a3 = 8259;
            if ( v12 == *((_QWORD *)this + 21) )
              *a3 = 8264;
            v7 = 0;
          }
        }
        ++i;
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v14);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v16);
    }
    CValuePtr::Release(&v17);
  }
  else
  {
    return (unsigned int)-2147467259;
  }
  return (unsigned int)v7;
}
