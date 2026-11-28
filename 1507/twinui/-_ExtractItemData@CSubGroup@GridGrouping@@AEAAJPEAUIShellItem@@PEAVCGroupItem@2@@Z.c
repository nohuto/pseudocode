/*
 * XREFs of ?_ExtractItemData@CSubGroup@GridGrouping@@AEAAJPEAUIShellItem@@PEAVCGroupItem@2@@Z @ 0x1802C41E8
 * Callers:
 *     ?AddItem@CSubGroup@GridGrouping@@QEAAJPEAUIShellItem@@PEAVCGroupItem@2@@Z @ 0x1802C3E84 (-AddItem@CSubGroup@GridGrouping@@QEAAJPEAUIShellItem@@PEAVCGroupItem@2@@Z.c)
 *     ?DoesItemExist@CSubGroup@GridGrouping@@QEAAJPEAUIShellItem@@PEAVCGroupItem@2@PEA_N@Z @ 0x1802C3F84 (-DoesItemExist@CSubGroup@GridGrouping@@QEAAJPEAUIShellItem@@PEAVCGroupItem@2@PEA_N@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall GridGrouping::CSubGroup::_ExtractItemData(
        GridGrouping::CSubGroup *this,
        struct IShellItem *a2,
        struct GridGrouping::CGroupItem *a3)
{
  __int64 v3; // rsi
  int v6; // esi
  __int64 v7; // rdi
  __int64 v9; // [rsp+50h] [rbp+8h] BYREF
  __int64 v10; // [rsp+60h] [rbp+18h] BYREF

  v3 = *((_QWORD *)this + 7);
  v9 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v9);
  v6 = (*(__int64 (__fastcall **)(__int64, struct IShellItem *, _QWORD, GUID *, __int64 *))(*(_QWORD *)v3 + 24LL))(
         v3,
         a2,
         *((unsigned int *)a3 + 4),
         &GUID_4f13fbe2_d34a_4b26_bca6_5b9f45f21cf4,
         &v9);
  if ( v6 >= 0 )
  {
    v7 = v9;
    if ( *(_QWORD *)a3 != v9 )
    {
      if ( v9 )
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 8LL))(v9);
      v10 = *(_QWORD *)a3;
      *(_QWORD *)a3 = v7;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v10);
    }
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v9);
  return (unsigned int)v6;
}
