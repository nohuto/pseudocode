/*
 * XREFs of BiIsSystemStore
 * Callers:
 *     BcdCloseStore
 *     BcdForciblyUnloadStore
 *     BiCleanupLoadedStores
 *     BiLoadSystemStore
 *     BiOpenSystemStore
 * Callees:
 *     BiGetRegistryValue
 *     BiIsSystemStoreCandidate
 *     ExFreePoolWithTag
 */

bool __fastcall BiIsSystemStore(unsigned __int64 a1)
{
  char v2; // di
  int v3; // ebx
  ULONG v5; // [rsp+48h] [rbp+10h] BYREF
  PVOID P; // [rsp+50h] [rbp+18h] BYREF

  P = 0LL;
  v5 = 0;
  v2 = 0;
  if ( BiIsSystemStoreCandidate(a1) && (int)BiGetRegistryValue(a1, L"TreatAsSystem", L"Description", 4u, &P, &v5) >= 0 )
  {
    v3 = *(_DWORD *)P;
    ExFreePoolWithTag(P, 'KDCB');
    return v3 != 0;
  }
  return v2;
}
