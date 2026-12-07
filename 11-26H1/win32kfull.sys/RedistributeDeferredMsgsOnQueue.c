/*
 * XREFs of RedistributeDeferredMsgsOnQueue
 * Callers:
 *     ?RedistributeInput@@YAXPEAUtagQMSG@@PEAUtagQ@@PEAUtagTHREADINFO@@@Z
 * Callees:
 *     ?DeferMessage@@YAXPEAUtagMLIST@@PEAUtagQMSG@@@Z
 *     ?RemoveQMsgFromDeferList@@YAXPEAUtagMLIST@@PEAUtagQMSG@@@Z
 */

void __fastcall RedistributeDeferredMsgsOnQueue(__int64 a1)
{
  __int64 v1; // rdx
  __int64 v2; // r9
  __int64 v3; // r10
  __int64 v4; // rdx

  v1 = *(_QWORD *)(a1 + 64);
  v2 = a1;
  if ( v1 )
  {
    do
    {
      v3 = *(_QWORD *)(v1 + 8);
      if ( *(_QWORD *)(*(_QWORD *)(v1 + 104) + 464LL) != v2 )
      {
        RemoveQMsgFromDeferList((struct tagMLIST *)(v2 + 40), (struct tagQMSG *)v1);
        DeferMessage((struct tagMLIST *)(*(_QWORD *)(*(_QWORD *)(v4 + 104) + 464LL) + 40LL), (struct tagQMSG *)v4);
      }
      v1 = v3;
    }
    while ( v3 );
  }
}
