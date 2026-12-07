/*
 * XREFs of LdrpValidateIntegrityContinuity
 * Callers:
 *     LdrpMapDllNtFileName
 * Callees:
 *     LdrpLogIntegrityContinuityTelemetry
 *     LdrpSetModuleSigningLevel
 *     NtCompareSigningLevels
 */

__int64 __fastcall LdrpValidateIntegrityContinuity(__int64 a1, void *a2)
{
  NTSTATUS v2; // esi
  bool v3; // zf
  __int64 v6; // rcx
  int v7; // eax
  int v8; // ebx
  int v10; // [rsp+40h] [rbp+8h] BYREF
  char v11; // [rsp+50h] [rbp+18h] BYREF

  v2 = 0;
  v11 = 0;
  v3 = (*(_DWORD *)(a1 + 32) & 0x400000) == 0;
  v10 = 0;
  if ( !v3
    || (v6 = *(_QWORD *)(a1 + 48)) != 0
    && ((*(_DWORD *)(v6 + 280) & 0x8000) != 0 || NtCompareSigningLevels(*(_BYTE *)(v6 + 284), 0xCu) >= 0) )
  {
    v7 = LdrpSetModuleSigningLevel(a2, *(_QWORD *)(a1 + 56), (ULONG *)&v10, 0xCu, &v11);
    v8 = v7;
    if ( v7 >= 0 )
    {
      v2 = NtCompareSigningLevels(*(_BYTE *)(*(_QWORD *)(a1 + 56) + 284LL), 0xCu);
      if ( v2 >= 0 )
      {
        return (unsigned int)v2;
      }
    }
    else if ( v7 == -1073741701
           || v7 == -1073740760
           || v7 == -1073740285
           || v7 == -1058471934
           || LdrpEnforceIntegrityContinuity )
    {
      v2 = v7;
      *(_BYTE *)(*(_QWORD *)(a1 + 56) + 284LL) = 1;
    }
    LdrpLogIntegrityContinuityTelemetry(a1, v8, v10, v2, v11);
  }
  return (unsigned int)v2;
}
