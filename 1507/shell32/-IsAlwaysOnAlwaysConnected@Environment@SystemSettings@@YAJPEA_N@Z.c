/*
 * XREFs of ?IsAlwaysOnAlwaysConnected@Environment@SystemSettings@@YAJPEA_N@Z @ 0x18055EE90
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall SystemSettings::Environment::IsAlwaysOnAlwaysConnected(SystemSettings::Environment *this, bool *a2)
{
  unsigned int v3; // edi
  char OutputBuffer; // [rsp+40h] [rbp+8h] BYREF

  *(_BYTE *)this = 0;
  OutputBuffer = 0;
  v3 = -2147467259;
  if ( NtPowerInformation(PlatformInformation, 0LL, 0, &OutputBuffer, 1u) >= 0 )
  {
    v3 = 0;
    *(_BYTE *)this = OutputBuffer != 0;
  }
  return v3;
}
