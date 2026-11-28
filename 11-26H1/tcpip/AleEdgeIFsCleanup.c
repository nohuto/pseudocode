/*
 * XREFs of AleEdgeIFsCleanup @ 0x1400A8350
 * Callers:
 *     WfpAleFreeRemoteEndpoint @ 0x1400A8020 (WfpAleFreeRemoteEndpoint.c)
 *     WfpAlepEndpointCleanup @ 0x140130D30 (WfpAlepEndpointCleanup.c)
 *     AleEdgeIFsFlushCache @ 0x140144778 (AleEdgeIFsFlushCache.c)
 * Callees:
 *     PplpLazyInitializeLookasideList @ 0x140014D28 (PplpLazyInitializeLookasideList.c)
 */

void __fastcall AleEdgeIFsCleanup(_QWORD *a1)
{
  _QWORD *v1; // rbx
  _QWORD *v2; // rsi
  unsigned __int64 v3; // r8
  struct _LOOKASIDE_LIST_EX *v4; // rdi

  if ( a1 )
  {
    v1 = a1;
    do
    {
      v2 = v1 - 1;
      v1 = (_QWORD *)*v1;
      v3 = (unsigned __int64)(unsigned int)(HIDWORD(KeGetPcr()[1].LockArray) + 1) << 7;
      v4 = (struct _LOOKASIDE_LIST_EX *)((char *)gEdgeIFPPLookasideList + (v3 | 0x40));
      if ( !*((_BYTE *)gEdgeIFPPLookasideList + v3 + 176) )
        PplpLazyInitializeLookasideList((__int64)gEdgeIFPPLookasideList, (__int64)v4);
      ExFreeToLookasideListEx(v4, v2);
    }
    while ( v1 );
  }
}
