/*
 * XREFs of ?SetAdditionalAnimationSetting@SystemSettings@@CAJI@Z @ 0x1803AE058
 * Callers:
 *     ?TurnOn@SystemSettings@@SAJAEBV?$CStringT@GV?$StrTraitATL@GV?$ChTraitsCRT@G@ATL@@@ATL@@@ATL@@IPEAXH@Z @ 0x1803AE124 (-TurnOn@SystemSettings@@SAJAEBV-$CStringT@GV-$StrTraitATL@GV-$ChTraitsCRT@G@ATL@@@ATL@@@ATL@@IPE.c)
 * Callees:
 *     <none>
 */

signed int __fastcall SystemSettings::SetAdditionalAnimationSetting(PVOID pvParam)
{
  unsigned __int64 v1; // rsi
  UINT *v2; // rdi
  unsigned int v3; // ebx
  signed int result; // eax
  _DWORD v5[10]; // [rsp+20h] [rbp-28h] BYREF
  int pvParama; // [rsp+58h] [rbp+10h] BYREF
  int v7; // [rsp+5Ch] [rbp+14h]

  v1 = (unsigned int)pvParam;
  v2 = v5;
  v5[0] = 4099;
  v3 = 0;
  v5[1] = 4101;
  v5[2] = 4103;
  v5[3] = 4117;
  v5[4] = 4119;
  while ( SystemParametersInfoW(*v2, 0, (PVOID)v1, 3u) )
  {
    ++v3;
    ++v2;
    if ( v3 >= 5 )
    {
      pvParama = 8;
      v7 = v1;
      if ( SystemParametersInfoW(0x49u, 0, &pvParama, 3u) )
        return 0;
      break;
    }
  }
  result = GetLastError();
  if ( result > 0 )
    return (unsigned __int16)result | 0x80070000;
  return result;
}
