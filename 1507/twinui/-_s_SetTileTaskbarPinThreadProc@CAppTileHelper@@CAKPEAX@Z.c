/*
 * XREFs of ?_s_SetTileTaskbarPinThreadProc@CAppTileHelper@@CAKPEAX@Z @ 0x18051CFE0
 * Callers:
 *     ?Run@?$CTaskWrapper@V_lambda_e435976adf63d31e8fb26ef0c3eee647_@@@ComTaskPool@Internal@Windows@@UEAAXXZ @ 0x18051CE60 (-Run@-$CTaskWrapper@V_lambda_e435976adf63d31e8fb26ef0c3eee647_@@@ComTaskPool@Internal@Windows@@U.c)
 * Callees:
 *     ??1?$CCoTaskMemPtr@E@@QEAA@XZ @ 0x180028454 (--1-$CCoTaskMemPtr@E@@QEAA@XZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??0WeakRef@WRL@Microsoft@@QEAA@XZ @ 0x1800BFDB0 (--0WeakRef@WRL@Microsoft@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?Unmarshal@?$CMarshalInterfaceOnce@UIShellItem@@@@QEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1801BE71C (-Unmarshal@-$CMarshalInterfaceOnce@UIShellItem@@@@QEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ??1CTileHelperBase@@QEAA@XZ @ 0x180286660 (--1CTileHelperBase@@QEAA@XZ.c)
 *     ??0CAppTileHelper@@QEAA@PEAUIShellItem@@@Z @ 0x18051C368 (--0CAppTileHelper@@QEAA@PEAUIShellItem@@@Z.c)
 *     ?GetTaskbarPinnableItem@CAppTileHelper@@QEAAJPEAPEAUIShellItem@@@Z @ 0x18051C898 (-GetTaskbarPinnableItem@CAppTileHelper@@QEAAJPEAPEAUIShellItem@@@Z.c)
 */

__int64 __fastcall CAppTileHelper::_s_SetTileTaskbarPinThreadProc(void *a1)
{
  LPITEMIDLIST v2; // r8
  LPITEMIDLIST v3; // rdx
  LPVOID ppv; // [rsp+30h] [rbp-9h] BYREF
  IUnknown *punk; // [rsp+38h] [rbp-1h] BYREF
  struct IShellItem *v7; // [rsp+40h] [rbp+7h] BYREF
  LPITEMIDLIST ppidl; // [rsp+48h] [rbp+Fh] BYREF
  _BYTE v9[24]; // [rsp+50h] [rbp+17h] BYREF
  GUID v10; // [rsp+68h] [rbp+2Fh]
  GUID ActivityId; // [rsp+78h] [rbp+3Fh] BYREF

  ActivityId = (GUID)*((_OWORD *)a1 + 1);
  v10 = ActivityId;
  EventActivityIdControl(4u, &ActivityId);
  v7 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v7);
  if ( (int)CMarshalInterfaceOnce<IShellItem>::Unmarshal(
              (LPSTREAM **)a1 + 1,
              &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
              (void **)&v7) >= 0 )
  {
    ppv = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
    if ( CoCreateInstance(&CLSID_TaskbandPin, 0LL, 1u, &GUID_446bc432_57e9_4b72_8ef1_af27113dcf9c, &ppv) >= 0 )
    {
      CAppTileHelper::CAppTileHelper((CAppTileHelper *)v9, v7);
      punk = 0LL;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&punk);
      if ( (int)CAppTileHelper::GetTaskbarPinnableItem((CAppTileHelper *)v9, (struct IShellItem **)&punk) >= 0 )
      {
        Microsoft::WRL::WeakRef::WeakRef((Microsoft::WRL::WeakRef *)&ppidl);
        if ( SHGetIDListFromObject(punk, &ppidl) >= 0 )
        {
          if ( *(_BYTE *)a1 )
          {
            v2 = ppidl;
            v3 = 0LL;
          }
          else
          {
            v3 = ppidl;
            v2 = 0LL;
          }
          (*(void (__fastcall **)(LPVOID, LPITEMIDLIST, LPITEMIDLIST))(*(_QWORD *)ppv + 56LL))(ppv, v3, v2);
        }
        CCoTaskMemPtr<unsigned char>::~CCoTaskMemPtr<unsigned char>((void **)&ppidl);
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&punk);
      CTileHelperBase::~CTileHelperBase((CTileHelperBase *)v9);
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v7);
  EventActivityIdControl(4u, &ActivityId);
  return 0LL;
}
