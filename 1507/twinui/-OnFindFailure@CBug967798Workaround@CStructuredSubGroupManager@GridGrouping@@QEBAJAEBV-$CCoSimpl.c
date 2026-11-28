/*
 * XREFs of ?OnFindFailure@CBug967798Workaround@CStructuredSubGroupManager@GridGrouping@@QEBAJAEBV?$CCoSimpleArray@PEAVCSubGroup@GridGrouping@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@PEAVCSubGroup@GridGrouping@@@@@@PEBVCGroupItem@3@PEAUIGroupSorter@3@PEA_K@Z @ 0x1802BF2C0
 * Callers:
 *     ?_FindSubGroup@CStructuredSubGroupManager@GridGrouping@@AEBAJPEBVCGroupItem@2@PEA_K@Z @ 0x1802BF930 (-_FindSubGroup@CStructuredSubGroupManager@GridGrouping@@AEBAJPEBVCGroupItem@2@PEA_K@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?s_LookupEntry@?$CSimpleHashTable@PEBG_NVCStringHashPolicy@@VCStringCompare@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@CAAEAVHashBucket@1@PEAV21@IAEBQEBG@Z @ 0x1802BF9A0 (-s_LookupEntry@-$CSimpleHashTable@PEBG_NVCStringHashPolicy@@VCStringCompare@@VCDefaultResizePoli.c)
 */

__int64 __fastcall GridGrouping::CStructuredSubGroupManager::CBug967798Workaround::OnFindFailure(
        __int64 a1,
        _QWORD *a2,
        __int64 a3,
        __int64 a4,
        unsigned __int64 *a5)
{
  int v9; // ebp
  void (__fastcall ***v10)(_QWORD, GUID *, __int64 *); // rdi
  __int64 v11; // rax
  __int64 v12; // rcx
  unsigned __int64 v13; // rsi
  unsigned __int64 *v14; // r15
  __int64 v16[7]; // [rsp+20h] [rbp-38h] BYREF
  __int64 v17; // [rsp+60h] [rbp+8h] BYREF

  v9 = -2147319765;
  if ( *(_BYTE *)a1 )
  {
    v10 = *(void (__fastcall ****)(_QWORD, GUID *, __int64 *))(a3 + 8);
    v17 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v17);
    (**v10)(v10, &GUID_e79d60e1_fa5a_4f2e_aa9d_49423501429e, &v17);
    v11 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v17 + 32LL))(v17);
    v12 = *(_QWORD *)(a1 + 24);
    v16[0] = v11;
    if ( v12 )
    {
      if ( *(_DWORD *)CSimpleHashTable<unsigned short const *,bool,CStringHashPolicy,CStringCompare,CDefaultResizePolicy,CDefaultRehashPolicy>::s_LookupEntry(
                        v12,
                        *(unsigned int *)(a1 + 12),
                        v16) == 1 )
      {
        v13 = 0LL;
        if ( a2[1] )
        {
          v14 = a5;
          do
          {
            if ( v9 >= 0 )
              break;
            if ( !(*(unsigned int (__fastcall **)(__int64, _QWORD, __int64))(*(_QWORD *)a4 + 32LL))(
                    a4,
                    *(_QWORD *)(*a2 + 8 * v13),
                    a3) )
            {
              *v14 = v13;
              v9 = 0;
            }
            ++v13;
          }
          while ( v13 < a2[1] );
        }
      }
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v17);
  }
  return (unsigned int)v9;
}
