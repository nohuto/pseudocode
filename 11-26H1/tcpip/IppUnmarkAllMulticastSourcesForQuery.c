/*
 * XREFs of IppUnmarkAllMulticastSourcesForQuery @ 0x140131B00
 * Callers:
 *     IppProcessMulticastDiscoveryQueryForSingleGroup @ 0x14001B630 (IppProcessMulticastDiscoveryQueryForSingleGroup.c)
 * Callees:
 *     <none>
 */

__int64 *__fastcall IppUnmarkAllMulticastSourcesForQuery(__int64 a1)
{
  __int64 *v1; // rbx
  __int64 *result; // rax
  __int64 *v4; // rcx
  __int64 **v5; // rdx
  __int64 *v6; // rsi

  v1 = (__int64 *)(a1 + 104);
  result = *(__int64 **)(a1 + 104);
  if ( result != (__int64 *)(a1 + 104) )
  {
    do
    {
      v6 = (__int64 *)*result;
      if ( *((_BYTE *)result + 28) == 1 )
      {
        *((_BYTE *)result + 28) = 0;
        --*(_DWORD *)(a1 + 132);
      }
      if ( !*((_DWORD *)result + 4) && !*((_DWORD *)result + 5) && !*((_DWORD *)result + 6) && !*((_BYTE *)result + 28) )
      {
        v4 = (__int64 *)*result;
        if ( *(__int64 **)(*result + 8) != result || (v5 = (__int64 **)result[1], *v5 != result) )
          __fastfail(3u);
        *v5 = v4;
        v4[1] = (__int64)v5;
        ExFreePoolWithTag(result, 0);
      }
      result = v6;
    }
    while ( v6 != v1 );
  }
  return result;
}
