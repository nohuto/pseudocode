/*
 * XREFs of MiDbgUnmapPhysicalAddress
 * Callers:
 *     MiDbgCopyMemoryInternal
 *     MiDbgMapPhysicalAddress
 * Callees:
 *     KeFlushSingleCurrentTb
 *     KeFlushSingleTb
 *     KiLowerIrqlProcessIrqlFlags
 *     MiFlushSingleTbEntry
 *     MiUnfreezeIoPfnNode
 */

void __fastcall MiDbgUnmapPhysicalAddress(int *a1)
{
  volatile __int64 *v1; // rdx
  int v3; // edi
  int v4; // eax
  unsigned __int64 v5; // rcx
  unsigned __int64 v6; // rbx

  v1 = (volatile __int64 *)*((_QWORD *)a1 + 12);
  v3 = a1[22];
  if ( v1 )
  {
    _InterlockedExchange64(v1, 0LL);
    v4 = *a1;
    v5 = (__int64)((_QWORD)v1 << 25) >> 16;
    if ( (v4 & 4) != 0 )
    {
      if ( (v3 & 0x12) != 0 )
      {
        KeFlushSingleTb(v5);
      }
      else
      {
        KeFlushSingleCurrentTb(v5);
      }
    }
    else
    {
      MiFlushSingleTbEntry(v5, 2, 1);
    }
    *((_QWORD *)a1 + 12) = 0LL;
  }
  if ( (v3 & 4) == 0 )
  {
    if ( (v3 & 1) != 0 || (v3 & 2) != 0 )
    {
      _InterlockedAnd64((volatile signed __int64 *)(*((_QWORD *)a1 + 13) + 24LL), 0x7FFFFFFFFFFFFFFFuLL);
    }
    else if ( (v3 & 0x18) != 0 )
    {
      MiUnfreezeIoPfnNode((__int64 *)a1 + 14);
    }
  }
  v6 = *((unsigned __int8 *)a1 + 92);
  if ( (_BYTE)v6 != 17 )
  {
    if ( KiIrqlFlags )
    {
      LOBYTE(v1) = v6;
      KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), v1);
    }
    __writecr8(v6);
  }
}
