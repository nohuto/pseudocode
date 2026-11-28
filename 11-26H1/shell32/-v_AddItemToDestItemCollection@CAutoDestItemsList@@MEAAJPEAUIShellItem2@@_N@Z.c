/*
 * XREFs of ?v_AddItemToDestItemCollection@CAutoDestItemsList@@MEAAJPEAUIShellItem2@@_N@Z @ 0x1803BA0A0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180026C80 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ @ 0x18005F08C (-InternalAddRef@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ??$insert@$0A@$0A@@?$_Tree@V?$_Tset_traits@V?$ComPtr@UIShellItem@@@WRL@Microsoft@@VShellItemCompare@@V?$allocator@V?$ComPtr@UIShellItem@@@WRL@Microsoft@@@std@@$0A@@std@@@std@@QEAA?AU?$pair@V?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@V?$ComPtr@UIShellItem@@@WRL@Microsoft@@@std@@@std@@@std@@_N@1@$$QEAV?$ComPtr@UIShellItem@@@WRL@Microsoft@@@Z @ 0x18027F270 (--$insert@$0A@$0A@@-$_Tree@V-$_Tset_traits@V-$ComPtr@UIShellItem@@@WRL@Microsoft@@VShellItemComp.c)
 *     ??$_Emplace_reallocate@UShellItemData@@@?$vector@UShellItemData@@V?$allocator@UShellItemData@@@std@@@std@@AEAAPEAUShellItemData@@QEAU2@$$QEAU2@@Z @ 0x1803AF624 (--$_Emplace_reallocate@UShellItemData@@@-$vector@UShellItemData@@V-$allocator@UShellItemData@@@s.c)
 *     ??0ShellItemData@@QEAA@$$QEAU0@@Z @ 0x1803AFC04 (--0ShellItemData@@QEAA@$$QEAU0@@Z.c)
 *     ??1ShellItemData@@QEAA@XZ @ 0x1803AFF0C (--1ShellItemData@@QEAA@XZ.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall CAutoDestItemsList::v_AddItemToDestItemCollection(CAutoDestItemsList *this, struct IShellItem2 *a2)
{
  const char *v4; // r9
  __int64 result; // rax
  __int64 v6[3]; // [rsp+20h] [rbp-28h] BYREF
  int v7; // [rsp+38h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]
  struct IShellItem2 *v9; // [rsp+50h] [rbp+8h] BYREF

  v6[0] = (__int64)a2;
  Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef(v6);
  try
  {
    v6[1] = 0LL;
    v6[2] = 0LL;
    v7 = 0;
    if ( *((_QWORD *)this + 3) == *((_QWORD *)this + 4) )
    {
      std::vector<ShellItemData>::_Emplace_reallocate<ShellItemData>(
        (__int64 *)this + 2,
        *((_QWORD *)this + 3),
        (__int64)v6);
    }
    else
    {
      ShellItemData::ShellItemData(*((_QWORD *)this + 3), (__int64)v6);
      *((_QWORD *)this + 3) += 32LL;
    }
    ShellItemData::~ShellItemData((ShellItemData *)v6);
    v9 = a2;
    Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef((__int64 *)&v9);
    std::_Tree<std::_Tset_traits<Microsoft::WRL::ComPtr<IShellItem>,ShellItemCompare,std::allocator<Microsoft::WRL::ComPtr<IShellItem>>,0>>::insert<0,0>(
      (__int64)this + 40,
      (__int64)v6);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v9);
    result = 0LL;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x182,
                           (int)"onecoreuap\\internal\\shell\\inc\\private\\frequentplaceslist.h",
                           v4);
  }
  return result;
}
