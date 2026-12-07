/*
 * XREFs of TcpTcbReassemblyFreeHeader
 * Callers:
 *     TcpTcbReassemblyEmptyList
 * Callees:
 *     PplpLazyInitializeLookasideList
 */

__int64 __fastcall TcpTcbReassemblyFreeHeader(_QWORD *Entry, char a2)
{
  _QWORD *v2; // rbx
  unsigned int v3; // esi
  _QWORD *v6; // rdi
  int LockArray_high; // eax
  _LOOKASIDE_LIST_EX *v8; // rbx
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
        {
          ExFreePoolWithTag(v10, 'BRcT');
        }
      }
      ExFreePoolWithTag(v2, 'HRcT');
      ++v3;
      v2 = v6;
    }
    while ( v6 );
  }
  LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
  v8 = (_LOOKASIDE_LIST_EX *)((char *)ReassemblyPool
                            + (((unsigned __int64)(unsigned int)(LockArray_high + 1) << 7) | 0x40));
  if ( !*((_BYTE *)ReassemblyPool + 128 * (unsigned __int64)(unsigned int)(LockArray_high + 1) + 176) )
  {
    PplpLazyInitializeLookasideList(
      (__int64)ReassemblyPool,
      (__int64)ReassemblyPool + (((unsigned __int64)(unsigned int)(LockArray_high + 1) << 7) | 0x40));
  }
  ExFreeToLookasideListEx(v8, Entry);
  return v3;
}
