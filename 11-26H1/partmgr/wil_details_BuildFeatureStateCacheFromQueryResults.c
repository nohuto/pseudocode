/*
 * XREFs of wil_details_BuildFeatureStateCacheFromQueryResults @ 0x140021E28
 * Callers:
 *     wil_details_UpdateFeatureConfiguredStates @ 0x140022208 (wil_details_UpdateFeatureConfiguredStates.c)
 *     wil_details_PopulateInitialConfiguredFeatureStates @ 0x14002B6FC (wil_details_PopulateInitialConfiguredFeatureStates.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall wil_details_BuildFeatureStateCacheFromQueryResults(int a1, __int64 a2, _QWORD *a3)
{
  __int64 result; // rax
  int v4; // edx
  int v5; // edx

  if ( a1 == -2147483614 || a1 == -1073741275 )
  {
    result = 0LL;
    *a3 = 0LL;
    goto LABEL_9;
  }
  result = 0LL;
  *a3 = 0LL;
  if ( !a1 )
  {
    result = 8 * (*(_DWORD *)(a2 + 4) & 0xB0u);
    v4 = result | (32 * (*(_DWORD *)(a2 + 4) & 0x40));
    goto LABEL_7;
  }
  if ( a1 != 279 )
  {
LABEL_9:
    v5 = 262662;
    goto LABEL_10;
  }
  v4 = 8 * (*(_DWORD *)(a2 + 4) & 0x80);
LABEL_7:
  v5 = v4 | 0x40206;
LABEL_10:
  *(_DWORD *)a3 = v5;
  return result;
}
