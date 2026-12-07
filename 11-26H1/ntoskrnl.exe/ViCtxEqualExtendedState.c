/*
 * XREFs of ViCtxEqualExtendedState
 * Callers:
 *     ViCtxCheckAndReleaseIsrState
 * Callees:
 *     memcmp
 */

char __fastcall ViCtxEqualExtendedState(__int64 a1, __int64 a2, char a3)
{
  unsigned __int64 v5; // rbp
  unsigned int v6; // esi
  __int64 v7; // rax

  v5 = SharedUserData.XState.EnabledFeatures & *(_QWORD *)(a2 + 512) & *(_QWORD *)(a1 + 512);
  if ( (v5 & 1) == 0
    || a3
    || *(_WORD *)a1 == *(_WORD *)a2
    && *(_WORD *)(a1 + 2) == *(_WORD *)(a2 + 2)
    && *(_BYTE *)(a1 + 4) == *(_BYTE *)(a2 + 4)
    && !memcmp((const void *)(a1 + 32), (const void *)(a2 + 32), 0x80uLL) )
  {
    v6 = 2;
    if ( (v5 & 2) == 0
      || *(_DWORD *)(a1 + 24) == *(_DWORD *)(a2 + 24)
      && *(_DWORD *)(a1 + 28) == *(_DWORD *)(a2 + 28)
      && !memcmp((const void *)(a1 + 256), (const void *)(a2 + 256), 0xA0uLL) )
    {
      while ( 1 )
      {
        if ( (v5 & (1LL << v6) & 0xFFFFFFFFFFF7FFFFuLL) != 0 )
        {
          v7 = *(unsigned int *)(8LL * v6 - 0x87FFFFFFC10LL);
          if ( memcmp((const void *)(v7 + a1), (const void *)(v7 + a2), *(unsigned int *)(8LL * v6 - 0x87FFFFFFC0CLL)) )
          {
            break;
          }
        }
        if ( ++v6 >= 0x40 )
        {
          return 1;
        }
      }
    }
  }
  return 0;
}
