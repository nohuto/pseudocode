/*
 * XREFs of FseAllocateSocketOpContext @ 0x1401BF6B4
 * Callers:
 *     PtSocketClientInitialize @ 0x1401BCF90 (PtSocketClientInitialize.c)
 *     FseWskAcceptEvent @ 0x1401BD510 (FseWskAcceptEvent.c)
 *     CreateListeningSocketContext @ 0x1401BF5A0 (CreateListeningSocketContext.c)
 *     FseCloseConnectionSocket @ 0x1401BF7E0 (FseCloseConnectionSocket.c)
 *     OnSendComplete @ 0x1401C19C8 (OnSendComplete.c)
 * Callees:
 *     FseInitializeSocketOpContext @ 0x1401BF9F0 (FseInitializeSocketOpContext.c)
 */

__int64 __fastcall FseAllocateSocketOpContext(__int64 a1, __int64 a2, unsigned int a3, char a4, _QWORD *a5)
{
  __int64 Pool2; // rax
  __int64 v10; // r9
  void *v11; // rbx
  int v12; // edi

  if ( !a5 )
    return 3221225485LL;
  *a5 = 0LL;
  Pool2 = ExAllocatePool2(64LL, 80LL, 1951626054LL);
  v11 = (void *)Pool2;
  if ( Pool2 )
  {
    LOBYTE(v10) = a4;
    v12 = FseInitializeSocketOpContext(a1, 0LL, a3, v10, Pool2);
    if ( v12 < 0 )
      ExFreePoolWithTag(v11, 0x74537346u);
    else
      *a5 = v11;
  }
  else
  {
    return (unsigned int)-1073741670;
  }
  return (unsigned int)v12;
}
