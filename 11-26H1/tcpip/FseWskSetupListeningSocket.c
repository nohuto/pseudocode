/*
 * XREFs of FseWskSetupListeningSocket @ 0x1401BDB2C
 * Callers:
 *     FseWskOpStartListen @ 0x1401BD9D0 (FseWskOpStartListen.c)
 * Callees:
 *     WPP_SF_d @ 0x1401563CC (WPP_SF_d.c)
 *     WPP_SF_qq @ 0x1401756E4 (WPP_SF_qq.c)
 *     FseFreeSocketOpContext @ 0x1401BF974 (FseFreeSocketOpContext.c)
 *     __security_check_cookie @ 0x1401C5A80 (__security_check_cookie.c)
 *     _guard_dispatch_icall @ 0x1401C5C10 (_guard_dispatch_icall.c)
 */

__int64 __fastcall FseWskSetupListeningSocket(_QWORD *a1, _QWORD *a2)
{
  __int64 v2; // r15
  __int64 v4; // rbx
  KIRQL v6; // al
  volatile LONG *v7; // rcx
  KIRQL v8; // dl
  __int64 **v9; // rsi
  __int64 v10; // rax
  __int64 v11; // rax
  int v12; // r9d
  PDEVICE_OBJECT v13; // rcx
  unsigned __int16 v14; // dx
  __int64 v15; // rcx
  __int64 v16; // rax
  int v17; // eax
  __int64 *v18; // r12
  __int64 v19; // r13
  __int128 v20; // xmm0
  __int64 v21; // rax
  int v22; // r9d
  __int64 v23; // rax
  KIRQL v24; // bl
  struct _KEVENT Event; // [rsp+60h] [rbp-39h] BYREF
  __int128 v27; // [rsp+78h] [rbp-21h] BYREF
  _BYTE v28[36]; // [rsp+88h] [rbp-11h] BYREF

  v2 = a2[4];
  v4 = a2[5];
  v27 = 0LL;
  memset(&Event, 0, sizeof(Event));
  v6 = ExAcquireSpinLockExclusive((PEX_SPIN_LOCK)(v2 + 44));
  v7 = (volatile LONG *)(v2 + 44);
  v8 = v6;
  if ( *(_BYTE *)(v2 + 41) )
    goto LABEL_23;
  v9 = (__int64 **)(v2 + 32);
  ExReleaseSpinLockExclusive(v7, v6);
  KeInitializeEvent(&Event, SynchronizationEvent, 0);
  if ( *(_QWORD *)(v2 + 32) )
  {
    IoReuseIrp((PIRP)v4, -1073741823);
    v10 = *(_QWORD *)(v4 + 184);
    *(_QWORD *)(v10 - 16) = &FseWskSyncIrpCompletionRoutine;
    *(_QWORD *)(v10 - 8) = &Event;
    *(_BYTE *)(v10 - 69) = -32;
    (*(void (__fastcall **)(__int64 *, __int64))(**v9 + 8))(*v9, v4);
    KeWaitForSingleObject(&Event, Executive, 0, 0, 0LL);
    *v9 = 0LL;
    IoReuseIrp((PIRP)v4, -1073741823);
LABEL_4:
    v11 = *(_QWORD *)(v4 + 184);
    *(_QWORD *)(v11 - 16) = &FseWskSyncIrpCompletionRoutine;
    *(_QWORD *)(v11 - 8) = &Event;
    *(_BYTE *)(v11 - 69) = -32;
    (*(void (__fastcall **)(_QWORD, __int64, __int64))(a1[1] + 8LL))(*a1, 34LL, 1LL);
    KeWaitForSingleObject(&Event, Executive, 0, 0, 0LL);
    v12 = *(_DWORD *)(v4 + 48);
    if ( v12 < 0 )
    {
      v13 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u )
      {
        v14 = 11;
LABEL_12:
        WPP_SF_d(*((_QWORD *)v13 + 3), v14, (__int64)&WPP_768185f8a52a3ec4eb69bcc4141700e8_Traceguids, v12);
        return FseFreeSocketOpContext(a2);
      }
      return FseFreeSocketOpContext(a2);
    }
    v18 = *(__int64 **)(v4 + 56);
    v19 = *v18;
    memset(v28, 0, sizeof(v28));
    strcpy(v28, "\"");
    v20 = *(_OWORD *)(*((_QWORD *)gPtClientGlobals + 14) + 24LL);
    *(GUID *)&v28[20] = GUID_PORTTRACKER_SERVICE_ID;
    *(_OWORD *)&v28[4] = v20;
    IoReuseIrp((PIRP)v4, -1073741823);
    v21 = *(_QWORD *)(v4 + 184);
    *(_QWORD *)(v21 - 16) = &FseWskSyncIrpCompletionRoutine;
    *(_QWORD *)(v21 - 8) = &Event;
    *(_BYTE *)(v21 - 69) = -32;
    (*(void (__fastcall **)(__int64 *, _BYTE *, _QWORD, __int64))(v19 + 16))(v18, v28, 0LL, v4);
    KeWaitForSingleObject(&Event, Executive, 0, 0, 0LL);
    v22 = *(_DWORD *)(v4 + 48);
    if ( v22 < 0 )
    {
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u )
        WPP_SF_d(
          *((_QWORD *)WPP_GLOBAL_Control + 3),
          0xCu,
          (__int64)&WPP_768185f8a52a3ec4eb69bcc4141700e8_Traceguids,
          v22);
      if ( v18 )
      {
        *(_BYTE *)(v2 + 40) = 1;
        IoReuseIrp((PIRP)v4, -1073741823);
        v23 = *(_QWORD *)(v4 + 184);
        *(_QWORD *)(v23 - 16) = &FseWskSyncIrpCompletionRoutine;
        *(_QWORD *)(v23 - 8) = &Event;
        *(_BYTE *)(v23 - 69) = -32;
        (*(void (__fastcall **)(__int64 *, __int64))(v19 + 8))(v18, v4);
        KeWaitForSingleObject(&Event, Executive, 0, 0, 0LL);
      }
      return FseFreeSocketOpContext(a2);
    }
    v24 = ExAcquireSpinLockExclusive((PEX_SPIN_LOCK)(v2 + 44));
    *v9 = v18;
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u )
      WPP_SF_qq(
        *((_QWORD *)WPP_GLOBAL_Control + 3),
        0xDu,
        (__int64)&WPP_768185f8a52a3ec4eb69bcc4141700e8_Traceguids,
        v2 + 32,
        a2);
    v8 = v24;
    v7 = (volatile LONG *)(v2 + 44);
LABEL_23:
    ExReleaseSpinLockExclusive(v7, v8);
    return FseFreeSocketOpContext(a2);
  }
  v15 = *a1;
  *(_QWORD *)&v27 = &NPI_WSK_INTERFACE_ID;
  v16 = a1[1];
  DWORD2(v27) = 512;
  v17 = (*(__int64 (__fastcall **)(__int64, __int64, __int64, __int128 *, _QWORD, _QWORD, _QWORD, _QWORD))(v16 + 24))(
          v15,
          7LL,
          16LL,
          &v27,
          0LL,
          0LL,
          0LL,
          0LL);
  if ( v17 >= 0 )
    goto LABEL_4;
  v13 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u )
  {
    v14 = 10;
    v12 = v17;
    goto LABEL_12;
  }
  return FseFreeSocketOpContext(a2);
}
