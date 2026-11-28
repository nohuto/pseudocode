/*
 * XREFs of GetGlobalAssocCounter @ 0x18002CAC8
 * Callers:
 *     ?_ComputeThumbailIDFromRecoveryEntry@@YAJPEBURECOVERY_ENTRY@@PEAUWTS_THUMBNAILID@@@Z @ 0x1800421B0 (-_ComputeThumbailIDFromRecoveryEntry@@YAJPEBURECOVERY_ENTRY@@PEAUWTS_THUMBNAILID@@@Z.c)
 * Callees:
 *     SHRegGetDWORDW @ 0x18004E170 (SHRegGetDWORDW.c)
 */

__int64 GetGlobalAssocCounter()
{
  int Value; // edi
  char v2; // bl
  int v3; // eax
  int v4; // [rsp+30h] [rbp+8h] BYREF
  int v5; // [rsp+38h] [rbp+10h] BYREF

  Value = SHGlobalCounterGetValue(GLOBALCOUNTER_ASSOCCHANGED);
  if ( Value != dword_1807127A4 )
  {
    v2 = 0;
    if ( (int)SHRegGetDWORDW(
                -2147483646LL,
                L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer",
                L"GlobalAssocChangedCounter",
                &v4) >= 0 )
    {
      v2 = 1;
      dword_180711028 = v4;
    }
    if ( (int)SHRegGetDWORDW(
                -2147483647LL,
                L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer",
                L"GlobalAssocChangedCounter",
                &v5) >= 0 )
    {
      v2 = 1;
      dword_1807127A0 = v5;
    }
    v3 = dword_1807127A4;
    if ( v2 )
      v3 = Value;
    dword_1807127A4 = v3;
  }
  return (unsigned int)(dword_180711028 + dword_1807127A0);
}
