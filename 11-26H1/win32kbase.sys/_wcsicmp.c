/*
 * XREFs of _wcsicmp
 * Callers:
 *     ?DrvGetDeviceConfigurationInformation@@YAXPEAUtagGRAPHICS_DEVICE@@PEAXH@Z
 *     ?LoadKeyboardLayoutFile@@YAPEAUtagKBDFILE@@PEAXIIPEBGPEAGKK@Z
 *     ?vFilterDriverHooks@PDEVOBJ@@QEAAXXZ
 *     ldevLoadDriver
 *     ldevLoadImage
 * Callees:
 *     <none>
 */

int __cdecl wcsicmp(const wchar_t *Str1, const wchar_t *Str2)
{
  const wchar_t *v2; // r9
  signed __int64 v3; // r10
  unsigned __int16 v4; // r8
  unsigned __int16 v5; // cx
  unsigned __int16 v6; // dx
  unsigned __int16 v7; // r8

  v2 = Str2;
  v3 = (char *)Str1 - (char *)Str2;
  do
  {
    v4 = *(const wchar_t *)((char *)v2 + v3);
    v5 = *v2++;
    v6 = v4 + 32;
    if ( (unsigned __int16)(v4 - 65) > 0x19u )
    {
      v6 = v4;
    }
    v7 = v5 + 32;
    if ( (unsigned __int16)(v5 - 65) > 0x19u )
    {
      v7 = v5;
    }
  }
  while ( v6 && v6 == v7 );
  return v6 - v7;
}
