/*
 * XREFs of MiPageAvailable
 * Callers:
 *     MiConvertFaultStatus
 *     MiGetPage
 *     MiGetPageChain
 *     MiHandlePartitionCachedFault
 * Callees:
 *     <none>
 */

__int64 __fastcall MiPageAvailable(__int64 a1, __int16 a2)
{
  unsigned __int64 v2; // r8
  struct _KTHREAD *CurrentThread; // rdx
  int v5; // ecx

  v2 = *(_QWORD *)(a1 + 22464);
  if ( v2 )
  {
    --v2;
  }
  if ( v2 >= 0x31 )
  {
    return 1LL;
  }
  if ( (a2 & 0x200) != 0 )
  {
    return 1LL;
  }
  CurrentThread = KeGetCurrentThread();
  if ( (*((_DWORD *)&CurrentThread[1].SwapListEntry + 3) & 0xC) == 8 )
  {
    return 1LL;
  }
  v5 = *(_DWORD *)(a1 + 4);
  if ( v2 >= 0x20 || (v5 & 4) == 0 )
  {
    if ( (*((_DWORD *)&CurrentThread[1].SwapListEntry + 3) & 2) == 0 || v2 < 0x21 )
    {
      return ((unsigned __int8)v5 >> 4) & 1;
    }
    return 1LL;
  }
  return 0LL;
}
