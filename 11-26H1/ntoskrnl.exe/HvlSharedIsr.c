/*
 * XREFs of HvlSharedIsr
 * Callers:
 *     HvlEnlightenProcessor
 *     KiHvInterruptSubDispatch
 * Callees:
 *     HvlpGetLpcbByLpIndex
 *     HvlpHandleIommuFaultMessage
 *     KiInsertQueueDpc
 */

char HvlSharedIsr()
{
  __int64 v0; // rax
  unsigned int Number; // ecx
  __int64 v2; // rbx
  _DWORD *v3; // rax
  unsigned int i; // edx
  unsigned int *v5; // rcx
  __int64 v6; // rcx
  __int64 v7; // rax

  LODWORD(v0) = HvlpFlags >> 1;
  if ( (HvlpFlags & 2) != 0 )
  {
    Number = KeGetPcr()->Prcb.Number;
    if ( !byte_140E0A9DC )
    {
      v3 = HvlpLogicalProcessorRegions;
      for ( i = 0; i < (unsigned int)HvlpLogicalProcessorCount; ++i )
      {
        if ( v3[5] == Number )
        {
          Number = v3[1];
          goto LABEL_3;
        }
        v3 += 26;
      }
      Number = -1;
    }
LABEL_3:
    v2 = *((_QWORD *)HvlpGetLpcbByLpIndex(Number) + 4);
    _m_prefetchw((const void *)(v2 + 1024));
    LODWORD(v0) = *(_DWORD *)(v2 + 1024);
    if ( (_DWORD)v0 )
    {
      v5 = (unsigned int *)(v2 + 1040);
      if ( *(_DWORD *)(v2 + 1024) == -2147483612 )
      {
        HvlpHandleIommuFaultMessage((__int64)v5);
      }
      else
      {
        v6 = 104LL * *v5;
        v7 = qword_140E3F080;
        *(_DWORD *)(v6 + qword_140E3F080 + 4) = 2;
        KiInsertQueueDpc(v7 + 8 + v6, 0LL, 0LL, 0LL, 0);
      }
      *(_DWORD *)(v2 + 1024) = 0;
      LOBYTE(v0) = *(_BYTE *)(v2 + 1029);
      if ( (v0 & 1) != 0 )
      {
        LOBYTE(v0) = 0;
        __writemsr(0x40000084u, 0LL);
      }
    }
  }
  else if ( KiEpfCompletionQueue )
  {
    v0 = *(_QWORD *)(KiEpfCompletionQueue + 8);
    if ( *(_QWORD *)KiEpfCompletionQueue != v0 )
    {
      _InterlockedIncrement(&dword_140F160A8);
      LOBYTE(v0) = KiInsertQueueDpc((ULONG_PTR)&KiEpfCompletionDpc, 0LL, 0LL, 0LL, 0);
    }
  }
  return v0;
}
