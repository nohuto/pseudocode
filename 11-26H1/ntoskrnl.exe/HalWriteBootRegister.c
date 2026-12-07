/*
 * XREFs of HalWriteBootRegister
 * Callers:
 *     HalpResetSBF
 *     HalpSetupAcpiPhase0
 * Callees:
 *     HalpSetCmosData
 */

__int64 __fastcall HalWriteBootRegister(unsigned __int8 a1)
{
  unsigned int v2; // r11d
  unsigned __int8 v3; // r9
  char i; // r10
  __int64 v5; // rcx
  char v6; // r8
  char v8; // [rsp+30h] [rbp+8h] BYREF

  if ( !HalpSimpleBootFlagTable )
  {
    return 3221225486LL;
  }
  v2 = *(unsigned __int8 *)(HalpSimpleBootFlagTable + 36);
  v3 = 0;
  for ( i = 1; (unsigned __int8)i < 0x80u; i *= 2 )
  {
    v5 = (unsigned __int8)(v3 + 1);
    if ( ((unsigned __int8)i & a1) == 0 )
    {
      v5 = v3;
    }
    v3 = v5;
  }
  if ( (v5 & 1) != 0 )
  {
    v6 = a1 & 0x7F;
  }
  else
  {
    v6 = a1 | 0x80;
  }
  v8 = v6;
  HalpSetCmosData(v5, v2, &v8, 1);
  return 0LL;
}
