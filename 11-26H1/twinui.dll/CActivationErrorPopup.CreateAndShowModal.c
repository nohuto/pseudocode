/*
 * XREFs of ?CreateAndShowModal@CActivationErrorPopup@@QEAAJPEBGPEAW4ACTIVATIONERROR_DISMISS_METHOD@@@Z
 * Callers:
 *     ?MaybeShowIfCriticalError@CActivationErrorPopupHost@@UEAAJJKPEBGW4ACTIVATION_PHASE@@PEAW4ACTIVATIONERROR_DISMISS_METHOD@@@Z
 * Callees:
 *     ??$ActivationBlocked@AEBJAEAW4ACTIVATIONERROR_DISMISS_METHOD@@PEBG@ActivationErrorTelemetry@@SAXAEBJAEAW4ACTIVATIONERROR_DISMISS_METHOD@@$$QEAPEBG@Z
 *     ??$ActivationErrorDialogLaunch@HAEBJPEBG@ActivationErrorTelemetry@@SAX$$QEAHAEBJ$$QEAPEBG@Z
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z
 *     ?CreateAndShowAlert@CActivationErrorPopup@@AEAAJPEBG@Z
 *     ?GetNormalDisplayNameFromAppId@ImmersiveAppHelpers@@YAJPEBGPEAPEAG@Z
 *     ?IsCodeIntegrityError@@YA_NJ@Z
 *     ?IsNightsWatchDesktopError@@YA_NJ@Z
 *     ?IsNightsWatchUIEnabled@@YA_NXZ
 *     ?IsRunningWdagContainer@@YA_NXZ
 *     McTemplateU0zqjq_EventWriteTransfer
 */

__int64 __fastcall CActivationErrorPopup::CreateAndShowModal(
        CActivationErrorPopup *this,
        WCHAR *a2,
        enum ACTIVATIONERROR_DISMISS_METHOD *a3)
{
  WCHAR *v3; // rbx
  WCHAR *FileNameW; // rax
  int *v8; // rdx
  int v9; // ecx
  unsigned __int16 **v10; // r8
  LPWSTR v11; // rax
  unsigned int *v12; // rdx
  __int128 v13; // xmm0
  __int64 v14; // rdx
  __int64 v15; // rdx
  int v16; // ebp
  __int64 v17; // rax
  int *v18; // rcx
  _OWORD v20[3]; // [rsp+30h] [rbp-38h] BYREF
  WCHAR *v21; // [rsp+70h] [rbp+8h] BYREF
  WCHAR *v22; // [rsp+78h] [rbp+10h] BYREF

  v3 = 0LL;
  *(_DWORD *)a3 = 0;
  FileNameW = 0LL;
  if ( a2 )
  {
    if ( PathIsFileSpecW(a2) )
    {
      FileNameW = a2;
    }
    else
    {
      FileNameW = PathFindFileNameW(a2);
    }
  }
  v8 = (int *)*((_QWORD *)this + 3);
  v22 = FileNameW;
  LODWORD(v21) = v8[29];
  ActivationErrorTelemetry::ActivationErrorDialogLaunch<int,long const &,unsigned short const *>(
    (int *)&v21,
    v8,
    (const WCHAR **)&v22);
  if ( a2 )
  {
    if ( IsCodeIntegrityError(**((_DWORD **)this + 3)) || IsNightsWatchDesktopError(v9) )
    {
      if ( IsRunningWdagContainer() )
      {
        v11 = PathFindFileNameW(a2);
      }
      else
      {
        v11 = a2;
      }
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
        (LPVOID *)this + 4,
        (__int64)v11,
        (IRawElementProviderSimple *)0xFFFFFFFFFFFFFFFFLL);
      if ( IsCodeIntegrityError(**((_DWORD **)this + 3)) && !IsNightsWatchUIEnabled() )
      {
        v12 = (unsigned int *)*((_QWORD *)this + 3);
        v13 = *(_OWORD *)(v12 + 25);
        v14 = *v12;
        v20[0] = v13;
        WldpTraceLoggingWDACBlockDialogShown((__int64)a2, v14, (__int64)v20, (__int64)&pszDefault);
      }
    }
    else
    {
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)this + 32);
      *((_QWORD *)this + 5) = -1LL;
      *((_QWORD *)this + 6) = -1LL;
      ImmersiveAppHelpers::GetNormalDisplayNameFromAppId(a2, (const unsigned __int16 *)this + 16, v10);
      if ( !*((_QWORD *)this + 4)
        && CompareStringOrdinal(a2, -1, L"Microsoft.GamingServices_8wekyb3d8bbwe!GamingServices", -1, 1) == 2 )
      {
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
          (LPVOID *)this + 4,
          (__int64)L"GamingServices",
          (IRawElementProviderSimple *)0xFFFFFFFFFFFFFFFFLL);
      }
    }
  }
  v16 = CActivationErrorPopup::CreateAndShowAlert((int **)this, a2);
  if ( v16 >= 0 )
  {
    *(_DWORD *)a3 = *((_DWORD *)this + 14);
    if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
    {
      McTemplateU0zqjq_EventWriteTransfer(
        *((_QWORD *)this + 3) + 100LL,
        v15,
        a2,
        **((_DWORD **)this + 3),
        *((_QWORD *)this + 3) + 100LL,
        *((_DWORD *)this + 14));
    }
    v17 = *((_QWORD *)this + 3);
    v16 = *(_DWORD *)(v17 + 88);
    if ( !v16 || *((_DWORD *)this + 14) != 2 )
    {
      v16 = *(_DWORD *)(v17 + 92);
      if ( !v16 || *((_DWORD *)this + 14) != 3 )
      {
        v16 = 2556505;
      }
    }
  }
  if ( a2 )
  {
    if ( PathIsFileSpecW(a2) )
    {
      v3 = a2;
    }
    else
    {
      v3 = PathFindFileNameW(a2);
    }
  }
  v18 = (int *)*((_QWORD *)this + 3);
  v21 = v3;
  ActivationErrorTelemetry::ActivationBlocked<long const &,enum ACTIVATIONERROR_DISMISS_METHOD &,unsigned short const *>(
    v18,
    (int *)a3,
    (const WCHAR **)&v21);
  return (unsigned int)v16;
}
