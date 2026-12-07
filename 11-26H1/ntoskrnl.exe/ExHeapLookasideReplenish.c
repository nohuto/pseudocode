/*
 * XREFs of ExHeapLookasideReplenish
 * Callers:
 *     ExAllocateHeapPoolShortLived
 *     ExpAllocatePoolWithTagFromNode
 * Callees:
 *     InterlockedPushListSList
 *     RtlpHpVsContextMultiAlloc
 */

PSLIST_ENTRY *__fastcall ExHeapLookasideReplenish(__int64 a1, unsigned int a2, __int64 a3, unsigned __int64 a4)
{
  PSLIST_ENTRY *v4; // rdi
  unsigned __int64 v5; // rax
  int v6; // edx
  _SLIST_HEADER *v7; // rbx
  int v8; // eax
  unsigned int v10; // eax
  int v11; // eax
  PSLIST_ENTRY ListEnd[3]; // [rsp+30h] [rbp-18h] BYREF
  PSLIST_ENTRY *v13; // [rsp+50h] [rbp+8h] BYREF

  v4 = 0LL;
  v5 = (unsigned __int64)a2 << 6;
  v13 = 0LL;
  ListEnd[0] = 0LL;
  v6 = *(unsigned __int16 *)(v5 + a1 + 80);
  v7 = (_SLIST_HEADER *)(v5 + a1);
  v8 = *(unsigned __int16 *)(v5 + a1 + 64);
  if ( (unsigned __int16)v8 < (unsigned __int16)v6 )
  {
    v10 = v6 - v8;
    if ( v10 >= 2 && a4 <= 0x20000 )
    {
      v11 = RtlpHpVsContextMultiAlloc((_BYTE *)(a3 + 704), a4, (v10 >> 1) + 1, a4, &v13, ListEnd);
      if ( v11 )
      {
        v4 = v13;
        if ( v11 != 1 )
        {
          InterlockedPushListSList(v7 + 4, *v13, ListEnd[0], v11 - 1);
        }
      }
    }
  }
  return v4;
}
