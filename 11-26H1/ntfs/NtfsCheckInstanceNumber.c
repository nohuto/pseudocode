/*
 * XREFs of NtfsCheckInstanceNumber @ 0x14004E4C0
 * Callers:
 *     NtfsVerifyAndFixFileRecord @ 0x1400F2AE0 (NtfsVerifyAndFixFileRecord.c)
 * Callees:
 *     Feature_2327035193__private_IsEnabledDeviceUsageNoInline @ 0x1400422F8 (Feature_2327035193__private_IsEnabledDeviceUsageNoInline.c)
 */

char __fastcall NtfsCheckInstanceNumber(__int64 a1, __int16 a2)
{
  __int64 v2; // rbx
  int IsEnabledDeviceUsageNoInline; // eax
  unsigned __int16 v6; // r8
  char result; // al

  v2 = *(unsigned __int16 *)(a1 + 338);
  IsEnabledDeviceUsageNoInline = Feature_2327035193__private_IsEnabledDeviceUsageNoInline();
  v6 = 0;
  if ( IsEnabledDeviceUsageNoInline && (unsigned __int16)v2 >= 0xA9u )
    return 0;
  while ( v6 < (unsigned __int16)v2 )
  {
    if ( *(_WORD *)(a1 + 2LL * v6) == a2 )
      return 0;
    ++v6;
  }
  *(_WORD *)(a1 + 2 * v2) = a2;
  result = 1;
  *(_WORD *)(a1 + 338) = v2 + 1;
  return result;
}
