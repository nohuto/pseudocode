/*
 * XREFs of WfpAlepFreeProcessInformation
 * Callers:
 *     WfpAlepProcessInformationCleanup
 * Callees:
 *     PplpLazyInitializeLookasideList
 *     WfpPoolFree
 */

void __fastcall WfpAlepFreeProcessInformation(PVOID *Entry)
{
  __int64 v2; // rcx
  PVOID v3; // rsi
  unsigned __int64 v4; // rdi
  unsigned __int64 v5; // rdx
  _LOOKASIDE_LIST_EX *v6; // rdi

  ObfDereferenceObject(*Entry);
  v2 = (__int64)Entry[3];
  if ( v2 )
  {
    v3 = Entry[2];
    v4 = ((unsigned __int64)(unsigned int)(HIDWORD(KeGetPcr()[1].LockArray) + 1) << 7) + v2;
    if ( !*(_BYTE *)(v4 + 176) )
    {
      PplpLazyInitializeLookasideList(v2, v4 + 64);
    }
    ExFreeToLookasideListEx((PLOOKASIDE_LIST_EX)(v4 + 64), v3);
  }
  else
  {
    WfpPoolFree(Entry + 2);
  }
  WfpPoolFree(Entry + 6);
  v5 = (unsigned __int64)(unsigned int)(HIDWORD(KeGetPcr()[1].LockArray) + 1) << 7;
  v6 = (_LOOKASIDE_LIST_EX *)((char *)processTableLookasideList + (v5 | 0x40));
  if ( !*((_BYTE *)processTableLookasideList + v5 + 176) )
  {
    PplpLazyInitializeLookasideList((__int64)processTableLookasideList, (__int64)v6);
  }
  ExFreeToLookasideListEx(v6, Entry);
}
