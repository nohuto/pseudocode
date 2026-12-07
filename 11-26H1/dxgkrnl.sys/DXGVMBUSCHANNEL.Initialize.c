/*
 * XREFs of ?Initialize@DXGVMBUSCHANNEL@@IEAAJPEAXAEBU_GUID@@1PEBU_UNICODE_STRING@@E@Z
 * Callers:
 *     ?CreateVmBusChannel@@YAJPEAXPEAPEAVDXGVMBUSCHANNEL@@@Z
 * Callees:
 *     ??2@YAPEAX_KIW4DXGK_POOL_FLAGS@@@Z
 *     ?EnsureClientVmBusInterface@@YAJXZ
 *     ?EnsureServerVmBusInterface@@YAJXZ
 *     ?VmBusInterfaceDereference@@YAXXZ
 *     _guard_dispatch_icall
 *     DxgkLogInternalTriageEvent
 */

__int64 __fastcall DXGVMBUSCHANNEL::Initialize(
        DXGVMBUSCHANNEL *this,
        void *a2,
        const struct _GUID *a3,
        const struct _GUID *a4,
        const struct _UNICODE_STRING *a5,
        char a6)
{
  char v6; // r14
  _KEVENT *v8; // rax
  int v9; // eax
  __int64 v10; // rdx
  __int64 v11; // rbx
  const wchar_t *v12; // r9
  int v13; // eax
  __int64 v14; // rdi
  _QWORD *v15; // r14
  int v16; // eax
  const wchar_t *v17; // r9
  _QWORD *v18; // rbx
  int v19; // eax
  __int64 v20; // rdx
  __int64 v21; // rcx
  int v22; // eax
  __int64 v23; // r14
  int v24; // eax
  const wchar_t *v25; // r9
  int v26; // eax
  const wchar_t *v27; // r9
  int v28; // eax
  int v29; // eax
  int v30; // eax
  __int64 v31; // rcx
  int v32; // eax
  int v33; // eax
  __int128 v35; // [rsp+58h] [rbp-29h] BYREF
  __int128 v36; // [rsp+68h] [rbp-19h] BYREF
  _DWORD v37[2]; // [rsp+78h] [rbp-9h] BYREF
  __int64 v38; // [rsp+80h] [rbp-1h]
  __int64 (__fastcall *v39)(); // [rsp+88h] [rbp+7h]
  __int64 (__fastcall *v40)(); // [rsp+90h] [rbp+Fh]
  __int64 (__fastcall *v41)(); // [rsp+98h] [rbp+17h]
  __int64 (__fastcall *v42)(); // [rsp+A0h] [rbp+1Fh]

  v6 = a6;
  *((_BYTE *)this + 27) = a6 != 0;
  if ( a6 )
  {
    v13 = EnsureServerVmBusInterface();
    v14 = v13;
    if ( v13 < 0 )
    {
      WdLogSingleEntry2(2LL, v13, (__int64)this);
      WdLogGlobalForLineNumber = 211;
      DxgkLogInternalTriageEvent(
        0LL,
        0x40000LL,
        0xFFFFFFFFLL,
        L"EnsureServerVmBusInterface failed. Returning 0x%I64x",
        v14,
        (__int64)this,
        0LL,
        0LL,
        0LL);
      goto LABEL_9;
    }
  }
  else
  {
    v8 = (_KEVENT *)operator new(0x18uLL, 0x4B677844u, POOL_FLAG_NON_PAGED);
    *((_QWORD *)this + 4) = v8;
    if ( !v8 )
    {
      v11 = -1073741801LL;
      WdLogSingleEntry2(2LL, -1073741801LL, (__int64)this);
      v12 = L"m_pChannelStartEvent can't be allocated. Returning 0x%I64x";
      WdLogGlobalForLineNumber = 198;
      goto LABEL_5;
    }
    KeInitializeEvent(v8, NotificationEvent, 0);
    v9 = EnsureClientVmBusInterface();
    if ( v9 < 0 )
    {
      v11 = v9;
      WdLogSingleEntry2(2LL, v9, (__int64)this);
      v12 = L"EnsureClientVmBusInterface failed. Returning 0x%I64x";
      WdLogGlobalForLineNumber = 221;
LABEL_5:
      DxgkLogInternalTriageEvent(0LL, 0x40000LL, 0xFFFFFFFFLL, v12, v11, (__int64)this, 0LL, 0LL, 0LL);
      goto LABEL_34;
    }
  }
  v18 = (_QWORD *)((char *)this + 16);
  LOBYTE(v10) = a6;
  v19 = ((__int64 (__fastcall *)(_DRIVER_OBJECT *, __int64, char *))qword_14016A510)(
          g_pDriverObject->DriverObject,
          v10,
          (char *)this + 16);
  v14 = v19;
  if ( v19 < 0 )
  {
    WdLogSingleEntry2(2LL, v19, (__int64)this);
    WdLogGlobalForLineNumber = 234;
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"VmbChannelAllocate failed. Returning 0x%I64x",
      v14,
      (__int64)this,
      0LL,
      0LL,
      0LL);
    VmBusInterfaceDereference();
    goto LABEL_33;
  }
  LOBYTE(v20) = 1;
  ((void (__fastcall *)(_QWORD, __int64))qword_14016A5C8)(*v18, v20);
  v21 = *v18;
  if ( a6 )
  {
    v35 = DxgkVailVmBusChannel;
    v36 = DxgkVailVmBusChannelType;
    v22 = ((__int64 (__fastcall *)(__int64, __int128 *, __int128 *))qword_14016A788)(v21, &v36, &v35);
    LODWORD(v14) = v22;
    if ( v22 >= 0 )
    {
      if ( a2 )
      {
        v24 = ((__int64 (__fastcall *)(_QWORD))qword_14016A798)(*v18);
        LODWORD(v14) = v24;
        if ( v24 >= 0 )
        {
          goto LABEL_24;
        }
        v23 = v24;
        WdLogSingleEntry2(2LL, v24, (__int64)this);
        v25 = L"VmbServerChannelInitSetVmbusHandle failed. Returning 0x%I64x";
        WdLogGlobalForLineNumber = 268;
LABEL_22:
        DxgkLogInternalTriageEvent(0LL, 0x40000LL, 0xFFFFFFFFLL, v25, v23, (__int64)this, 0LL, 0LL, 0LL);
        if ( (int)v14 < 0 )
        {
          goto LABEL_9;
        }
        v6 = a6;
LABEL_24:
        v26 = ((__int64 (__fastcall *)(_QWORD, __int64))qword_14016A770)(*v18, 2LL);
        LODWORD(v14) = v26;
        if ( v26 < 0 )
        {
          WdLogSingleEntry2(2LL, v26, (__int64)this);
          v27 = L"VmbServerChannelInitSetFlags failed. Returning 0x%I64x";
          WdLogGlobalForLineNumber = 287;
LABEL_28:
          DxgkLogInternalTriageEvent(0LL, 0x40000LL, 0xFFFFFFFFLL, v27, (int)v14, (__int64)this, 0LL, 0LL, 0LL);
          goto LABEL_33;
        }
        goto LABEL_29;
      }
      LODWORD(v14) = -1073741811;
      WdLogSingleEntry2(2LL, -1073741811LL, (__int64)this);
      WdLogGlobalForLineNumber = 276;
      v23 = -1073741811LL;
    }
    else
    {
      v23 = v22;
      WdLogSingleEntry2(2LL, v22, (__int64)this);
      WdLogGlobalForLineNumber = 257;
    }
    v25 = L"VmbServerChannelInitSetTargetInterfaceId failed. Returning 0x%I64x";
    goto LABEL_22;
  }
  v28 = ((__int64 (__fastcall *)(__int64, __int128 *, __int128 *, _QWORD))qword_14016A600)(
          v21,
          &DxgkVailVmBusChannelType,
          &DxgkVailVmBusChannel,
          0LL);
  LODWORD(v14) = v28;
  if ( v28 < 0 )
  {
    WdLogSingleEntry2(2LL, v28, (__int64)this);
    v27 = L"VmbClientChannelInitSetTargetPnp failed. Returning 0x%I64x";
    WdLogGlobalForLineNumber = 301;
    goto LABEL_28;
  }
LABEL_29:
  if ( a5 )
  {
    ((void (__fastcall *)(_QWORD))qword_14016A570)(*v18);
  }
  v29 = ((__int64 (__fastcall *)(_QWORD, __int64))qword_14016A580)(*v18, 2048LL);
  v14 = v29;
  if ( v29 < 0 )
  {
    WdLogSingleEntry2(2LL, v29, (__int64)this);
    WdLogGlobalForLineNumber = 318;
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"VmbChannelInitSetMaximumPacketSize failed. Returning 0x%I64x",
      v14,
      (__int64)this,
      0LL,
      0LL,
      0LL);
  }
LABEL_33:
  if ( !v6 )
  {
LABEL_34:
    v15 = (_QWORD *)((char *)this + 16);
    v30 = ((__int64 (__fastcall *)(_QWORD, __int64, __int64))qword_14016A5F8)(*((_QWORD *)this + 2), 8LL, 8LL);
    v14 = v30;
    if ( v30 < 0 )
    {
      WdLogSingleEntry2(2LL, v30, (__int64)this);
      WdLogGlobalForLineNumber = 331;
      DxgkLogInternalTriageEvent(
        0LL,
        0x40000LL,
        0xFFFFFFFFLL,
        L"VmbClientChannelInitSetRingBufferPageCount failed. Returning 0x%I64x",
        v14,
        (__int64)this,
        0LL,
        0LL,
        0LL);
      v15 = (_QWORD *)((char *)this + 16);
      goto LABEL_43;
    }
    goto LABEL_10;
  }
LABEL_9:
  v15 = (_QWORD *)((char *)this + 16);
  if ( (int)v14 < 0 )
  {
LABEL_43:
    ((void (__fastcall *)(_QWORD))qword_14016A518)(*v15);
    *v15 = 0LL;
    VmBusInterfaceDereference();
    return (unsigned int)v14;
  }
LABEL_10:
  ((void (__fastcall *)(_QWORD, DXGVMBUSCHANNEL *))qword_14016A5D8)(*v15, this);
  v16 = ((__int64 (__fastcall *)(_QWORD, void *, _QWORD))qword_14016A588)(*v15, &ProcessRingPacket, 0LL);
  v14 = v16;
  if ( v16 < 0 )
  {
    WdLogSingleEntry2(2LL, v16, (__int64)this);
    v17 = L"VmbChannelInitSetProcessPacketCallbacks failed. Returning 0x%I64x";
    WdLogGlobalForLineNumber = 346;
LABEL_38:
    DxgkLogInternalTriageEvent(0LL, 0x40000LL, 0xFFFFFFFFLL, v17, v14, (__int64)this, 0LL, 0LL, 0LL);
    goto LABEL_43;
  }
  v31 = *v15;
  v39 = ProcessChannelClosed;
  v37[0] = 1;
  v40 = ProcessChannelSuspended;
  v41 = ProcessChannelStarted;
  v42 = ProcessChannelPostStarted;
  v37[1] = 48;
  v38 = 0LL;
  v32 = ((__int64 (__fastcall *)(__int64, _DWORD *))qword_14016A590)(v31, v37);
  v14 = v32;
  if ( v32 < 0 )
  {
    WdLogSingleEntry2(2LL, v32, (__int64)this);
    v17 = L"VmbChannelInitSetStateChangeCallbacks failed. Returning 0x%I64x";
    WdLogGlobalForLineNumber = 368;
    goto LABEL_38;
  }
  if ( !a6 )
  {
    v33 = ((__int64 (__fastcall *)(_QWORD))qword_14016A540)(*v15);
    v14 = v33;
    if ( v33 < 0 )
    {
      WdLogSingleEntry2(2LL, v33, (__int64)this);
      v17 = L"VmbChannelEnable failed. Returning 0x%I64x";
      WdLogGlobalForLineNumber = 379;
      goto LABEL_38;
    }
    *((_BYTE *)this + 24) = 1;
  }
  return (unsigned int)v14;
}
