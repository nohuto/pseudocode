/*
 * XREFs of ?_InitializePLMNotificationComponents@CPickerController@@IEAAJXZ @ 0x18041C5CC
 * Callers:
 *     ?v_PrepareForModal@CPickerController@@MEAAJXZ @ 0x180420950 (-v_PrepareForModal@CPickerController@@MEAAJXZ.c)
 *     ?v_PrepareForModal@CFilePickerController@@MEAAJXZ @ 0x18042F350 (-v_PrepareForModal@CFilePickerController@@MEAAJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

HRESULT __fastcall CPickerController::_InitializePLMNotificationComponents(CPickerController *this)
{
  bool v1; // al
  __int64 v3; // rbx
  __int64 v4; // rsi
  HRESULT result; // eax

  v1 = 0;
  if ( !*((_QWORD *)this + 34) )
    goto LABEL_10;
  v3 = 0LL;
  do
  {
    if ( (_DWORD)v3 )
      break;
    v1 = CompareStringOrdinal(*((LPCWCH *)this + 34), -1, (LPCWCH)(&off_18069B680)[v3], -1, 1) == 2;
    v3 = 1LL;
  }
  while ( !v1 );
  if ( !v1
    || !*((_QWORD *)this + 37)
    || !*((_QWORD *)this + 105)
    && (Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 105),
        CoCreateInstance(
          &GUID_c2f03a33_21f5_47fa_b4bb_156362a2f239,
          0LL,
          0x404u,
          &GUID_6d5140c1_7436_11ce_8034_00aa006009fa,
          (LPVOID *)this + 105) < 0)
    || (v4 = *((_QWORD *)this + 105),
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 103),
        result = (*(__int64 (__fastcall **)(__int64, SID *, GUID *, char *))(*(_QWORD *)v4 + 24LL))(
                   v4,
                   &SID_ProcessLifetimeManagerControl,
                   &GUID_48f4e2d1_eeba_461e_8f8f_6353da1a3aca,
                   (char *)this + 824),
        result < 0) )
  {
LABEL_10:
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 102);
    return CoCreateInstance(
             &CLSID_PackageDebugSettings,
             0LL,
             1u,
             &GUID_f27c3930_8029_4ad1_94e3_3dba417810c1,
             (LPVOID *)this + 102);
  }
  return result;
}
