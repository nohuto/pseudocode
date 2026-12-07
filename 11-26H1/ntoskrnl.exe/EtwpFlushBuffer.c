/*
 * XREFs of EtwpFlushBuffer
 * Callers:
 *     EtwpBufferingModeFlush
 *     EtwpFlushActiveBuffers
 * Callees:
 *     EtwpFileModeCompress
 *     EtwpFlushBufferToLogfile
 *     EtwpRealtimeDeliverBuffer
 *     EtwpRealtimeSaveBuffer
 *     EtwpSendSessionNotification
 *     memset_0
 */

__int64 __fastcall EtwpFlushBuffer(__int64 a1, __int64 a2, __int16 a3)
{
  char v4; // di
  __int64 v5; // rcx
  ULONG *v6; // rsi
  int v7; // r14d
  int v8; // edi
  int v9; // ebp
  int v11; // eax
  int v12; // eax

  v4 = a3;
  v5 = *(unsigned int *)(a2 + 4);
  v6 = (ULONG *)a2;
  if ( !(_DWORD)v5 )
  {
    v5 = *(unsigned int *)(a2 + 8);
  }
  *(_DWORD *)(a2 + 48) = v5;
  if ( (_DWORD)v5 == 72 && a3 != 1 )
  {
    goto LABEL_15;
  }
  *(_WORD *)(a2 + 52) = a3 | 0x20;
  if ( (*(_QWORD *)(a1 + 800) || (a3 & 0x40) == 0) && *(_DWORD *)a2 - (int)v5 > 0 )
  {
    memset_0((void *)(a2 + v5), 255, *(_DWORD *)a2 - (int)v5);
  }
  if ( v6[12] == 72 )
  {
LABEL_15:
    v7 = -2147483614;
    if ( (v4 & 1) == 0 )
    {
      return 0LL;
    }
  }
  else
  {
    v7 = 0;
  }
  v8 = -1073741823;
  v9 = -1073741823;
  if ( (*(_DWORD *)(a1 + 816) & 8) != 0 )
  {
    if ( !*(_DWORD *)(a1 + 344) || *(_DWORD *)(a1 + 424) || (v8 = EtwpRealtimeDeliverBuffer(a1, (__int64)v6), v8 < 0) )
    {
      if ( v7 != -2147483614 )
      {
        v8 = EtwpRealtimeSaveBuffer(a1, v6);
        goto LABEL_20;
      }
    }
    else if ( v7 != -2147483614 )
    {
LABEL_20:
      if ( v8 < 0 )
      {
        EtwpSendSessionNotification(a1, 4, v8);
      }
      goto LABEL_22;
    }
    if ( !*(_DWORD *)(a1 + 344) || *(_DWORD *)(a1 + 424) )
    {
      v8 = 0;
      goto LABEL_22;
    }
    goto LABEL_20;
  }
LABEL_22:
  if ( *(_QWORD *)(a1 + 800) )
  {
    v11 = *(_DWORD *)(a1 + 12);
    if ( (v11 & 0x4000000) != 0 && (v11 & 1) != 0 && !(unsigned int)EtwpFileModeCompress(a1, (__int64)v6) )
    {
      v6 = *(ULONG **)(a1 + 1416);
    }
    v12 = EtwpFlushBufferToLogfile(a1, v6);
    v9 = v12;
    if ( v12 < 0 )
    {
      EtwpSendSessionNotification(a1, 3, v12);
    }
  }
  if ( (int)(v8 + 0x80000000) < 0 || v8 == -1073741432 || v9 >= 0 )
  {
    return 0LL;
  }
  if ( v9 != -1073741823 )
  {
    return (unsigned int)v9;
  }
  return (unsigned int)v8;
}
