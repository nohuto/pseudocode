/*
 * XREFs of HalpCommitCR3Worker
 * Callers:
 *     HalpCommitCR3Worker
 *     HalpMmBuildTiledMemoryMap
 * Callees:
 *     HalpCommitCR3Worker
 *     MmGetPhysicalAddress
 */

void __fastcall HalpCommitCR3Worker(__int64 a1, unsigned int a2)
{
  __int64 i; // rbx
  __int64 v5; // rcx
  int v6; // esi
  PHYSICAL_ADDRESS v7; // rax
  __int64 v8; // rcx
  LONGLONG v9; // rcx

  for ( i = 0LL; i != 512; ++i )
  {
    v5 = *(_QWORD *)(a1 + 8 * i);
    if ( v5 )
    {
      if ( a2 >= 2 )
      {
        HalpCommitCR3Worker(v5, a2 - 1);
      }
      v6 = 0;
      v7.QuadPart = MmGetPhysicalAddress(*(PVOID *)(a1 + 8 * i)).QuadPart & 0xFFFFFFFFFF000LL;
      do
      {
        v8 = (unsigned int)v6++;
        v9 = v7.QuadPart | (v8 + 1);
        v7.QuadPart = v9;
      }
      while ( v6 < 2 );
      *(_QWORD *)(a1 + 8 * i) = v9;
    }
  }
}
