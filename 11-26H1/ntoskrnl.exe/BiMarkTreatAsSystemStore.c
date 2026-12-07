/*
 * XREFs of BiMarkTreatAsSystemStore
 * Callers:
 *     BcdSetSystemStore
 *     BiLoadSystemStore
 * Callees:
 *     BiDeleteRegistryValue
 *     BiGetRegistryValue
 *     BiSetRegistryValue
 *     ExFreePoolWithTag
 */

__int64 __fastcall BiMarkTreatAsSystemStore(unsigned __int64 a1, char a2)
{
  void *v4; // r8
  int v5; // ebx
  unsigned int v6; // ecx
  PVOID P[3]; // [rsp+30h] [rbp-18h] BYREF
  int v9; // [rsp+60h] [rbp+18h] BYREF
  ULONG v10; // [rsp+68h] [rbp+20h] BYREF

  v9 = 0;
  P[0] = 0LL;
  v10 = 0;
  if ( (int)BiGetRegistryValue(a1, L"System", L"Description", 4u, P, &v10) >= 0
    && (v5 = *(_DWORD *)P[0], ExFreePoolWithTag(P[0], 'KDCB'), v5)
    && a2 )
  {
    v9 = 1;
    return (unsigned int)BiSetRegistryValue(a1, L"TreatAsSystem", L"Description", 4u, &v9, 4u);
  }
  else
  {
    v6 = BiDeleteRegistryValue(a1, L"TreatAsSystem", v4);
    if ( v6 == -1073741772 )
    {
      return 0;
    }
  }
  return v6;
}
