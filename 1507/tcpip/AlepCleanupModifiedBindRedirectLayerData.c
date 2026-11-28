/*
 * XREFs of AlepCleanupModifiedBindRedirectLayerData @ 0x1C0143098
 * Callers:
 *     AleInspectBindRequest @ 0x1C006EC00 (AleInspectBindRequest.c)
 *     AleInspectBindRequestComplete @ 0x1C0141B90 (AleInspectBindRequestComplete.c)
 * Callees:
 *     AlepFreeCloneBindRedirectLayerData @ 0x1C0143740 (AlepFreeCloneBindRedirectLayerData.c)
 */

__int64 __fastcall AlepCleanupModifiedBindRedirectLayerData(__int64 a1)
{
  __int64 result; // rax
  __int64 v2; // [rsp+30h] [rbp+8h] BYREF

  while ( a1 )
  {
    result = AlepFreeCloneBindRedirectLayerData(a1, &v2);
    a1 = v2;
  }
  return result;
}
