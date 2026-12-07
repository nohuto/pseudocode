/*
 * XREFs of IopLiveDumpIsProcessPageIncluded
 * Callers:
 *     IopLiveDumpMirrorPhysicalMemoryCallback
 * Callees:
 *     IopLiveDumpLookupProcessFilter
 */

__int64 __fastcall IopLiveDumpIsProcessPageIncluded(__int64 a1, _QWORD *a2)
{
  int v2; // ebx
  __int64 v5; // rdx
  unsigned int v6; // r10d
  __int64 v7; // rax
  unsigned __int64 v8; // r11

  v2 = *(_DWORD *)(a1 + 80);
  if ( (v2 & 0x8000) == 0 )
  {
    return 1LL;
  }
  v5 = (*a2 >> 9) & 0xFFFFFFFFFFFFLL;
  if ( v5 )
  {
    if ( (unsigned __int64)(a2[2] - 1LL) <= 0x7FFFFFFEFFFELL && (*(_DWORD *)(a1 + 40) & 4) == 0 )
    {
      return 0;
    }
    v7 = IopLiveDumpLookupProcessFilter(a1, v5);
    if ( v7 )
    {
      if ( *(_DWORD *)(v7 + 32) == 2
        && (v8 - 1 <= 0x7FFFFFFEFFFELL || v8 >= 0xFFFF800000000000uLL && (v2 & 0x10000) != 0) )
      {
        return 0;
      }
    }
  }
  else
  {
    return 1;
  }
  return v6;
}
