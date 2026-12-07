/*
 * XREFs of ObpEnableObjectRefTrace
 * Callers:
 *     NtSetInformationObject
 * Callees:
 *     ObpPushStackInfo
 *     ObpRegisterObject
 */

__int64 __fastcall ObpEnableObjectRefTrace(__int64 a1)
{
  __int64 v2; // rbx

  if ( (ObpTraceFlags & 0xF3) == 0 )
  {
    return 3221225473LL;
  }
  if ( (*(_BYTE *)(a1 - 23) & 1) == 0 )
  {
    v2 = a1 - 48;
    ObpRegisterObject(a1 - 48, 0);
    ObpPushStackInfo(v2, 1, 0x746C6644u);
  }
  return 0LL;
}
