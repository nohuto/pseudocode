/*
 * XREFs of ?OnSubGroupRemove@CBug967798Workaround@CStructuredSubGroupManager@GridGrouping@@QEAAXPEAVCSubGroup@3@@Z @ 0x1802BF470
 * Callers:
 *     ?RemoveItem@CStructuredSubGroupManager@GridGrouping@@UEAAJPEBVCGroupItem@2@PEAV?$CSet@I@@PEAV?$CCoSimpleArray@I$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@I@@@@@Z @ 0x1802BF680 (-RemoveItem@CStructuredSubGroupManager@GridGrouping@@UEAAJPEBVCGroupItem@2@PEAV-$CSet@I@@PEAV-$C.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?s_LookupEntry@?$CSimpleHashTable@PEBG_NVCStringHashPolicy@@VCStringCompare@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@CAAEAVHashBucket@1@PEAV21@IAEBQEBG@Z @ 0x1802BF9A0 (-s_LookupEntry@-$CSimpleHashTable@PEBG_NVCStringHashPolicy@@VCStringCompare@@VCDefaultResizePoli.c)
 *     ?_EnsureSet@?$CSimpleHashTable@PEAVElement@DirectUI@@_NV?$CDefaultHashPolicy@PEAVElement@DirectUI@@@@V?$CDefaultKeyCompare@PEAVElement@DirectUI@@@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@AEAAJXZ @ 0x1802DE654 (-_EnsureSet@-$CSimpleHashTable@PEAVElement@DirectUI@@_NV-$CDefaultHashPolicy@PEAVElement@DirectU.c)
 */

void __fastcall GridGrouping::CStructuredSubGroupManager::CBug967798Workaround::OnSubGroupRemove(
        GridGrouping::CStructuredSubGroupManager::CBug967798Workaround *this,
        struct GridGrouping::CSubGroup *a2)
{
  void (__fastcall ***v3)(_QWORD, GUID *, __int64 *); // rdi
  _DWORD *v4; // rax
  __int64 v5; // [rsp+30h] [rbp+8h] BYREF
  __int64 v6; // [rsp+40h] [rbp+18h] BYREF

  if ( *(_BYTE *)this )
  {
    v5 = 0LL;
    v3 = (void (__fastcall ***)(_QWORD, GUID *, __int64 *))*((_QWORD *)a2 + 4);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v5);
    (**v3)(v3, &GUID_e79d60e1_fa5a_4f2e_aa9d_49423501429e, &v5);
    v6 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v5 + 32LL))(v5);
    if ( (int)CSimpleHashTable<DirectUI::Element *,bool,CDefaultHashPolicy<DirectUI::Element *>,CDefaultKeyCompare<DirectUI::Element *>,CDefaultResizePolicy,CDefaultRehashPolicy>::_EnsureSet((char *)this + 8) >= 0 )
    {
      v4 = (_DWORD *)CSimpleHashTable<unsigned short const *,bool,CStringHashPolicy,CStringCompare,CDefaultResizePolicy,CDefaultRehashPolicy>::s_LookupEntry(
                       *((_QWORD *)this + 3),
                       *((unsigned int *)this + 3),
                       &v6);
      if ( *v4 == 1 )
      {
        *v4 = 2;
        ++*((_DWORD *)this + 4);
        --*((_DWORD *)this + 2);
      }
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v5);
  }
}
