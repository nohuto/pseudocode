/*
 * XREFs of EtwpDereferenceStackEntry
 * Callers:
 *     EtwpEventWriteFull
 *     EtwpGetCrimsonStackKey
 *     EtwpStackRundown
 *     EtwpTraceStackKey
 *     EtwpWriteUserEvent
 * Callees:
 *     __security_check_cookie
 *     EtwpLogKernelEvent
 *     RtlpInterlockedPushEntrySList
 */

PSLIST_ENTRY __fastcall EtwpDereferenceStackEntry(PSLIST_ENTRY ListEntry, _SLIST_HEADER *a2)
{
  PSLIST_ENTRY v3; // rbx
  PSLIST_ENTRY result; // rax
  unsigned __int64 Alignment; // rdx
  unsigned __int16 v6; // r10
  PSLIST_ENTRY v7; // r9
  int Next; // r8d
  __int64 v9; // rcx
  _SLIST_ENTRY *v10; // rdi
  PSLIST_ENTRY v11; // [rsp+30h] [rbp-B8h] BYREF
  PSLIST_ENTRY *v12; // [rsp+40h] [rbp-A8h] BYREF
  _QWORD v13[17]; // [rsp+48h] [rbp-A0h]

  v3 = ListEntry;
  result = (PSLIST_ENTRY)(unsigned int)_InterlockedExchangeAdd(
                                         (volatile signed __int32 *)&ListEntry[1].Next + 2,
                                         0xFFFFFFFF);
  if ( (_DWORD)result == 1 )
  {
    Alignment = a2->Alignment;
    v12 = &v11;
    v6 = 1;
    v11 = ListEntry;
    v7 = ListEntry;
    v13[0] = 8LL;
    do
    {
      Next = 32;
      if ( LODWORD(v7[2].Next) < 0x20 )
      {
        Next = (int)v7[2].Next;
      }
      v9 = 2LL * v6++;
      v13[v9 - 1] = (char *)v7 + 40;
      LODWORD(v13[v9]) = 8 * Next;
      HIDWORD(v13[v9]) = 0;
      v7 = v7[1].Next;
    }
    while ( v7 );
    EtwpLogKernelEvent((unsigned int)&v12, *(_QWORD *)(Alignment + 1360), *(_DWORD *)Alignment, v6, 6179, 5244418);
    do
    {
      v10 = v3[1].Next;
      result = RtlpInterlockedPushEntrySList(a2 + 1, v3);
      v3 = v10;
    }
    while ( v10 );
  }
  return result;
}
