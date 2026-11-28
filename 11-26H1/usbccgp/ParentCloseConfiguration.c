/*
 * XREFs of ParentCloseConfiguration @ 0x140012A8C
 * Callers:
 *     HandleFdoStop @ 0x14001389C (HandleFdoStop.c)
 * Callees:
 *     USBD_UrbAllocate @ 0x14000136C (USBD_UrbAllocate.c)
 *     USBD_UrbFree @ 0x1400015BC (USBD_UrbFree.c)
 *     SubmitUrb @ 0x1400016B8 (SubmitUrb.c)
 *     WPP_RECORDER_SF_d @ 0x14000A9BC (WPP_RECORDER_SF_d.c)
 */

void __fastcall ParentCloseConfiguration(__int64 a1)
{
  USBD_HANDLE v2; // rcx
  NTSTATUS v3; // eax
  __int64 v4; // r8
  __int64 v5; // r9
  _UNKNOWN **v6; // rdx
  int v7; // eax
  _UNKNOWN **v8; // rdx
  __int64 v9; // [rsp+20h] [rbp-18h]
  NTSTATUS v10; // [rsp+28h] [rbp-10h]
  __int64 v11; // [rsp+28h] [rbp-10h]
  PURB Urb; // [rsp+40h] [rbp+8h] BYREF

  v2 = *(USBD_HANDLE *)(a1 + 1344);
  Urb = 0LL;
  v3 = USBD_UrbAllocate(v2, &Urb);
  if ( v3 >= 0 )
  {
    Urb->UrbHeader.Length = 88;
    Urb->UrbHeader.Function = 0;
    Urb->UrbSelectInterface.ConfigurationHandle = 0LL;
    v7 = SubmitUrb(a1, (_FILE_OBJECT *)Urb, v4, v5, v9, 1);
    if ( v7 < 0 )
    {
      v8 = &WPP_RECORDER_INITIALIZED;
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        LODWORD(v11) = v7;
        LOBYTE(v8) = 2;
        WPP_RECORDER_SF_d(
          *(_QWORD *)(a1 + 1368),
          (_DWORD)v8,
          8,
          18,
          (__int64)&WPP_67f943e5aefd342b55897d48a43d0d27_Traceguids,
          v11);
      }
    }
    USBD_UrbFree(*(USBD_HANDLE *)(a1 + 1344), Urb);
  }
  else
  {
    v6 = &WPP_RECORDER_INITIALIZED;
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      v10 = v3;
      LOBYTE(v6) = 2;
      WPP_RECORDER_SF_d(
        *(_QWORD *)(a1 + 1368),
        (_DWORD)v6,
        8,
        17,
        (__int64)&WPP_67f943e5aefd342b55897d48a43d0d27_Traceguids,
        v10);
    }
  }
}
