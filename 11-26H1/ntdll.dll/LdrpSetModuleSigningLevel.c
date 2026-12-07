/*
 * XREFs of LdrpSetModuleSigningLevel
 * Callers:
 *     LdrpMapDllNtFileName
 *     LdrpValidateIntegrityContinuity
 * Callees:
 *     NtCompareSigningLevels
 *     NtGetCachedSigningLevel
 *     ZwSetCachedSigningLevel
 */

__int64 __fastcall LdrpSetModuleSigningLevel(void *a1, __int64 a2, ULONG *a3, SE_SIGNING_LEVEL a4, _BYTE *a5)
{
  _BYTE *v5; // r14
  SE_SIGNING_LEVEL *v6; // rsi
  NTSTATUS CachedSigningLevel; // ebx
  HANDLE TargetFile; // [rsp+60h] [rbp+8h] BYREF

  TargetFile = a1;
  v5 = a5;
  v6 = (SE_SIGNING_LEVEL *)(a2 + 284);
  *a5 = 0;
  CachedSigningLevel = NtGetCachedSigningLevel(a1, a3, (PSE_SIGNING_LEVEL)(a2 + 284), 0LL, 0LL, 0LL);
  if ( CachedSigningLevel < 0 || NtCompareSigningLevels(*v6, a4) < 0 )
  {
    CachedSigningLevel = ZwSetCachedSigningLevel(0x804u, a4, &TargetFile, 1u, TargetFile);
    if ( CachedSigningLevel < 0 )
    {
      *v5 = 1;
    }
    else
    {
      *v6 = a4;
    }
  }
  return (unsigned int)CachedSigningLevel;
}
