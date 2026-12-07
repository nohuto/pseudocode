/*
 * XREFs of TtmiTerminalMonitorControl
 * Callers:
 *     TtmSessionMonitorControl
 * Callees:
 *     TtmiLogEnterProximity
 *     TtmiLogError
 *     TtmiScheduleSessionWorker
 *     TtmiSetPendingOnOffRequest
 *     TtmpExitProximity
 */

__int64 __fastcall TtmiTerminalMonitorControl(__int64 a1, __int64 a2, int a3, int a4)
{
  unsigned int v4; // edi
  int v8; // r9d
  char v9; // r8
  int v11; // eax
  int v12; // ecx

  v4 = 0;
  if ( a4 )
  {
    v8 = a4 - 1;
    if ( v8 )
    {
      if ( v8 != 1 )
      {
        v4 = -1073741811;
        TtmiLogError("TtmiTerminalMonitorControl", 1496, -1, -1073741811);
        return v4;
      }
      v9 = 1;
      if ( (unsigned int)(*(_DWORD *)(a2 + 276) - 2) <= 1 )
      {
        return 255;
      }
    }
    else
    {
      if ( a3 == 22 )
      {
        TtmpExitProximity(a1, (_DWORD *)a2, 0);
        return v4;
      }
      v9 = 1;
    }
LABEL_10:
    TtmiSetPendingOnOffRequest(a1, (_DWORD *)a2, v9, a3, 1129145683);
    return v4;
  }
  v9 = 0;
  if ( a3 != 22 )
  {
    goto LABEL_10;
  }
  v11 = *(_DWORD *)(a2 + 36);
  if ( (v11 & 8) == 0 )
  {
    *(_QWORD *)(a2 + 256) = -1LL;
    v12 = ++*(_DWORD *)(a2 + 268);
    *(_DWORD *)(a2 + 36) = v11 | 8;
    TtmiLogEnterProximity(v12);
    *(_DWORD *)(a2 + 36) |= 4u;
    TtmiScheduleSessionWorker(a1, 2);
  }
  return v4;
}
