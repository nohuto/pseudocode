/*
 * XREFs of DbgkpLkmdSnapGlobals
 * Callers:
 *     DbgkCaptureLiveDump
 * Callees:
 *     DbgkpLkmdSnapDataEx
 *     KeEnumerateProcessorDpcs
 *     KeGetPrcb
 *     KeQueryActiveProcessorCountEx
 */

__int64 __fastcall DbgkpLkmdSnapGlobals(__int64 a1)
{
  ULONG ActiveProcessorCount; // esi
  __int64 i; // rbx
  __int64 Prcb; // rax
  __int64 v5; // rdx
  __int64 result; // rax
  __int64 v7; // [rsp+48h] [rbp+10h] BYREF

  v7 = 0LL;
  ActiveProcessorCount = KeQueryActiveProcessorCountEx(0xFFFFu);
  DbgkpLkmdSnapDataEx(a1, (__int64)KiProcessorBlock, 8 * ActiveProcessorCount, 0LL, 0LL, 0LL);
  for ( i = 0LL; (unsigned int)i < ActiveProcessorCount; i = (unsigned int)(i + 1) )
  {
    Prcb = KeGetPrcb(i);
    if ( (int)DbgkpLkmdSnapDataEx(a1, Prcb, 52992LL, 2LL, 0LL, (__int64)&v7) >= 0 )
    {
      *(_QWORD *)(v7 + 8) = 0LL;
      *(_QWORD *)(a1 + 8 * i) = v7;
    }
    KeEnumerateProcessorDpcs(i, v5, a1);
  }
  result = LODWORD(SharedUserData.XState.EnabledFeatures);
  if ( (SharedUserData.XState.EnabledFeatures & 0x80000) != 0 )
  {
    return DbgkpLkmdSnapDataEx(a1, 0xFFFFF780000003D8uLL, 856LL, 0LL, 0LL, 0LL);
  }
  return result;
}
