/*
 * XREFs of TppIopCancelPendingCallbacks
 * Callers:
 *     <none>
 * Callees:
 *     RtlGetCurrentServiceSessionId
 *     TppBarrierAdjust
 *     TppETWCallbackCancel
 */

void __fastcall TppIopCancelPendingCallbacks(__int64 a1)
{
  int v2; // edi
  _BYTE *v3; // rcx

  v2 = _InterlockedExchange((volatile __int32 *)(a1 + 280), 0);
  if ( v2 )
  {
    TppBarrierAdjust((volatile signed __int64 *)(a1 + 56), -v2, 0);
    if ( RtlGetCurrentServiceSessionId() )
    {
      v3 = (char *)NtCurrentPeb()->SharedData + 556;
    }
    else
    {
      v3 = (_BYTE *)(&SharedUserData + 902);
    }
    if ( *v3 )
    {
      TppETWCallbackCancel(*(_QWORD *)(a1 + 144), a1 + 200, a1 + 80, *(_QWORD *)(a1 + 88), *(_QWORD *)(a1 + 104), v2);
    }
  }
}
