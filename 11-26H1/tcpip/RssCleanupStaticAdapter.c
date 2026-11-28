/*
 * XREFs of RssCleanupStaticAdapter @ 0x140289110
 * Callers:
 *     RssRemoveAdapter @ 0x140289074 (RssRemoveAdapter.c)
 *     RssUpdateAdapter @ 0x14028998C (RssUpdateAdapter.c)
 * Callees:
 *     <none>
 */

void __fastcall RssCleanupStaticAdapter(__int64 a1, char a2)
{
  __int64 i; // rdi
  ULONG v5; // ebp
  char *v6; // rcx
  unsigned __int64 v7; // rdx

  if ( !a2 )
    KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)(a1 + 16));
  for ( i = 0LL; (unsigned int)i < *(_DWORD *)(a1 + 32); i = (unsigned int)(i + 1) )
  {
    v5 = *(_DWORD *)(*(_QWORD *)(a1 + 24) + 4 * i);
    if ( RtlTestBit((PRTL_BITMAP)(a1 + 40), v5) )
    {
      v6 = (char *)RssProcessorBlocks;
      v7 = (unsigned __int64)v5 << 6;
      *(_DWORD *)((char *)RssProcessorBlocks + v7) -= *(unsigned __int8 *)(a1 + 144);
      *((_DWORD *)qword_140231310 + *(unsigned __int16 *)&v6[v7 + 4]) -= *(unsigned __int8 *)(a1 + 144);
    }
  }
  RtlClearAllBits((PRTL_BITMAP)(a1 + 40));
  *(_DWORD *)(a1 + 56) = 0;
  if ( !a2 )
    KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)(a1 + 16));
}
