/*
 * XREFs of RawEndMessageIndication
 * Callers:
 *     RawDeliverDatagrams
 *     RawTlProviderReleaseIndicationList
 * Callees:
 *     PplpLazyInitializeLookasideList
 */

void __fastcall RawEndMessageIndication(PVOID *Entry)
{
  PVOID *v2; // rbx
  PVOID *v3; // rsi
  PVOID v4; // rcx
  unsigned __int64 v5; // r8
  _LOOKASIDE_LIST_EX *v6; // rbx

  do
  {
    v2 = Entry;
    v3 = Entry;
    Entry = (PVOID *)*Entry;
    NetioDereferenceNetBufferList((__int64)v2[9], 0LL);
    v4 = v2[4];
    if ( v4 )
    {
      ExFreePoolWithTag(v4, 0);
    }
    v5 = (unsigned __int64)(unsigned int)(HIDWORD(KeGetPcr()[1].LockArray) + 1) << 7;
    v6 = (_LOOKASIDE_LIST_EX *)(RawMessageIndicationPool + (v5 | 0x40));
    if ( !*(_BYTE *)(v5 + RawMessageIndicationPool + 176) )
    {
      PplpLazyInitializeLookasideList(RawMessageIndicationPool, (__int64)v6);
    }
    ExFreeToLookasideListEx(v6, v3);
  }
  while ( Entry );
}
