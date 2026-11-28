/*
 * XREFs of GetScopeForSearch @ 0x18051638C
 * Callers:
 *     ?_GetAutoListInitOnNonSearchFolderAndView@CAssociationLaunchExecuteCommand@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAUIFolderView2@@PEAUAUTOLISTINIT@@@Z @ 0x1801E03D4 (-_GetAutoListInitOnNonSearchFolderAndView@CAssociationLaunchExecuteCommand@@AEAAJPEBU_ITEMIDLIST.c)
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall GetScopeForSearch(__int64 a1, __int64 a2, __int64 a3, IUnknown **a4)
{
  HRESULT v6; // esi
  LPVOID v8; // [rsp+40h] [rbp-28h] BYREF
  __int64 v9; // [rsp+48h] [rbp-20h]
  IUnknown *punk; // [rsp+88h] [rbp+20h] BYREF

  *a4 = 0LL;
  v6 = CoCreateInstance(&CLSID_ScopeFactory, 0LL, 1u, &GUID_54410b83_6787_4418_9735_5aaaabe83a9a, &v8);
  if ( v6 >= 0 )
  {
    v6 = (*(__int64 (__fastcall **)(LPVOID, __int64, __int64))(*(_QWORD *)v8 + 64LL))(v8, a1, 1LL);
    if ( v6 >= 0 )
    {
      v6 = (*(__int64 (__fastcall **)(LPVOID, GUID *, IUnknown **))(*(_QWORD *)v8 + 24LL))(
             v8,
             &GUID_655d1685_2bfd_4f7f_ad22_5ab61c8d8798,
             &punk);
      if ( v6 >= 0 )
      {
        v6 = ((__int64 (__fastcall *)(IUnknown *, __int64))punk->__vftable[1].QueryInterface)(punk, v9);
        if ( v6 >= 0 )
          IUnknown_Set(a4, punk);
        ((void (__fastcall *)(IUnknown *))punk->Release)(punk);
      }
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 16LL))(v9);
    }
    (*(void (__fastcall **)(LPVOID))(*(_QWORD *)v8 + 16LL))(v8);
  }
  return (unsigned int)v6;
}
