/*
 * XREFs of HalpInterruptIsDeferredErrorSupported
 * Callers:
 *     HalpIsCmciImplemented
 * Callees:
 *     HalpGetCpuInfo
 *     HalpInterruptFindLines
 */

bool HalpInterruptIsDeferredErrorSupported()
{
  char CpuInfo; // al
  __int64 v1; // r8
  int v3; // [rsp+30h] [rbp+8h] BYREF
  int v4; // [rsp+34h] [rbp+Ch]

  LOBYTE(v3) = 0;
  CpuInfo = HalpGetCpuInfo(0LL, 0LL, 0LL, (unsigned __int8 *)&v3);
  if ( ((unsigned __int8)v3 & (unsigned __int8)-(CpuInfo != 0)) != 1 || *(_DWORD *)(HalpInterruptController + 240) != 2 )
  {
    return 0;
  }
  v3 = *(_DWORD *)(HalpInterruptController + 256);
  v4 = -8;
  return HalpInterruptFindLines(&v3, 0LL, v1) != 0LL;
}
