/*
 * XREFs of BiRemoveBootEntryFromNvramDisplayOrder
 * Callers:
 *     BiBindEfiEntries
 * Callees:
 *     BiQueryBootEntryOrder
 *     BiRemoveEntryFromBootOrder
 *     BiSetBootEntryOrder
 *     ExFreePoolWithTag
 */

__int64 __fastcall BiRemoveBootEntryFromNvramDisplayOrder(__int64 a1)
{
  int v2; // esi
  ULONG v3; // ebx
  ULONG Count; // [rsp+38h] [rbp+10h] BYREF
  PVOID P; // [rsp+40h] [rbp+18h] BYREF

  Count = 0;
  P = 0LL;
  v2 = BiQueryBootEntryOrder((ULONG **)&P, &Count);
  if ( v2 >= 0 )
  {
    v3 = Count;
    BiRemoveEntryFromBootOrder((__int64)P, &Count, *(_DWORD *)(*(_QWORD *)(a1 + 40) + 8LL));
    if ( v3 != Count )
    {
      v2 = BiSetBootEntryOrder((PULONG)P, Count);
    }
  }
  if ( P )
  {
    ExFreePoolWithTag(P, 'KDCB');
  }
  return (unsigned int)v2;
}
