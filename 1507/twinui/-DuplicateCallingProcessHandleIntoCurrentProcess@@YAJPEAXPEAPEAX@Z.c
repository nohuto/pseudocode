/*
 * XREFs of ?DuplicateCallingProcessHandleIntoCurrentProcess@@YAJPEAXPEAPEAX@Z @ 0x1804E6A48
 * Callers:
 *     ?CreateTilePopup@CSecondaryTilePopup@@UEAAJHPEAUHWND__@@PEBUtagRECT@@W4FLYOUT_PLACEMENT@@H_KPEAUIPropertyStore@@PEAUISecondaryTileSqmHelper@@@Z @ 0x1804E66F0 (-CreateTilePopup@CSecondaryTilePopup@@UEAAJHPEAUHWND__@@PEBUtagRECT@@W4FLYOUT_PLACEMENT@@H_KPEAU.c)
 * Callees:
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x180051058 (-ResultFromKnownLastError@@YAJXZ.c)
 *     ??1?$CAutoHandle@PEAX@@QEAA@XZ @ 0x180074EEC (--1-$CAutoHandle@PEAX@@QEAA@XZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??0WeakRef@WRL@Microsoft@@QEAA@XZ @ 0x1800BFDB0 (--0WeakRef@WRL@Microsoft@@QEAA@XZ.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall DuplicateCallingProcessHandleIntoCurrentProcess(HANDLE hSourceHandle, LPHANDLE lpTargetHandle)
{
  HRESULT Error; // ebx
  HANDLE CurrentProcess; // rax
  void *ppInterface; // [rsp+70h] [rbp+18h] BYREF
  HANDLE hSourceProcessHandle; // [rsp+78h] [rbp+20h] BYREF

  ppInterface = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppInterface);
  Error = CoGetCallContext(&GUID_68c6a1b9_de39_42c3_8d28_bf40a5126541, &ppInterface);
  if ( Error >= 0 )
  {
    Microsoft::WRL::WeakRef::WeakRef((Microsoft::WRL::WeakRef *)&hSourceProcessHandle);
    Error = (*(__int64 (__fastcall **)(void *, __int64, HANDLE *))(*(_QWORD *)ppInterface + 24LL))(
              ppInterface,
              64LL,
              &hSourceProcessHandle);
    if ( Error >= 0 )
    {
      CurrentProcess = GetCurrentProcess();
      if ( DuplicateHandle(hSourceProcessHandle, hSourceHandle, CurrentProcess, lpTargetHandle, 0x100000u, 0, 2u) )
        Error = 0;
      else
        Error = ResultFromKnownLastError();
    }
    CAutoHandle<void *>::~CAutoHandle<void *>(&hSourceProcessHandle);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppInterface);
  return (unsigned int)Error;
}
