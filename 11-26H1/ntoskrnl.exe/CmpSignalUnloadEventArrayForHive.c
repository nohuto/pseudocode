/*
 * XREFs of CmpSignalUnloadEventArrayForHive
 * Callers:
 *     CmpCompleteUnloadKey
 * Callees:
 *     ExFreePoolWithTag
 *     KeSetEvent
 *     ObfDereferenceObject
 */

void __fastcall CmpSignalUnloadEventArrayForHive(__int64 a1)
{
  __int64 v1; // rsi
  unsigned int v3; // eax

  v1 = 0LL;
  if ( *(_DWORD *)(a1 + 2928) )
  {
    do
    {
      KeSetEvent(*(PRKEVENT *)(*(_QWORD *)(a1 + 2936) + 8 * v1), 0, 0);
      ObfDereferenceObject(*(PVOID *)(*(_QWORD *)(a1 + 2936) + 8 * v1));
      v3 = *(_DWORD *)(a1 + 2928);
      v1 = (unsigned int)(v1 + 1);
    }
    while ( (unsigned int)v1 < v3 );
    if ( v3 )
    {
      ExFreePoolWithTag(*(PVOID *)(a1 + 2936), 0);
    }
  }
}
