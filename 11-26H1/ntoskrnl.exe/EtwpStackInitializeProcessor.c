/*
 * XREFs of EtwpStackInitializeProcessor
 * Callers:
 *     EtwInitializeProcessor
 * Callees:
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     KeAllocateCalloutStackEx
 *     RtlpInterlockedPushEntrySList
 */

__int64 __fastcall EtwpStackInitializeProcessor(_SLIST_HEADER *a1, int a2)
{
  _SLIST_HEADER *v3; // rbp
  unsigned int i; // edi
  _SLIST_ENTRY *Pool2; // rax
  _SLIST_ENTRY *v6; // rbx
  int CalloutStack; // esi

  v3 = a1 + 24;
  for ( i = 0; i < 2; ++i )
  {
    Pool2 = (_SLIST_ENTRY *)ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x830uLL, 'lwtE');
    v6 = Pool2;
    if ( !Pool2 )
    {
      return 3221225495LL;
    }
    LODWORD(Pool2[1].Next) = a2;
    CalloutStack = KeAllocateCalloutStackEx(2, 1u, 0LL, (_QWORD *)&Pool2[1].Next + 1);
    if ( CalloutStack < 0 )
    {
      ExFreePoolWithTag(v6, 0);
      return (unsigned int)CalloutStack;
    }
    RtlpInterlockedPushEntrySList(v3, v6);
  }
  return 0LL;
}
