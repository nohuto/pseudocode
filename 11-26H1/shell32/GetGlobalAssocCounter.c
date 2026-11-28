/*
 * XREFs of GetGlobalAssocCounter @ 0x1800752D0
 * Callers:
 *     ?GetIcon@CIconCache@@QEAAJHHPEAPEAUHBITMAP__@@@Z @ 0x180074CDC (-GetIcon@CIconCache@@QEAAJHHPEAPEAUHBITMAP__@@@Z.c)
 *     ?_ComputeThumbailIDFromRecoveryEntry@@YAJPEBURECOVERY_ENTRY@@PEAUWTS_THUMBNAILID@@@Z @ 0x1800750F8 (-_ComputeThumbailIDFromRecoveryEntry@@YAJPEBURECOVERY_ENTRY@@PEAUWTS_THUMBNAILID@@@Z.c)
 *     ?SaveIcon@CIconCache@@QEAAJHHPEAUHICON__@@@Z @ 0x180075A28 (-SaveIcon@CIconCache@@QEAAJHHPEAUHICON__@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 */

__int64 GetGlobalAssocCounter()
{
  int Value; // ebx
  char v2; // di
  LSTATUS ValueW; // eax
  bool v4; // sf
  LSTATUS v5; // eax
  bool v6; // sf
  int pvData; // [rsp+40h] [rbp-28h] BYREF
  int v8; // [rsp+44h] [rbp-24h] BYREF
  DWORD pcbData; // [rsp+48h] [rbp-20h] BYREF

  Value = SHGlobalCounterGetValue(GLOBALCOUNTER_ASSOCCHANGED);
  if ( Value != dword_1807240F4 )
  {
    pvData = 0;
    pcbData = 4;
    v2 = 0;
    ValueW = RegGetValueW(
               HKEY_LOCAL_MACHINE,
               L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer",
               L"GlobalAssocChangedCounter",
               0x10u,
               0LL,
               &pvData,
               &pcbData);
    v4 = ValueW < 0;
    if ( ValueW > 0 )
      v4 = 1;
    if ( !v4 )
    {
      v2 = 1;
      dword_1807240F8 = pvData;
    }
    v8 = 0;
    pcbData = 4;
    v5 = RegGetValueW(
           HKEY_CURRENT_USER,
           L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer",
           L"GlobalAssocChangedCounter",
           0x10u,
           0LL,
           &v8,
           &pcbData);
    v6 = v5 < 0;
    if ( v5 > 0 )
      v6 = 1;
    if ( v6 )
    {
      if ( !v2 )
        return (unsigned int)(dword_1807240F8 + dword_1807240F0);
    }
    else
    {
      dword_1807240F0 = v8;
    }
    dword_1807240F4 = Value;
  }
  return (unsigned int)(dword_1807240F8 + dword_1807240F0);
}
