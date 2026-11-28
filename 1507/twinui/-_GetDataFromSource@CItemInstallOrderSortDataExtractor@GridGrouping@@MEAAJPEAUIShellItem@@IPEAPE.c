/*
 * XREFs of ?_GetDataFromSource@CItemInstallOrderSortDataExtractor@GridGrouping@@MEAAJPEAUIShellItem@@IPEAPEAUIUnknown@@@Z @ 0x1802C2F90
 * Callers:
 *     <none>
 * Callees:
 *     ?InitFromItem@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QEAAJPEAUIUnknown@@W4GETPROPERTYSTOREFLAGS@@PEBU_tagpropertykey@@I@Z @ 0x18002A138 (-InitFromItem@-$CPropertyStoreHelperBase@UIPropertyStore@@@@QEAAJPEAUIUnknown@@W4GETPROPERTYSTOR.c)
 *     ??1CPropertyStoreHelper@@QEAA@XZ @ 0x18002B4E0 (--1CPropertyStoreHelper@@QEAA@XZ.c)
 *     ??0CPropertyStoreHelper@@QEAA@PEAUIPropertyStore@@@Z @ 0x18002B52C (--0CPropertyStoreHelper@@QEAA@PEAUIPropertyStore@@@Z.c)
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x180051058 (-ResultFromKnownLastError@@YAJXZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18013B7C8 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??0CItemInstallOrderSortData@GridGrouping@@QEAA@XZ @ 0x1802C0ECC (--0CItemInstallOrderSortData@GridGrouping@@QEAA@XZ.c)
 */

__int64 __fastcall GridGrouping::CItemInstallOrderSortDataExtractor::_GetDataFromSource(
        GridGrouping::CItemInstallOrderSortDataExtractor *this,
        struct IShellItem *a2,
        unsigned int a3,
        struct IUnknown **a4)
{
  char v8; // si
  int Error; // ebx
  char v10; // bl
  GridGrouping::CItemInstallOrderSortData *v11; // rax
  GridGrouping::CItemInstallOrderSortData *v12; // rax
  BOOL v13; // ecx
  FILETIME FileTime1; // [rsp+30h] [rbp-49h] BYREF
  _BYTE v16[8]; // [rsp+38h] [rbp-41h] BYREF
  _FILETIME LocalFileTime; // [rsp+40h] [rbp-39h] BYREF
  __int64 v18; // [rsp+48h] [rbp-31h] BYREF
  __int64 v19; // [rsp+50h] [rbp-29h]
  FILETIME FileTime2; // [rsp+58h] [rbp-21h] BYREF
  __int128 v21; // [rsp+68h] [rbp-11h] BYREF
  int v22; // [rsp+78h] [rbp-1h]
  struct _tagpropertykey v23; // [rsp+7Ch] [rbp+3h]

  *a4 = 0LL;
  v22 = 11;
  v21 = PKEY_Software_DateInstalled;
  v23 = PKEY_Launcher_ItemFlags;
  CPropertyStoreHelper::CPropertyStoreHelper((CPropertyStoreHelper *)v16, 0LL);
  v8 = 1;
  Error = CPropertyStoreHelperBase<IPropertyStore>::InitFromItem((__int64)v16, a2, 1u, (__int64)&v21, 2u);
  if ( Error < 0 )
    goto LABEL_14;
  Error = (*(__int64 (__fastcall **)(_QWORD, _QWORD, _BYTE *, FILETIME *))(**((_QWORD **)this + 3) + 56LL))(
            *((_QWORD *)this + 3),
            a3,
            v16,
            &FileTime2);
  v18 = 0LL;
  v19 = 0LL;
  if ( Error < 0 )
    goto LABEL_14;
  Error = (*(__int64 (__fastcall **)(_QWORD, _QWORD, __int64 *))(**((_QWORD **)this + 3) + 32LL))(
            *((_QWORD *)this + 3),
            a3,
            &v18);
  if ( Error < 0 )
    goto LABEL_14;
  FileTime1.dwLowDateTime = 0;
  FileTime1.dwHighDateTime = 0;
  if ( !CompareFileTime(&FileTime1, &FileTime2) )
  {
    v8 = 0;
LABEL_8:
    if ( Error < 0 )
      goto LABEL_14;
    goto LABEL_9;
  }
  if ( !FileTimeToLocalFileTime(&FileTime2, &LocalFileTime) )
  {
    Error = ResultFromKnownLastError();
    goto LABEL_8;
  }
LABEL_9:
  FileTime1 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&FileTime1);
  v10 = BYTE2(v19);
  FileTime1 = 0LL;
  v11 = (GridGrouping::CItemInstallOrderSortData *)operator new(0x20uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v11 && (v12 = GridGrouping::CItemInstallOrderSortData::CItemInstallOrderSortData(v11)) != 0LL )
  {
    *((_FILETIME *)v12 + 2) = LocalFileTime;
    *((_BYTE *)v12 + 24) = v8;
    v13 = v10 == 0;
    Error = 0;
    FileTime1 = 0LL;
    *((_DWORD *)v12 + 7) = v13;
    *a4 = (struct IUnknown *)v12;
  }
  else
  {
    Error = -2147024882;
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&FileTime1);
LABEL_14:
  CPropertyStoreHelper::~CPropertyStoreHelper((CPropertyStoreHelper *)v16);
  return (unsigned int)Error;
}
