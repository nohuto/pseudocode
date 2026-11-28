/*
 * XREFs of ?_ExtractSubGroupData@CStructuredSubGroupManager@GridGrouping@@AEBAJPEAUIShellItem@@PEAVCGroupItem@2@@Z @ 0x1802BF89C
 * Callers:
 *     ?AddItem@CStructuredSubGroupManager@GridGrouping@@UEAAJPEAUIShellItem@@PEAVCGroupItem@2@PEAV?$CSet@I@@PEAV?$CCoSimpleArray@I$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@I@@@@@Z @ 0x1802BEE50 (-AddItem@CStructuredSubGroupManager@GridGrouping@@UEAAJPEAUIShellItem@@PEAVCGroupItem@2@PEAV-$CS.c)
 *     ?DoesItemExist@CStructuredSubGroupManager@GridGrouping@@UEBAJPEAUIShellItem@@PEAVCGroupItem@2@PEA_N@Z @ 0x1802BF140 (-DoesItemExist@CStructuredSubGroupManager@GridGrouping@@UEBAJPEAUIShellItem@@PEAVCGroupItem@2@PE.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??4?$ComPtr@UITileNotificationSink@@@WRL@Microsoft@@QEAAAEAV012@PEAUITileNotificationSink@@@Z @ 0x18009DB08 (--4-$ComPtr@UITileNotificationSink@@@WRL@Microsoft@@QEAAAEAV012@PEAUITileNotificationSink@@@Z.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall GridGrouping::CStructuredSubGroupManager::_ExtractSubGroupData(
        GridGrouping::CStructuredSubGroupManager *this,
        struct IShellItem *a2,
        struct GridGrouping::CGroupItem *a3)
{
  __int64 v3; // rsi
  int v6; // ebx
  __int64 v8; // [rsp+50h] [rbp+8h] BYREF

  v3 = *((_QWORD *)this + 8);
  v8 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v8);
  v6 = (*(__int64 (__fastcall **)(__int64, struct IShellItem *, _QWORD, GUID *, __int64 *))(*(_QWORD *)v3 + 24LL))(
         v3,
         a2,
         *((unsigned int *)a3 + 4),
         &GUID_80af2bcc_1db6_456d_981f_8b7f1bef08d8,
         &v8);
  if ( v6 >= 0 )
    Microsoft::WRL::ComPtr<ITileNotificationSink>::operator=((__int64 *)a3 + 1, v8);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v8);
  return (unsigned int)v6;
}
