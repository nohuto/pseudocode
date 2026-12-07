/*
 * XREFs of ?MonitorStateChangeCallback@@YAJPEAVDXGADAPTER@@PEAX@Z
 * Callers:
 *     ?MonitorStateChangeThread@@YAXPEAX@Z
 * Callees:
 *     ?MakeAdapterActive@DXGADAPTER@@QEAAXXZ
 *     ?MakeAdapterIdle@DXGADAPTER@@QEAAXXZ
 */

__int64 __fastcall MonitorStateChangeCallback(struct DXGADAPTER *a1, _BYTE *a2)
{
  if ( a2[40] )
  {
    DXGADAPTER::MakeAdapterActive(a1);
  }
  else
  {
    DXGADAPTER::MakeAdapterIdle(a1);
  }
  return 0LL;
}
