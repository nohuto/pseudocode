/*
 * XREFs of ?OnSubGroupAdd@CBug967798Workaround@CStructuredSubGroupManager@GridGrouping@@QEAAXPEAVCSubGroup@3@@Z @ 0x1802BF3DC
 * Callers:
 *     ?AddItem@CStructuredSubGroupManager@GridGrouping@@UEAAJPEAUIShellItem@@PEAVCGroupItem@2@PEAV?$CSet@I@@PEAV?$CCoSimpleArray@I$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@I@@@@@Z @ 0x1802BEE50 (-AddItem@CStructuredSubGroupManager@GridGrouping@@UEAAJPEAUIShellItem@@PEAVCGroupItem@2@PEAV-$CS.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?_AddUpdateItem@?$CSimpleHashTable@PEBGHVCStringHashPolicy@@VCStringCompare@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@AEAAJHAEBQEBGAEBHPEAH@Z @ 0x1802BF7F0 (-_AddUpdateItem@-$CSimpleHashTable@PEBGHVCStringHashPolicy@@VCStringCompare@@VCDefaultResizePoli.c)
 */

void __fastcall GridGrouping::CStructuredSubGroupManager::CBug967798Workaround::OnSubGroupAdd(
        GridGrouping::CStructuredSubGroupManager::CBug967798Workaround *this,
        struct GridGrouping::CSubGroup *a2)
{
  void (__fastcall ***v3)(_QWORD, GUID *, __int64 *); // rdi
  __int64 v4; // rdx
  int v5; // [rsp+50h] [rbp+8h] BYREF
  __int64 v6; // [rsp+60h] [rbp+18h] BYREF
  __int64 v7; // [rsp+68h] [rbp+20h] BYREF

  if ( *(_BYTE *)this )
  {
    v6 = 0LL;
    v3 = (void (__fastcall ***)(_QWORD, GUID *, __int64 *))*((_QWORD *)a2 + 4);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v6);
    (**v3)(v3, &GUID_e79d60e1_fa5a_4f2e_aa9d_49423501429e, &v6);
    v5 = 0;
    v7 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v6 + 32LL))(v6);
    CSimpleHashTable<unsigned short const *,int,CStringHashPolicy,CStringCompare,CDefaultResizePolicy,CDefaultRehashPolicy>::_AddUpdateItem(
      (char *)this + 8,
      v4,
      &v7,
      &v5);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v6);
  }
}
