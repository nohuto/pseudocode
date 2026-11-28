/*
 * XREFs of PciD3ColdSupportInterface_GetIdleWakeInfo @ 0x140079B90
 * Callers:
 *     <none>
 * Callees:
 *     WPP_RECORDER_SF_DDDdddddD @ 0x14001FA60 (WPP_RECORDER_SF_DDDdddddD.c)
 *     WPP_RECORDER_SF_DDD @ 0x14001FC1C (WPP_RECORDER_SF_DDD_ea_14001FC1C.c)
 *     _guard_dispatch_icall @ 0x14003E1B0 (_guard_dispatch_icall.c)
 */

__int64 __fastcall PciD3ColdSupportInterface_GetIdleWakeInfo(__int64 a1, int a2, _DWORD *a3)
{
  __int64 (__fastcall *v3)(_QWORD); // rax
  __int64 result; // rax
  unsigned __int16 v8; // r9
  __int64 v9; // rax
  int v10; // eax
  char v11; // cl
  int v12; // [rsp+20h] [rbp-58h]

  v3 = *(__int64 (__fastcall **)(_QWORD))(a1 + 1600);
  if ( !v3 || (result = v3(*(_QWORD *)(a1 + 1568)), (int)result < 0) )
  {
    if ( a2 != 1 )
      return 3221225474LL;
    if ( *(_QWORD *)(a1 + 208) && !*(&WPP_MAIN_CB.AlignmentRequirement + 1) )
    {
      if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
        || BYTE4(WPP_MAIN_CB.DeviceLock.Header.WaitListHead.Blink) )
      {
        goto LABEL_52;
      }
      v8 = 47;
LABEL_51:
      WPP_RECORDER_SF_DDD(
        *(_QWORD *)(*(_QWORD *)(a1 + 144) + 1248LL),
        4u,
        6u,
        v8,
        (__int64)&WPP_69eacb1a8bbe3be053508f71c5081f63_Traceguids,
        *(_DWORD *)(a1 + 32),
        *(_DWORD *)(a1 + 36) & 0x1F,
        (*(_DWORD *)(a1 + 36) >> 5) & 7);
LABEL_52:
      *a3 = 0;
      return 0LL;
    }
    v9 = *(_QWORD *)(a1 + 144);
    if ( !*(_QWORD *)(v9 + 176) )
    {
      if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
        || BYTE4(WPP_MAIN_CB.DeviceLock.Header.WaitListHead.Blink) )
      {
        goto LABEL_52;
      }
      v8 = 48;
      goto LABEL_51;
    }
    if ( (*(_DWORD *)(v9 + 320) != 3
       || (*(_BYTE *)(*(_QWORD *)(v9 + 168) + 72LL) & 4) == 0
       && (PciSystemWideHackFlags & 0x80u) == 0LL
       && ((__int64)WPP_MAIN_CB.Dpc.DeferredContext & 4) == 0
       || !*(_QWORD *)(*(_QWORD *)(a1 + 144) + 176LL))
      && *(int *)(*(_QWORD *)(a1 + 144) + 428LL) <= 1 )
    {
      if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
        || BYTE4(WPP_MAIN_CB.DeviceLock.Header.WaitListHead.Blink) )
      {
        goto LABEL_52;
      }
      v8 = 49;
      goto LABEL_51;
    }
    if ( !_bittest64((const signed __int64 *)(a1 + 1712), 0x33u) && *(_BYTE *)(a1 + 45) == 6 && *(_BYTE *)(a1 + 46) == 4 )
    {
      v10 = *(_DWORD *)(a1 + 1420);
      if ( v10 != 3 && v10 != 4 )
      {
        if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
          || BYTE4(WPP_MAIN_CB.DeviceLock.Header.WaitListHead.Blink) )
        {
          goto LABEL_52;
        }
        v8 = 50;
        goto LABEL_51;
      }
    }
    if ( _bittest64((const signed __int64 *)(a1 + 1744), 0x2Eu) )
    {
      if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
        || BYTE4(WPP_MAIN_CB.DeviceLock.Header.WaitListHead.Blink) )
      {
        goto LABEL_52;
      }
      v8 = 51;
      goto LABEL_51;
    }
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
      && !BYTE4(WPP_MAIN_CB.DeviceLock.Header.WaitListHead.Blink) )
    {
      WPP_RECORDER_SF_DDDdddddD(
        *(_QWORD *)(*(_QWORD *)(a1 + 144) + 1248LL),
        (unsigned __int8)*(_DWORD *)(a1 + 36) >> 5,
        (*(unsigned __int8 *)(a1 + 1384) >> 4) & 1,
        (*(unsigned __int8 *)(a1 + 1384) >> 5) & 1,
        v12);
    }
    v11 = *(_BYTE *)(a1 + 1384);
    if ( v11 >= 0 || *(int *)(*(_QWORD *)(a1 + 144) + 428LL) <= 1 )
    {
      if ( (v11 & 0x40) != 0 )
      {
        *a3 = 4;
      }
      else if ( (v11 & 0x20) != 0 )
      {
        *a3 = 3;
      }
      else if ( (v11 & 0x10) != 0 )
      {
        *a3 = 2;
      }
      else
      {
        if ( (v11 & 8) == 0 )
        {
          if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
            || BYTE4(WPP_MAIN_CB.DeviceLock.Header.WaitListHead.Blink) )
          {
            goto LABEL_52;
          }
          v8 = 53;
          goto LABEL_51;
        }
        *a3 = 1;
      }
    }
    else
    {
      *a3 = 5;
    }
    return 0LL;
  }
  return result;
}
