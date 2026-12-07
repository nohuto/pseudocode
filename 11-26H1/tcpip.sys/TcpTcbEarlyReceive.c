/*
 * XREFs of TcpTcbEarlyReceive
 * Callers:
 *     TcpCreateAndAcceptTcbComplete
 * Callees:
 *     memset
 *     TcpDeliverReceive
 *     TcpInspectReceive
 *     TcpTcbExtractDatagram
 */

void __fastcall TcpTcbEarlyReceive(LARGE_INTEGER *SpinLock, __int64 a2, unsigned int *a3)
{
  __int64 v6; // rcx
  KSPIN_LOCK *p_QuadPart; // rdx
  KSPIN_LOCK *v8; // r8
  int v9; // [rsp+28h] [rbp-60h]
  unsigned int v10; // [rsp+30h] [rbp-58h]
  _QWORD v11[8]; // [rsp+40h] [rbp-48h] BYREF

  memset(v11, 0, sizeof(v11));
  TcpTcbExtractDatagram((__int64)SpinLock, a2, (__int64)v11, a3);
  v6 = (unsigned int)(HIDWORD(v11[5]) - 1);
  if ( HIDWORD(v11[5]) != 1 && (v11[6] & 0x20) == 0 )
  {
    p_QuadPart = (KSPIN_LOCK *)&SpinLock[69].QuadPart;
    v8 = *(KSPIN_LOCK **)(v11[0] + 8LL);
    *(_QWORD *)(v11[0] + 8LL) = 0LL;
    SpinLock[64].QuadPart += v6;
    v10 = a3[1];
    v9 = *a3;
    if ( (SpinLock[101].LowPart & 0x100) != 0 )
    {
      TcpInspectReceive(SpinLock, p_QuadPart, (__int64)v8, v8, v6, v9, v10, 1);
    }
    else
    {
      TcpDeliverReceive(SpinLock, p_QuadPart, (int *)v8, v8, v6, v9, v10, 1);
    }
  }
}
