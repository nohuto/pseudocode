/*
 * XREFs of HviGetImplementedPhysicalBits
 * Callers:
 *     RtlGetCpuMaxPhysicalBits
 * Callees:
 *     __security_check_cookie
 *     HviGetEnlightenmentInformation
 */

char __fastcall HviGetImplementedPhysicalBits(int *a1)
{
  __int128 v3; // [rsp+20h] [rbp-28h] BYREF

  v3 = 0LL;
  HviGetEnlightenmentInformation(&v3);
  if ( (BYTE8(v3) & 0x7F) == 0 )
  {
    return 0;
  }
  *a1 = BYTE8(v3) & 0x7F;
  return 1;
}
