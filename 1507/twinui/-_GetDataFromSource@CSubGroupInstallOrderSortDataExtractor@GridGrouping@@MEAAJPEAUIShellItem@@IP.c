/*
 * XREFs of ?_GetDataFromSource@CSubGroupInstallOrderSortDataExtractor@GridGrouping@@MEAAJPEAUIShellItem@@IPEAPEAUIUnknown@@@Z @ 0x1802C35F0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??4?$ComPtr@UILauncherTilePropertyCache@@@WRL@Microsoft@@QEAAAEAV012@PEAUILauncherTilePropertyCache@@@Z @ 0x180130998 (--4-$ComPtr@UILauncherTilePropertyCache@@@WRL@Microsoft@@QEAAAEAV012@PEAUILauncherTilePropertyCa.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18013B7C8 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??0CItemInstallOrderSortDataExtractor@GridGrouping@@QEAA@XZ @ 0x1802BDBD0 (--0CItemInstallOrderSortDataExtractor@GridGrouping@@QEAA@XZ.c)
 *     ??1CItemInstallOrderSortDataExtractor@GridGrouping@@UEAA@XZ @ 0x1802BDC24 (--1CItemInstallOrderSortDataExtractor@GridGrouping@@UEAA@XZ.c)
 *     ??0CSubGroupInstallOrderSortData@GridGrouping@@QEAA@XZ @ 0x1802C10F8 (--0CSubGroupInstallOrderSortData@GridGrouping@@QEAA@XZ.c)
 *     ?ExtractData@CDataExtractor@GridGrouping@@UEAAJPEAUIShellItem@@IAEBU_GUID@@PEAPEAX@Z @ 0x1802C2C20 (-ExtractData@CDataExtractor@GridGrouping@@UEAAJPEAUIShellItem@@IAEBU_GUID@@PEAPEAX@Z.c)
 *     ?_GetDateRange@CSubGroupInstallOrderSortDataExtractor@GridGrouping@@AEAAJAEBU_FILETIME@@PEAUDateRange@2@@Z @ 0x1802C3A9C (-_GetDateRange@CSubGroupInstallOrderSortDataExtractor@GridGrouping@@AEAAJAEBU_FILETIME@@PEAUDate.c)
 */

__int64 __fastcall GridGrouping::CSubGroupInstallOrderSortDataExtractor::_GetDataFromSource(
        GridGrouping::CSubGroupInstallOrderSortDataExtractor *this,
        struct IShellItem *a2,
        unsigned int a3,
        struct IUnknown **a4)
{
  volatile int *v8; // rdx
  int DateRange; // esi
  const struct _FILETIME *v10; // rax
  GridGrouping::CSubGroupInstallOrderSortData *v11; // rax
  GridGrouping::CSubGroupInstallOrderSortData *v12; // rax
  __int64 v13; // xmm1_8
  volatile int *v14; // rdx
  __int128 v16; // [rsp+30h] [rbp-40h] BYREF
  __int64 v17; // [rsp+40h] [rbp-30h]
  _BYTE v18[8]; // [rsp+48h] [rbp-28h] BYREF
  __int64 v19; // [rsp+50h] [rbp-20h]
  __int64 v20; // [rsp+60h] [rbp-10h] BYREF
  void *v21; // [rsp+A0h] [rbp+30h] BYREF
  __int64 v22; // [rsp+B8h] [rbp+48h] BYREF

  *a4 = 0LL;
  GridGrouping::CItemInstallOrderSortDataExtractor::CItemInstallOrderSortDataExtractor((GridGrouping::CItemInstallOrderSortDataExtractor *)v18);
  v8 = (volatile int *)*((_QWORD *)this + 8);
  v19 = *((_QWORD *)this + 7);
  Microsoft::WRL::ComPtr<ILauncherTilePropertyCache>::operator=(&v20, v8);
  v21 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v21);
  DateRange = GridGrouping::CDataExtractor::ExtractData(
                (GridGrouping::CDataExtractor *)v18,
                a2,
                a3,
                &GUID_3a7d1e6e_1aa6_4bf5_abfb_be0db78a7bbc,
                &v21);
  if ( DateRange >= 0 )
  {
    v16 = 0uLL;
    v17 = 0LL;
    if ( (*(unsigned __int8 (__fastcall **)(void *))(*(_QWORD *)v21 + 32LL))(v21) )
    {
      v10 = (const struct _FILETIME *)(*(__int64 (__fastcall **)(void *, __int64 *))(*(_QWORD *)v21 + 24LL))(v21, &v22);
      DateRange = GridGrouping::CSubGroupInstallOrderSortDataExtractor::_GetDateRange(
                    this,
                    v10,
                    (struct GridGrouping::DateRange *)&v16);
    }
    else
    {
      LOBYTE(v17) = 0;
      HIDWORD(v17) = 9;
    }
    if ( DateRange >= 0 )
    {
      v22 = 0LL;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v22);
      v22 = 0LL;
      v11 = (GridGrouping::CSubGroupInstallOrderSortData *)operator new(
                                                             0x28uLL,
                                                             (const struct std::nothrow_t *)&std::nothrow);
      if ( v11 && (v12 = GridGrouping::CSubGroupInstallOrderSortData::CSubGroupInstallOrderSortData(v11)) != 0LL )
      {
        DateRange = 0;
        v13 = v17;
        v22 = 0LL;
        *((_OWORD *)v12 + 1) = v16;
        *((_QWORD *)v12 + 4) = v13;
        *a4 = (struct IUnknown *)v12;
      }
      else
      {
        DateRange = -2147024882;
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v22);
    }
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v21);
  GridGrouping::CItemInstallOrderSortDataExtractor::~CItemInstallOrderSortDataExtractor(
    (GridGrouping::CItemInstallOrderSortDataExtractor *)v18,
    v14);
  return (unsigned int)DateRange;
}
