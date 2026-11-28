/*
 * XREFs of ?GetDeviceProperties@@YAJPEBGPEAPEAUIHWDeviceCustomProperties@@@Z @ 0x1802D4EB0
 * Callers:
 *     ?ClearDeviceStage@@YAJPEBG@Z @ 0x18026AFAC (-ClearDeviceStage@@YAJPEBG@Z.c)
 *     sub_18026F020 @ 0x18026F020 (sub_18026F020.c)
 *     ?Invoke@CAutoplayHandler@@UEAAJPEAUHWND__@@@Z @ 0x1802D6880 (-Invoke@CAutoplayHandler@@UEAAJPEAUHWND__@@@Z.c)
 *     ?_LoadLegacyHandler@CAutoplayDeviceHandler@@AEAAJPEBG@Z @ 0x1802DA7F8 (-_LoadLegacyHandler@CAutoplayDeviceHandler@@AEAAJPEBG@Z.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ?IsVolume@CMtPtLocal@@SAHPEBG@Z @ 0x1803523E8 (-IsVolume@CMtPtLocal@@SAHPEBG@Z.c)
 */

__int64 __fastcall GetDeviceProperties(LPCWSTR lpString2, LPVOID *SecuritySet)
{
  HRESULT Instance; // ebp
  int IsVolume; // eax
  int v6; // ecx
  unsigned int v7; // ebp
  WCHAR psz1[8]; // [rsp+30h] [rbp-48h] BYREF

  Instance = CoCreateInstance(
               &CLSID_HWDeviceCustomProperties,
               0LL,
               0x4004u,
               &GUID_77d5d69c_d6ce_4026_b625_26964eec733f,
               SecuritySet);
  if ( Instance < 0 )
    return (unsigned int)Instance;
  wcscpy(psz1, L"\\\\?\\");
  if ( StrCmpNW(psz1, lpString2, 4) )
  {
    if ( *lpString2 )
    {
      v6 = *lpString2;
      if ( ((unsigned int)(v6 - 97) <= 0x19 || (unsigned int)(v6 - 65) <= 0x19) && lpString2[1] == 58 )
        goto LABEL_10;
    }
    IsVolume = 0;
  }
  else
  {
    IsVolume = CMtPtLocal::IsVolume(lpString2);
  }
  if ( IsVolume )
  {
LABEL_10:
    v7 = 1;
    goto LABEL_12;
  }
  v7 = 0;
LABEL_12:
  Instance = (*(__int64 (__fastcall **)(LPVOID, LPCWSTR, _QWORD))(*(_QWORD *)*SecuritySet + 24LL))(
               *SecuritySet,
               lpString2,
               v7);
  if ( Instance < 0 )
  {
    (*(void (__fastcall **)(LPVOID))(*(_QWORD *)*SecuritySet + 16LL))(*SecuritySet);
    *SecuritySet = 0LL;
  }
  return (unsigned int)Instance;
}
