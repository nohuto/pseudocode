/*
 * XREFs of MiPageHasRelocations
 * Callers:
 *     MiCreateFileOnlyImageFixupExtents
 *     MiRevertRelocatedImagePfn
 *     MiWalkEntireImagePageNeedsProcessing
 *     MiWalkEntireSubsection
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     HalSystemVectorDispatchEntry
 */

__int64 __fastcall MiPageHasRelocations(__int64 a1, unsigned int a2, char a3)
{
  __int64 v4; // rbx
  int v5; // r9d
  int v6; // r8d
  __int64 v7; // r11
  __int64 v8; // rax
  unsigned int v9; // r11d
  unsigned int v10; // edi
  unsigned int v11; // esi
  __int64 v12; // rdi
  __int64 v13; // r10

  if ( (a3 & 1) != 0 && a2 < *(_DWORD *)(a1 + 56) )
  {
    v4 = *(_QWORD *)a1;
    v5 = 0;
    v6 = a3 & 2;
    while ( !v5 )
    {
      if ( *(_QWORD *)(v4 + 8LL * a2) )
      {
        return 1LL;
      }
      v7 = *(_QWORD *)(a1 + 88);
      if ( v7 )
      {
        if ( *(_QWORD *)(v7 + 8LL * a2 + 64) )
        {
          return 1LL;
        }
      }
      v8 = *(_QWORD *)(a1 + 96);
      if ( v8 )
      {
        v9 = *(_DWORD *)(v8 + 32);
        if ( a2 >= v9 )
        {
          v10 = *(_DWORD *)(v8 + 36);
          if ( a2 <= v10 )
          {
            v11 = v10 - v9 + 1;
            v12 = *(_QWORD *)(v8 + 24);
            if ( !v12 && v11 || (v13 = a2 - v9, (unsigned int)v13 >= v11) )
            {
              guard_dispatch_icall_no_overrides(a1);
              JUMPOUT(0x140A619BELL);
            }
            if ( *(_QWORD *)(v12 + 8 * v13) )
            {
              return 1LL;
            }
          }
        }
      }
      if ( v6 && (unsigned int)HalSystemVectorDispatchEntry() )
      {
        return 1LL;
      }
      ++v5;
    }
  }
  return 0LL;
}
