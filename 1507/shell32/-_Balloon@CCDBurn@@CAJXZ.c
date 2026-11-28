/*
 * XREFs of ?_Balloon@CCDBurn@@CAJXZ @ 0x1801F55CC
 * Callers:
 *     ?_NotifyThreadProc@CCDBurn@@CAKPEAX@Z @ 0x18014B1B0 (-_NotifyThreadProc@CCDBurn@@CAKPEAX@Z.c)
 * Callees:
 *     ??$TResourceStringAllocCopyEx@PEAG@@YAJPEAUHINSTANCE__@@IGP6AJPEAX_KPEAPEAG@Z13@Z @ 0x1800B5E68 (--$TResourceStringAllocCopyEx@PEAG@@YAJPEAUHINSTANCE__@@IGP6AJPEAX_KPEAPEAG@Z13@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ?GetStockIcon@@YAJW4SHSTOCKICONID@@IPEAPEAUHICON__@@@Z @ 0x1802404AC (-GetStockIcon@@YAJW4SHSTOCKICONID@@IPEAPEAUHICON__@@@Z.c)
 */

__int64 __fastcall CCDBurn::_Balloon(__int64 a1, __int64 a2, unsigned __int16 a3)
{
  HRESULT Instance; // esi
  unsigned __int16 v4; // r8
  LPVOID *ppv; // [rsp+20h] [rbp-40h]
  LPVOID *ppva; // [rsp+20h] [rbp-40h]
  HICON hIcon; // [rsp+30h] [rbp-30h] BYREF
  HLOCAL v9; // [rsp+38h] [rbp-28h] BYREF
  HLOCAL hMem; // [rsp+40h] [rbp-20h] BYREF
  BOOL SecuritySet[2]; // [rsp+48h] [rbp-18h] BYREF

  Instance = -2147467259;
  if ( (int)TResourceStringAllocCopyEx<unsigned short *>(
              g_hinst,
              12570LL,
              a3,
              (__int64 (__fastcall *)(__int64, SIZE_T, void **))sub_1800B6010,
              ppv,
              &v9) >= 0 )
  {
    if ( (int)TResourceStringAllocCopyEx<unsigned short *>(
                g_hinst,
                12575LL,
                v4,
                (__int64 (__fastcall *)(__int64, SIZE_T, void **))sub_1800B6010,
                ppva,
                &hMem) >= 0 )
    {
      GetStockIcon(SIID_DRIVECD, 0x100u, &hIcon);
      Instance = CoCreateInstance(
                   &CLSID_UserNotification,
                   0LL,
                   0x17u,
                   &GUID_ba9711ba_5893_4787_a7e1_41277151550b,
                   (LPVOID *)SecuritySet);
      if ( Instance >= 0 )
      {
        (*(void (__fastcall **)(_QWORD, __int64, __int64, _QWORD))(**(_QWORD **)SecuritySet + 32LL))(
          *(_QWORD *)SecuritySet,
          30000LL,
          0xFFFFFFFFLL,
          0LL);
        (*(void (__fastcall **)(_QWORD, HICON, HLOCAL))(**(_QWORD **)SecuritySet + 40LL))(
          *(_QWORD *)SecuritySet,
          hIcon,
          v9);
        (*(void (__fastcall **)(_QWORD, HLOCAL, HLOCAL, __int64))(**(_QWORD **)SecuritySet + 24LL))(
          *(_QWORD *)SecuritySet,
          v9,
          hMem,
          1LL);
        Instance = (*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD))(**(_QWORD **)SecuritySet + 48LL))(
                     *(_QWORD *)SecuritySet,
                     0LL,
                     0LL);
        (*(void (__fastcall **)(_QWORD))(**(_QWORD **)SecuritySet + 16LL))(*(_QWORD *)SecuritySet);
      }
      if ( hIcon )
        DestroyIcon(hIcon);
      LocalFree(hMem);
    }
    LocalFree(v9);
  }
  return (unsigned int)Instance;
}
