/*
 * XREFs of HidpProcessInterruptReport @ 0x180003590
 * Callers:
 *     HidpDistributeInterruptReport @ 0x1800030A0 (HidpDistributeInterruptReport.c)
 * Callees:
 *     WPP_RECORDER_AND_TRACE_SF_qqd @ 0x180001E2C (WPP_RECORDER_AND_TRACE_SF_qqd.c)
 *     _tlgWriteTransfer_EtwWriteTransfer @ 0x18000F6B4 (_tlgWriteTransfer_EtwWriteTransfer.c)
 *     TraceLoggingGetCollectionDescFailed @ 0x18001DD34 (TraceLoggingGetCollectionDescFailed.c)
 *     MicrosoftTelemetryAssertTriggeredArgsMsgKM @ 0x18001DE24 (MicrosoftTelemetryAssertTriggeredArgsMsgKM.c)
 *     WPP_RECORDER_AND_TRACE_SF_qdLd @ 0x180022020 (WPP_RECORDER_AND_TRACE_SF_qdLd.c)
 *     TraceLoggingGetClassCollectionFailed @ 0x18002327C (TraceLoggingGetClassCollectionFailed.c)
 *     __security_check_cookie @ 0x180028010 (__security_check_cookie.c)
 *     memmove @ 0x180028140 (memmove.c)
 */

__int64 __fastcall HidpProcessInterruptReport(__int64 a1, __int64 a2, void *a3, unsigned int a4, _QWORD *a5)
{
  KSPIN_LOCK *v5; // r12
  __int64 v6; // r13
  size_t v7; // r15
  KIRQL v10; // al
  _QWORD *v11; // r9
  _QWORD **v12; // rdx
  _QWORD *v13; // rsi
  _QWORD *v14; // rdi
  _QWORD *v15; // rcx
  _QWORD *v16; // rax
  __int64 v17; // rcx
  __int64 v18; // rbp
  void *v19; // r13
  __int64 Pool2; // rax
  int v21; // edx
  int v22; // r8d
  _QWORD *v23; // r14
  _QWORD *v24; // rax
  __int64 v25; // rcx
  _QWORD *v26; // rcx
  int v27; // ebp
  PVOID v29; // rax
  unsigned int v30; // eax
  __int64 v31; // r15
  int v32; // r10d
  __int64 v33; // r9
  __int64 v34; // rbx
  unsigned int i; // ecx
  unsigned __int8 *v36; // rdx
  __int64 v37; // r9
  __int64 v38; // r14
  unsigned int j; // edx
  char *v40; // r8
  unsigned int v41; // r10d
  char *v42; // rbx
  unsigned int k; // edx
  char *v44; // rax
  unsigned int v45; // ebx
  unsigned int v46; // r14d
  PDEVICE_OBJECT v47; // rcx
  char v48; // dl
  char v49; // r8
  _QWORD *v50; // rbx
  __int64 v51; // rcx
  signed __int64 v52; // rax
  PDEVICE_OBJECT v53; // rcx
  char v54; // dl
  KIRQL v55; // [rsp+60h] [rbp-E8h]
  unsigned int v56; // [rsp+64h] [rbp-E4h]
  __int16 v57; // [rsp+68h] [rbp-E0h] BYREF
  __int16 v58; // [rsp+6Ch] [rbp-DCh] BYREF
  _QWORD *v59; // [rsp+70h] [rbp-D8h]
  int v60; // [rsp+78h] [rbp-D0h] BYREF
  void *Src; // [rsp+80h] [rbp-C8h]
  __int64 v62; // [rsp+88h] [rbp-C0h]
  _QWORD *v63; // [rsp+90h] [rbp-B8h]
  char v64[32]; // [rsp+A0h] [rbp-A8h] BYREF
  __int16 *v65; // [rsp+C0h] [rbp-88h]
  __int64 v66; // [rsp+C8h] [rbp-80h]
  __int16 *v67; // [rsp+D0h] [rbp-78h]
  __int64 v68; // [rsp+D8h] [rbp-70h]
  int *v69; // [rsp+E0h] [rbp-68h]
  __int64 v70; // [rsp+E8h] [rbp-60h]

  v5 = (KSPIN_LOCK *)(a2 + 72);
  v6 = a1;
  v62 = a1;
  v7 = a4;
  Src = a3;
  v63 = a5;
  v10 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a2 + 72));
  v11 = *(_QWORD **)(a2 + 8);
  v12 = (_QWORD **)(a2 + 24);
  v59 = v11;
  v13 = 0LL;
  v55 = v10;
LABEL_2:
  v14 = 0LL;
  do
  {
    v15 = *v12;
    if ( *v12 == v12 )
    {
      Pool2 = ExAllocatePool2(64LL, (unsigned int)(v7 + 20), 1130654024LL);
      v23 = (_QWORD *)Pool2;
      if ( !Pool2 )
      {
        v27 = -1073741670;
        LOBYTE(v21) = WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
                   && (HIDWORD(WPP_GLOBAL_Control->Timer) & 0x10) != 0
                   && BYTE1(WPP_GLOBAL_Control->Timer) >= 3u;
        if ( (_BYTE)v21 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          LOBYTE(v22) = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
          WPP_RECORDER_AND_TRACE_SF_qdLd(WPP_GLOBAL_Control->AttachedDevice, v21, v22, v59[86]);
        }
        goto LABEL_20;
      }
      *(_DWORD *)(Pool2 + 16) = v7;
      memmove((void *)(Pool2 + 20), a3, v7);
      if ( *(_DWORD *)(a2 + 88) >= *(_DWORD *)(a2 + 92) )
      {
        v13 = *(_QWORD **)(a2 + 40);
        v24 = (_QWORD *)(a2 + 40);
        if ( v13[1] != a2 + 40 )
          goto LABEL_21;
        v25 = *v13;
        if ( *(_QWORD **)(*v13 + 8LL) != v13 )
          goto LABEL_21;
        *v24 = v25;
        *(_QWORD *)(v25 + 8) = v24;
        --*(_DWORD *)(a2 + 88);
      }
      v26 = *(_QWORD **)(a2 + 48);
      if ( *v26 == a2 + 40 )
      {
        *v23 = a2 + 40;
        v23[1] = v26;
        *v26 = v23;
        *(_QWORD *)(a2 + 48) = v23;
        ++*(_DWORD *)(a2 + 88);
        if ( v13 )
          ExFreePoolWithTag(v13, 0);
        v27 = 259;
        goto LABEL_20;
      }
LABEL_21:
      __fastfail(3u);
    }
    if ( (_QWORD **)v15[1] != v12 )
      goto LABEL_21;
    v16 = (_QWORD *)*v15;
    if ( *(_QWORD **)(*v15 + 8LL) != v15 )
      goto LABEL_21;
    *v12 = v16;
    v14 = v15 - 21;
    v16[1] = v12;
    if ( !_InterlockedExchange64(v15 - 8, 0LL) )
    {
      v15[1] = v15;
      *v15 = v15;
      goto LABEL_2;
    }
    _InterlockedDecrement((volatile signed __int32 *)(v6 + 16));
  }
  while ( v15 == (_QWORD *)168 );
  v17 = v14[1];
  v18 = v14[23];
  if ( !v17 )
    goto LABEL_69;
  if ( (*(_BYTE *)(v17 + 10) & 5) != 0 )
  {
    v19 = *(void **)(v17 + 24);
  }
  else
  {
    v29 = MmMapLockedPagesSpecifyCache((PMDL)v17, 0, MmCached, 0LL, 0, 0x40000010u);
    v11 = v59;
    v19 = v29;
  }
  if ( !v19 )
  {
    v6 = v62;
LABEL_69:
    v27 = -1073741592;
    *((_DWORD *)v14 + 12) = -1073741592;
    v53 = WPP_GLOBAL_Control;
    v54 = WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
       && (HIDWORD(WPP_GLOBAL_Control->Timer) & 0x10) != 0
       && BYTE1(WPP_GLOBAL_Control->Timer) >= 2u;
    if ( v54 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_AND_TRACE_SF_qqd(
        (__int64)WPP_GLOBAL_Control->AttachedDevice,
        v54,
        WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED,
        v11[86],
        2u,
        5u,
        0x14u,
        (__int64)&WPP_1ca93a3ba2413570b6f9c9912ab855a3_Traceguids,
        *v11,
        v14,
        -1073741592);
      v11 = v59;
    }
    if ( *(_DWORD *)(v6 + 12) == 2 )
      MicrosoftTelemetryAssertTriggeredArgsMsgKM(
        v53,
        (unsigned int)v7,
        *((unsigned __int16 *)v11 + 55) | (*((unsigned __int16 *)v11 + 54) << 16),
        "Keyboard report dropped due to invalid MdlAddress in read IRP.");
    goto LABEL_20;
  }
  v30 = *(_DWORD *)(v18 + 8);
  v27 = -1073741668;
  v31 = *(_QWORD *)(a2 + 8);
  v56 = v30;
  v32 = *(unsigned __int8 *)Src;
  _InterlockedIncrement((volatile signed __int32 *)(a2 + 164));
  v33 = *(_QWORD *)(v31 + 176);
  v34 = 0LL;
  if ( v33 )
  {
    for ( i = 0; i < *(_DWORD *)(v31 + 184); ++i )
    {
      v36 = (unsigned __int8 *)(v33 + 8LL * i);
      if ( *v36 == v32 )
      {
        v34 = v33 + 8LL * i;
        if ( !v36 )
          break;
        goto LABEL_30;
      }
    }
  }
  v51 = MEMORY[0xFFFFF78000000014];
  v52 = _InterlockedCompareExchange64((volatile signed __int64 *)(v31 + 2048), 0LL, 0LL);
  if ( v52 && v51 - v52 <= 864000000000LL
    || (_InterlockedExchange64((volatile __int64 *)(v31 + 2048), v51), (unsigned int)dword_1800320E8 <= 5) )
  {
LABEL_30:
    if ( !v34 )
      goto LABEL_75;
    v37 = *(_QWORD *)(v31 + 160);
    v38 = 0LL;
    if ( v37 )
    {
      for ( j = 0; j < *(_DWORD *)(v31 + 168); ++j )
      {
        if ( *(unsigned __int8 *)(v37 + 40LL * j + 4) == *(unsigned __int8 *)(v34 + 1) )
        {
          v38 = v37 + 40LL * j;
          if ( !v38 )
            break;
          goto LABEL_36;
        }
      }
    }
    TraceLoggingGetCollectionDescFailed(v31, *(unsigned __int8 *)(v34 + 1));
LABEL_36:
    v40 = *(char **)(v31 + 152);
    v41 = *(unsigned __int8 *)(v34 + 1);
    v42 = 0LL;
    if ( v40 && v40 != MmBadPointer )
    {
      for ( k = 0; k < *(_DWORD *)(v31 + 168); ++k )
      {
        v44 = &v40[424 * k];
        if ( *(_DWORD *)v44 == v41 )
        {
          v42 = &v40[424 * k];
          if ( !v44 )
            break;
          goto LABEL_42;
        }
      }
    }
    TraceLoggingGetClassCollectionFailed(v31, v41);
LABEL_42:
    if ( !v38 || !v42 )
      goto LABEL_75;
    v45 = *(unsigned __int16 *)(v38 + 20);
    if ( v56 < v45 )
    {
      v27 = -1073741306;
    }
    else
    {
      memmove(v19, Src, *(unsigned __int16 *)(v38 + 20));
      v27 = 0;
    }
    v46 = v45;
  }
  else
  {
    if ( (qword_1800320F8 & 0x400000000000LL) != 0 && (qword_180032100 & 0x400000000000LL) == qword_180032100 )
    {
      v57 = *(_WORD *)(v31 + 108);
      v66 = 2LL;
      v65 = &v57;
      v58 = *(_WORD *)(v31 + 110);
      v67 = &v58;
      v69 = &v60;
      v68 = 2LL;
      v60 = v32;
      v70 = 4LL;
      tlgWriteTransfer_EtwWriteTransfer(&dword_1800320E8, &unk_18002CEBF, 0LL, 0LL, 5, v64);
      goto LABEL_30;
    }
LABEL_75:
    v46 = v56;
  }
  v14[7] = v46;
  *((_DWORD *)v14 + 12) = v27;
  v47 = WPP_GLOBAL_Control;
  v48 = WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
     && (HIDWORD(WPP_GLOBAL_Control->Timer) & 0x10) != 0
     && BYTE1(WPP_GLOBAL_Control->Timer) >= 5u;
  v49 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && LOWORD(WPP_GLOBAL_Control->DeviceType);
  if ( v48 || v49 )
  {
    v50 = v59;
    WPP_RECORDER_AND_TRACE_SF_qqd(
      (__int64)WPP_GLOBAL_Control->AttachedDevice,
      v48,
      v49,
      v59[86],
      5u,
      5u,
      0x13u,
      (__int64)&WPP_1ca93a3ba2413570b6f9c9912ab855a3_Traceguids,
      *v59,
      v14,
      v27);
  }
  else
  {
    v50 = v59;
  }
  if ( *(_DWORD *)(v62 + 12) == 2 && v27 < 0 )
    MicrosoftTelemetryAssertTriggeredArgsMsgKM(
      v47,
      v46,
      *((unsigned __int16 *)v50 + 55) | (*((unsigned __int16 *)v50 + 54) << 16),
      "Keyboard report dropped due to failed buffer copy.");
LABEL_20:
  KeReleaseSpinLock(v5, v55);
  *v63 = v14;
  return (unsigned int)v27;
}
