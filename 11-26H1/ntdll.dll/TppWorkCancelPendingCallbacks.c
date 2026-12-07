/*
 * XREFs of TppWorkCancelPendingCallbacks
 * Callers:
 *     TppWorkCallbackPrologRelease
 * Callees:
 *     RtlGetCurrentServiceSessionId
 *     TppBarrierAdjust
 *     TppETWCallbackCancel
 */

int __fastcall TppWorkCancelPendingCallbacks(__int64 a1)
{
  struct _PEB *v2; // rax
  signed __int32 v3; // edi
  bool v4; // zf
  unsigned int v5; // edi
  _BYTE *v6; // rcx

  _m_prefetchw((const void *)(a1 + 232));
  LODWORD(v2) = *(_DWORD *)(a1 + 232);
  if ( (unsigned int)v2 >= 2 )
  {
    _m_prefetchw((const void *)(a1 + 232));
    v3 = *(_DWORD *)(a1 + 232);
    do
    {
      LODWORD(v2) = _InterlockedCompareExchange((volatile signed __int32 *)(a1 + 232), v3 & 1, v3);
      v4 = v3 == (_DWORD)v2;
      v3 = (int)v2;
    }
    while ( !v4 );
    v5 = (unsigned int)v2 >> 1;
    if ( (unsigned int)v2 >> 1 )
    {
      TppBarrierAdjust((volatile signed __int64 *)(a1 + 56), -v5, 0);
      LODWORD(v2) = RtlGetCurrentServiceSessionId();
      if ( (_DWORD)v2 )
      {
        v2 = NtCurrentPeb();
        v6 = (char *)v2->SharedData + 556;
      }
      else
      {
        v6 = (_BYTE *)(&SharedUserData + 902);
      }
      if ( *v6 )
      {
        LODWORD(v2) = TppETWCallbackCancel(
                        *(_QWORD *)(a1 + 144),
                        a1 + 200,
                        *(_QWORD *)(a1 + 80),
                        *(_QWORD *)(a1 + 88),
                        *(_QWORD *)(a1 + 104),
                        v5);
      }
    }
  }
  return (int)v2;
}
