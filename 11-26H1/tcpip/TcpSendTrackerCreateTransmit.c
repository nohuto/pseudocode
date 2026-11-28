/*
 * XREFs of TcpSendTrackerCreateTransmit @ 0x140101870
 * Callers:
 *     TcpSendTrackerGetNextRetransmits @ 0x140050B40 (TcpSendTrackerGetNextRetransmits.c)
 *     TcpBeginTcbSend @ 0x140051AA8 (TcpBeginTcbSend.c)
 * Callees:
 *     PplpLazyInitializeLookasideList @ 0x140014D28 (PplpLazyInitializeLookasideList.c)
 *     memset @ 0x1401C60C0 (memset.c)
 */

_QWORD *__fastcall TcpSendTrackerCreateTransmit(
        __int64 a1,
        int a2,
        int a3,
        int a4,
        char a5,
        int a6,
        unsigned __int8 a7)
{
  int LockArray_high; // edi
  char *v11; // rbx
  _QWORD *result; // rax
  _QWORD *v13; // rbx
  int v14; // ecx
  int v15; // edx

  LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
  v11 = (char *)SendTrackerTransmitLookaside + 128 * (unsigned __int64)(unsigned int)(LockArray_high + 1);
  if ( !v11[176] )
    PplpLazyInitializeLookasideList((__int64)SendTrackerTransmitLookaside, (__int64)(v11 + 64));
  result = ExAllocateFromLookasideListEx((PLOOKASIDE_LIST_EX)(v11 + 64));
  v13 = result;
  if ( result )
  {
    memset(result, 0, 0x58uLL);
    v13[6] = v13 + 5;
    v13[5] = v13 + 5;
    v14 = *((_DWORD *)v13 + 2);
    *(_DWORD *)v13 = a2;
    *((_DWORD *)v13 + 1) = a3;
    *((_DWORD *)v13 + 3) = a4;
    *((_DWORD *)v13 + 20) = LockArray_high;
    v15 = (8 * a6) | ((unsigned __int8)v14 ^ ((unsigned __int8)v14 ^ (unsigned __int8)(2 * a5)) & 6) & 7;
    *((_DWORD *)v13 + 2) = v15 ^ ((unsigned __int8)v15 ^ a7) & 1;
    return v13;
  }
  return result;
}
