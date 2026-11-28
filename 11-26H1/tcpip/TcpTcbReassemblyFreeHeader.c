/*
 * XREFs of TcpTcbReassemblyFreeHeader @ 0x1400D0EE0
 * Callers:
 *     TcpTcbReassemblyEmptyList @ 0x1400D0FCC (TcpTcbReassemblyEmptyList.c)
 * Callees:
 *     PplpLazyInitializeLookasideList @ 0x140014D28 (PplpLazyInitializeLookasideList.c)
 */

__int64 __fastcall TcpTcbReassemblyFreeHeader(_QWORD *Entry, char a2)
{
  _QWORD *v2; // rbx
  unsigned int v3; // esi
  _QWORD *v6; // rdi
  int LockArray_high; // eax
  struct _LOOKASIDE_LIST_EX *v8; // rbx
  void *v10; // rcx

  v2 = (_QWORD *)Entry[4];
  v3 = 0;
  if ( v2 )
  {
    do
    {
      v6 = (_QWORD *)*v2;
      if ( a2 )
      {
        v10 = (void *)v2[2];
        if ( v10 )
          ExFreePoolWithTag(v10, 0x42526354u);
      }
      ExFreePoolWithTag(v2, 0x48526354u);
      ++v3;
      v2 = v6;
    }
    while ( v6 );
  }
  LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
  v8 = (struct _LOOKASIDE_LIST_EX *)((char *)ReassemblyPool
                                   + (((unsigned __int64)(unsigned int)(LockArray_high + 1) << 7) | 0x40));
  if ( !*((_BYTE *)ReassemblyPool + 128 * (unsigned __int64)(unsigned int)(LockArray_high + 1) + 176) )
    PplpLazyInitializeLookasideList(
      (__int64)ReassemblyPool,
      (__int64)ReassemblyPool + (((unsigned __int64)(unsigned int)(LockArray_high + 1) << 7) | 0x40));
  ExFreeToLookasideListEx(v8, Entry);
  return v3;
}
