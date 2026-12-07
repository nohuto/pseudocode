/*
 * XREFs of HvlpPowerPolicySettingCallback
 * Callers:
 *     <none>
 * Callees:
 *     HvlpSetPowerProperty
 *     memset_0
 */

__int64 __fastcall HvlpPowerPolicySettingCallback(LPCGUID SettingGuid, _DWORD *Value, ULONG ValueLength, PVOID Context)
{
  int v4; // edi
  __int128 v7[34]; // [rsp+20h] [rbp-228h] BYREF

  v4 = (int)Context;
  if ( ValueLength != 4 || !Value )
  {
    return 3221225485LL;
  }
  DWORD1(v7[0]) = 0;
  memset_0(v7, 0, 0x214uLL);
  HIDWORD(v7[0]) = *Value;
  LODWORD(v7[0]) = 5;
  DWORD2(v7[0]) = v4;
  return HvlpSetPowerProperty(v7);
}
