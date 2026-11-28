/*
 * XREFs of DispatchPdoWaitWake @ 0x140008FF4
 * Callers:
 *     DispatchPdoPower @ 0x140004BA4 (DispatchPdoPower.c)
 * Callees:
 *     WPP_RECORDER_SF_ @ 0x140008434 (WPP_RECORDER_SF_.c)
 *     CheckParentWaitWake @ 0x140009264 (CheckParentWaitWake.c)
 *     WPP_RECORDER_SF_qq @ 0x1400093E0 (WPP_RECORDER_SF_qq.c)
 *     PrepareRemoteWakeNotificationIrp @ 0x14000A730 (PrepareRemoteWakeNotificationIrp.c)
 *     WPP_RECORDER_SF_qqd @ 0x14000CA38 (WPP_RECORDER_SF_qqd.c)
 */

__int64 __fastcall DispatchPdoWaitWake(__int64 a1, _IRP *a2)
{
  __int64 v2; // rbx
  _IRP *v3; // r15
  int v5; // edx
  KIRQL v6; // r13
  int v7; // edx
  int v8; // esi
  int v10; // r9d

  v2 = *(_QWORD *)(a1 + 232);
  v3 = a2;
  if ( *(_DWORD *)(a1 + 20) == 8 )
  {
    v8 = -1073741436;
    if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      return (unsigned int)v8;
    v10 = 54;
    goto LABEL_18;
  }
  if ( !*(_BYTE *)(v2 + 1362) || *(_BYTE *)(*(_QWORD *)(a1 + 384) + 57LL) )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      LOBYTE(a2) = 4;
      WPP_RECORDER_SF_qq(
        *(_QWORD *)(v2 + 1368),
        (_DWORD)a2,
        3,
        56,
        (__int64)&WPP_6d8a51a08a9b3edb1d37cbc5358a5e6d_Traceguids,
        *(_QWORD *)(a1 + 224),
        (char)v3);
    }
    v6 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v2 + 400));
    if ( *(_QWORD *)(a1 + 96) == a1 + 96 )
    {
      KeReleaseSpinLock((PKSPIN_LOCK)(v2 + 400), v6);
      if ( !*(_BYTE *)(v2 + 1362) || (v8 = PrepareRemoteWakeNotificationIrp(v2, a1), v8 >= 0) )
      {
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          LOBYTE(v7) = 4;
          WPP_RECORDER_SF_(*(_QWORD *)(v2 + 1368), v7, 3, 57, (__int64)&WPP_6d8a51a08a9b3edb1d37cbc5358a5e6d_Traceguids);
        }
        IoCsqInsertIrp((PIO_CSQ)(a1 + 32), v3, 0LL);
        if ( *(_BYTE *)(v2 + 1362) )
          IofCallDriver(*(PDEVICE_OBJECT *)(v2 + 40), *(PIRP *)(*(_QWORD *)(a1 + 384) + 40LL));
        CheckParentWaitWake((PVOID)v2);
        return 259;
      }
    }
    else
    {
      v8 = -2147483631;
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        LOBYTE(v5) = 2;
        WPP_RECORDER_SF_qqd(
          *(_QWORD *)(v2 + 1368),
          v5,
          3,
          58,
          (__int64)&WPP_6d8a51a08a9b3edb1d37cbc5358a5e6d_Traceguids,
          *(_QWORD *)(a1 + 224),
          (char)v3,
          17);
      }
      KeReleaseSpinLock((PKSPIN_LOCK)(v2 + 400), v6);
    }
  }
  else
  {
    v8 = -1073741436;
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      v10 = 55;
LABEL_18:
      LOBYTE(a2) = 2;
      WPP_RECORDER_SF_qqd(
        *(_QWORD *)(v2 + 1368),
        (_DWORD)a2,
        8,
        v10,
        (__int64)&WPP_6d8a51a08a9b3edb1d37cbc5358a5e6d_Traceguids,
        *(_QWORD *)(a1 + 224),
        (char)v3,
        132);
    }
  }
  return (unsigned int)v8;
}
