/*
 * XREFs of ?IsSupported@CLockScreenSettingProvider@@UEAAJKPEBGPEAH@Z @ 0x18045BEF0
 * Callers:
 *     <none>
 * Callees:
 *     ?_CheckLockScreenCapable@CLockScreenSettingProvider@@AEAAJPEBGPEAH@Z @ 0x18045BFD8 (-_CheckLockScreenCapable@CLockScreenSettingProvider@@AEAAJPEBGPEAH@Z.c)
 *     ?IsRunningInImmersiveSimulator@@YA_NXZ @ 0x18051F438 (-IsRunningInImmersiveSimulator@@YA_NXZ.c)
 */

__int64 __fastcall CLockScreenSettingProvider::IsSupported(
        CLockScreenSettingProvider *this,
        __int64 a2,
        const unsigned __int16 *a3,
        int *a4)
{
  unsigned int v6; // ebx
  bool v7; // al
  _BOOL8 v8; // rcx

  v6 = 0;
  v7 = IsRunningInImmersiveSimulator();
  v8 = !v7;
  *a4 = v8;
  if ( !v7 )
    return (unsigned int)CLockScreenSettingProvider::_CheckLockScreenCapable((CLockScreenSettingProvider *)v8, a3, a4);
  return v6;
}
