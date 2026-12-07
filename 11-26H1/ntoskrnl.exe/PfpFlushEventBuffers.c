/*
 * XREFs of PfpFlushEventBuffers
 * Callers:
 *     PfpFlushBuffers
 * Callees:
 *     memmove
 *     PfFbBufferListFlushStandby
 *     PfFbBufferListInsertInFree
 *     PfpCopyEvent
 *     PfTFullEventListAdd
 *     RtlpInterlockedFlushSList
 */

__int64 __fastcall PfpFlushEventBuffers(__int64 a1)
{
  _SLIST_ENTRY *v2; // rbx
  int v3; // edi
  PSLIST_ENTRY i; // rdx
  _SLIST_ENTRY *v5; // rcx
  _SLIST_ENTRY *v6; // r13
  _SLIST_ENTRY *v7; // r15
  _SLIST_ENTRY *v8; // rbp
  unsigned __int64 *v9; // r14
  int Next; // r8d
  _SLIST_ENTRY *v12; // rdx

  v2 = 0LL;
  v3 = 0;
  PfFbBufferListFlushStandby(a1, a1 + 416);
  for ( i = RtlpInterlockedFlushSList((PSLIST_HEADER)(a1 + 544)); i; v2 = v5 )
  {
    v5 = i;
    i = i->Next;
    v5->Next = v2;
  }
  while ( v2 )
  {
    v6 = v2;
    v7 = v2;
    v8 = v2;
    v2 = v2->Next;
    v9 = (unsigned __int64 *)&v6[3];
    if ( *((_DWORD *)&v6[2].Next + 2) )
    {
      do
      {
        v3 = PfpCopyEvent(a1, v9);
        if ( v3 < 0 )
        {
          break;
        }
        v9 += 2 * ((*(_DWORD *)v9 >> 2) & 0x3FF);
      }
      while ( (*((_DWORD *)&v8[2].Next + 2))-- != 1 );
    }
    Next = (int)v6[2].Next;
    if ( v3 < 0 )
    {
      memmove(&v7[3], v9, (unsigned int)(Next - (_DWORD)v9));
      v12 = v7;
      while ( 1 )
      {
        PfTFullEventListAdd(a1, v12);
        if ( !v2 )
        {
          break;
        }
        v12 = v2;
        v2 = v2->Next;
      }
      return (unsigned int)v3;
    }
    PfFbBufferListInsertInFree((_SLIST_ENTRY *)(a1 + 416), v7, Next - (_DWORD)v7, *((_DWORD *)&v8[2].Next + 3), 1);
  }
  return (unsigned int)v3;
}
