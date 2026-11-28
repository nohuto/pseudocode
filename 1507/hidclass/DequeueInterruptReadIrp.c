/*
 * XREFs of DequeueInterruptReadIrp @ 0x1C000EBE0
 * Callers:
 *     HidpIrpMajorClose @ 0x1C00039F0 (HidpIrpMajorClose.c)
 *     CompleteAllPendingReadsForCollection @ 0x1C000D4A0 (CompleteAllPendingReadsForCollection.c)
 * Callees:
 *     WPP_RECORDER_SF_ @ 0x1C0004400 (WPP_RECORDER_SF_.c)
 */

_QWORD **__fastcall DequeueInterruptReadIrp(__int64 a1, __int64 a2)
{
  __int64 v2; // rsi
  _QWORD **v3; // rbx
  _QWORD **v5; // rcx
  _QWORD **v6; // rbx
  _QWORD *v7; // rax
  _QWORD *v8; // rax

  v2 = a2;
  v3 = 0LL;
  if ( LOWORD(WPP_GLOBAL_Control->DeviceType) )
  {
    LOBYTE(a2) = 5;
    WPP_RECORDER_SF_(
      WPP_GLOBAL_Control->DeviceExtension,
      a2,
      5,
      15,
      (__int64)&WPP_d865506b90d5d6b09e3df1402f560934_Traceguids);
  }
  v5 = (_QWORD **)(v2 + 16);
  do
  {
    if ( *v5 == v5 )
      break;
    v6 = (_QWORD **)*v5;
    v7 = (_QWORD *)**v5;
    if ( (_QWORD **)(*v5)[1] != v5 || (_QWORD **)v7[1] != v6 )
      __fastfail(3u);
    *v5 = v7;
    v3 = v6 - 21;
    v7[1] = v5;
    if ( _InterlockedExchange64((volatile __int64 *)v3 + 13, 0LL) )
    {
      _InterlockedDecrement((volatile signed __int32 *)(a1 + 8));
    }
    else
    {
      v8 = v3 + 21;
      v3 = 0LL;
      v8[1] = v8;
      *v8 = v8;
    }
  }
  while ( !v3 );
  if ( LOWORD(WPP_GLOBAL_Control->DeviceType) )
  {
    LOBYTE(a2) = 5;
    WPP_RECORDER_SF_(
      WPP_GLOBAL_Control->DeviceExtension,
      a2,
      5,
      16,
      (__int64)&WPP_d865506b90d5d6b09e3df1402f560934_Traceguids);
  }
  return v3;
}
