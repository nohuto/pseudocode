/*
 * XREFs of PiUEventQueuePendingEvent
 * Callers:
 *     PiUEventNotifyClient
 * Callees:
 *     <none>
 */

__int64 __fastcall PiUEventQueuePendingEvent(__int64 a1, _QWORD *a2)
{
  _QWORD *v2; // r8
  __int64 result; // rax

  if ( *(_DWORD *)(a1 + 128) >= 0x10000u )
  {
    return 3221225473LL;
  }
  v2 = *(_QWORD **)(a1 + 120);
  if ( *v2 != a1 + 112 )
  {
    __fastfail(3u);
  }
  *a2 = a1 + 112;
  result = 0LL;
  a2[1] = v2;
  *v2 = a2;
  *(_QWORD *)(a1 + 120) = a2;
  ++*(_DWORD *)(a1 + 128);
  return result;
}
