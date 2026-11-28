/*
 * XREFs of _lambda_da65ff5e03d721a3882bc9fdd08f1fcf_::operator() @ 0x1802CD0D8
 * Callers:
 *     ??$s_EnumAdaptor@V_lambda_19a237d8ca6ed42197c8a759877ffb5d_@@@?$CSimpleHashTable@_KPEAVCGridGroup@@V?$CDefaultHashPolicy@_K@@V?$CDefaultKeyCompare@_K@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@CAHPEBV_lambda_19a237d8ca6ed42197c8a759877ffb5d_@@AEB_KAEAPEAVCGridGroup@@@Z @ 0x1802CC270 (--$s_EnumAdaptor@V_lambda_19a237d8ca6ed42197c8a759877ffb5d_@@@-$CSimpleHashTable@_KPEAVCGridGrou.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ??$Enumerate@PEAVCGridTower@@_NV_lambda_6c8816b9a504ac42b83fa27809e4bf41_@@@SimpleHashTableHelpers@@YA_NAEBV?$CSimpleHashTable@PEAVCGridTower@@_NV?$CDefaultHashPolicy@PEAVCGridTower@@@@V?$CDefaultKeyCompare@PEAVCGridTower@@@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@AEBV_lambda_6c8816b9a504ac42b83fa27809e4bf41_@@@Z @ 0x1802CB0A4 (--$Enumerate@PEAVCGridTower@@_NV_lambda_6c8816b9a504ac42b83fa27809e4bf41_@@@SimpleHashTableHelpe.c)
 *     ??_G?$CSimpleHashTable@PEAVCGridTower@@_NV?$CDefaultHashPolicy@PEAVCGridTower@@@@V?$CDefaultKeyCompare@PEAVCGridTower@@@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@QEAAPEAXI@Z @ 0x1802DE10C (--_G-$CSimpleHashTable@PEAVCGridTower@@_NV-$CDefaultHashPolicy@PEAVCGridTower@@@@V-$CDefaultKeyC.c)
 *     ?GetTowers@CGridGroup@@QEBAJPEAV?$CSet@PEAVCGridTower@@@@@Z @ 0x1802E6C08 (-GetTowers@CGridGroup@@QEBAJPEAV-$CSet@PEAVCGridTower@@@@@Z.c)
 *     ?QueryInterface@CGridGroup@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1802E7B30 (-QueryInterface@CGridGroup@@UEAAJAEBU_GUID@@PEAPEAX@Z.c)
 */

bool __fastcall lambda_da65ff5e03d721a3882bc9fdd08f1fcf_::operator()(_BYTE **a1, __int64 a2, CGridGroup *a3)
{
  bool v5; // bl
  __int64 v7; // [rsp+40h] [rbp+8h] BYREF
  void *v8; // [rsp+48h] [rbp+10h] BYREF
  _BYTE *v9; // [rsp+58h] [rbp+20h] BYREF

  v8 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v8);
  if ( (int)CGridGroup::QueryInterface(a3, &GUID_6fe24c20_afc5_4dde_a459_21c8d20dbe57, &v8) >= 0 )
  {
    if ( (*(unsigned int (__fastcall **)(void *))(*(_QWORD *)v8 + 56LL))(v8) )
    {
      **a1 = 1;
    }
    else
    {
      v7 = 0LL;
      if ( (int)CGridGroup::GetTowers(a3, &v7) >= 0 )
      {
        if ( !v7 )
          goto LABEL_9;
        v9 = *a1;
        SimpleHashTableHelpers::Enumerate<CGridTower *,bool,_lambda_6c8816b9a504ac42b83fa27809e4bf41_>(v7, (__int64)&v9);
      }
      if ( v7 )
        CSimpleHashTable<CGridTower *,bool,CDefaultHashPolicy<CGridTower *>,CDefaultKeyCompare<CGridTower *>,CDefaultResizePolicy,CDefaultRehashPolicy>::`scalar deleting destructor'();
    }
  }
LABEL_9:
  v5 = **a1 == 0;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v8);
  return v5;
}
