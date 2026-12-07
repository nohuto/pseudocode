/*
 * XREFs of MicrosoftTelemetryAssertTriggeredWorker
 * Callers:
 *     MicrosoftTelemetryAssertTriggeredUM
 * Callees:
 *     __security_check_cookie
 *     _tlgCreate1Sz_char
 *     _tlgWriteTransfer_EtwEventWriteTransfer
 *     EtwEventProviderEnabled
 *     EtwEventWriteTransfer
 *     EtwNotificationRegister
 *     EtwNotificationUnregister
 *     GetImageTuple
 *     RtlAcquireSRWLockExclusive
 *     RtlAllocateHeap_0
 *     RtlReleaseSRWLockExclusive
 *     RtlSetLastWin32Error
 *     toupper
 *     TraceLoggingRegisterEx_EtwEventRegister_EtwEventSetInformation
 *     ZwDelayExecution
 */

void __fastcall MicrosoftTelemetryAssertTriggeredWorker(__int64 a1)
{
  int *v1; // rdi
  unsigned __int64 v3; // r12
  __int64 v4; // r8
  __int64 v5; // rbx
  unsigned int v6; // r13d
  BOOL v7; // r14d
  char v8; // r15
  unsigned int v9; // r12d
  REGHANDLE v10; // rcx
  _QWORD *Heap_0; // rax
  __int64 v12; // rax
  const char *v13; // rdx
  int v14; // ecx
  unsigned __int64 v15; // r8
  REGHANDLE v16; // rcx
  const char *v17; // rdx
  unsigned int v18; // ecx
  const ULONG *v19; // rdx
  int v20; // ecx
  __int64 v21; // r8
  __int64 v22; // r9
  char *v23; // rax
  int v24; // r15d
  signed int v25; // r14d
  unsigned int v26; // eax
  LONG v27; // eax
  LARGE_INTEGER v28; // rdi
  int v29; // [rsp+30h] [rbp-D0h] BYREF
  unsigned int v30; // [rsp+34h] [rbp-CCh] BYREF
  char ImageTuple; // [rsp+38h] [rbp-C8h]
  LARGE_INTEGER DelayInterval; // [rsp+40h] [rbp-C0h] BYREF
  unsigned int v33; // [rsp+48h] [rbp-B8h] BYREF
  unsigned int v34; // [rsp+4Ch] [rbp-B4h] BYREF
  int v35; // [rsp+50h] [rbp-B0h] BYREF
  int v36; // [rsp+54h] [rbp-ACh] BYREF
  int v37; // [rsp+58h] [rbp-A8h] BYREF
  BOOL v38; // [rsp+5Ch] [rbp-A4h] BYREF
  unsigned int v39; // [rsp+60h] [rbp-A0h] BYREF
  EVENT_DESCRIPTOR EventDescriptor; // [rsp+68h] [rbp-98h] BYREF
  _EVENT_DATA_DESCRIPTOR UserData; // [rsp+80h] [rbp-80h] BYREF
  void *v42; // [rsp+90h] [rbp-70h]
  int v43; // [rsp+98h] [rbp-68h]
  int v44; // [rsp+9Ch] [rbp-64h]
  LARGE_INTEGER *v45; // [rsp+A0h] [rbp-60h]
  __int64 v46; // [rsp+A8h] [rbp-58h]
  unsigned int *v47; // [rsp+B0h] [rbp-50h]
  __int64 v48; // [rsp+B8h] [rbp-48h]
  int *v49; // [rsp+C0h] [rbp-40h]
  __int64 v50; // [rsp+C8h] [rbp-38h]
  unsigned int *v51; // [rsp+D0h] [rbp-30h]
  __int64 v52; // [rsp+D8h] [rbp-28h]
  _BYTE v53[16]; // [rsp+E0h] [rbp-20h] BYREF
  unsigned int *v54; // [rsp+F0h] [rbp-10h]
  __int64 v55; // [rsp+F8h] [rbp-8h]
  int *v56; // [rsp+100h] [rbp+0h]
  __int64 v57; // [rsp+108h] [rbp+8h]
  _QWORD v58[2]; // [rsp+110h] [rbp+10h] BYREF
  unsigned int *v59; // [rsp+120h] [rbp+20h]
  __int64 v60; // [rsp+128h] [rbp+28h]
  int *v61; // [rsp+130h] [rbp+30h]
  __int64 v62; // [rsp+138h] [rbp+38h]
  BOOL *v63; // [rsp+140h] [rbp+40h]
  __int64 v64; // [rsp+148h] [rbp+48h]
  LARGE_INTEGER *p_DelayInterval; // [rsp+150h] [rbp+50h]
  __int64 v66; // [rsp+158h] [rbp+58h]
  char v67[272]; // [rsp+160h] [rbp+60h] BYREF

  v1 = *(int **)(a1 + 8);
  v3 = *(_QWORD *)(a1 + 16);
  RtlAcquireSRWLockExclusive(&g_MicrosoftTelemetryAssertLock);
  v5 = g_MicrosoftTelemetryAssertsTriggeredList;
  if ( g_MicrosoftTelemetryAssertsTriggeredList )
  {
    while ( *(_QWORD *)v5 != v3 )
    {
      v5 = *(_QWORD *)(v5 + 24);
      if ( !v5 )
      {
        goto LABEL_19;
      }
    }
  }
  else
  {
LABEL_19:
    Heap_0 = RtlAllocateHeap_0(NtCurrentPeb()->ProcessHeap, 8u, 0x20uLL);
    v5 = (__int64)Heap_0;
    if ( !Heap_0 )
    {
      goto LABEL_17;
    }
    *Heap_0 = v3;
    v12 = g_MicrosoftTelemetryAssertsTriggeredList;
    *(_QWORD *)(v5 + 12) = 0LL;
    *(_DWORD *)(v5 + 8) = ((SharedUserData.TickCountQuad * SharedUserData.TickCountMultiplier) >> 24) - 60001;
    *(_QWORD *)(v5 + 24) = v12;
    g_MicrosoftTelemetryAssertsTriggeredList = v5;
  }
  *(_QWORD *)(v5 + 12) = _mm_add_epi32(_mm_loadl_epi64((const __m128i *)(v5 + 12)), (__m128i)_xmm).m128i_u64[0];
  if ( (unsigned int)((SharedUserData.TickCountQuad * SharedUserData.TickCountMultiplier) >> 24) - *(_DWORD *)(v5 + 8) > 0xEA60 )
  {
    v6 = 0;
    *(_DWORD *)(v5 + 8) = (SharedUserData.TickCountQuad * SharedUserData.TickCountMultiplier) >> 24;
    v7 = 0;
    v29 = 0;
    v30 = 0;
    ImageTuple = GetImageTuple(v1, v67, v4, &v29, &v30);
    v8 = ImageTuple;
    if ( ImageTuple
      && v3 >= (unsigned __int64)v1
      && (v23 = (char *)v1 + v30, v23 > (char *)v1)
      && v3 <= (unsigned __int64)v23 )
    {
      v9 = v3 - (_DWORD)v1;
    }
    else
    {
      v9 = 0;
    }
    if ( !*(_QWORD *)(a1 + 32) && ImageTuple )
    {
      *(_QWORD *)(a1 + 32) = v67;
    }
    if ( *(_DWORD *)(v5 + 16) == 1
      && !(unsigned int)TraceLoggingRegisterEx_EtwEventRegister_EtwEventSetInformation((char *)&dword_1801C2758) )
    {
      if ( dword_1801C2758 )
      {
        v6 = 1;
        *(_DWORD *)&EventDescriptor.Id = 488056742;
        v24 = 0;
        *(_DWORD *)&EventDescriptor.Level = 1311216328;
        v25 = 0;
        EventDescriptor.Keyword = 0x9D548C458B0F69BCuLL;
        while ( v67[v24] )
        {
          *((_BYTE *)&EventDescriptor.Id + v25) += toupper(v67[v24++]);
          v26 = v25 + 1;
          v25 = 0;
          if ( v26 < 0x10 )
          {
            v25 = v26;
          }
        }
        DelayInterval.QuadPart = 0LL;
        v27 = EtwNotificationRegister((LPCGUID)&EventDescriptor, 3u, 0LL, 0LL, (PREGHANDLE)&DelayInterval.QuadPart);
        if ( v27 )
        {
          v7 = 1;
          RtlSetLastWin32Error(v27);
        }
        else
        {
          v28 = DelayInterval;
          v7 = EtwEventProviderEnabled(DelayInterval.QuadPart, 0, 0LL) == 0;
          EtwNotificationUnregister(v28.QuadPart, 0LL);
        }
      }
      v10 = RegHandle;
      RegHandle = 0LL;
      dword_1801C2758 = 0;
      EtwNotificationUnregister(v10, 0LL);
      v8 = ImageTuple;
    }
    if ( !(unsigned int)TraceLoggingRegisterEx_EtwEventRegister_EtwEventSetInformation((char *)&dword_1801C2790) )
    {
      if ( *(_BYTE *)(a1 + 24) )
      {
        if ( (unsigned int)dword_1801C2790 > 5
          && (qword_1801C27A0 & 0x400000000000LL) != 0
          && (qword_1801C27A8 & 0x400000000000LL) == qword_1801C27A8 )
        {
          v39 = *(_DWORD *)a1;
          v45 = (LARGE_INTEGER *)&v39;
          v47 = &v33;
          v46 = 4LL;
          v33 = v9;
          v48 = 4LL;
          v50 = 4LL;
          if ( v8 )
          {
            v49 = &v29;
          }
          else
          {
            v29 = 0;
            v49 = &v29;
            v30 = 0;
          }
          v52 = 4LL;
          v51 = &v30;
          v17 = v67;
          if ( !v8 )
          {
            v17 = "<unknown>";
          }
          tlgCreate1Sz_char((__int64)v53, (const ULONG *)v17);
          v18 = *(_DWORD *)(v5 + 12);
          v19 = *(const ULONG **)(a1 + 32);
          v54 = &v34;
          v35 = *(_DWORD *)(v5 + 16);
          v34 = v18;
          v56 = &v35;
          v55 = 4LL;
          v57 = 4LL;
          tlgCreate1Sz_char((__int64)v58, v19);
          v20 = *(_DWORD *)(a1 + 40);
          v59 = (unsigned int *)&v36;
          v37 = *(_DWORD *)(a1 + 44);
          v61 = &v37;
          v63 = &v38;
          p_DelayInterval = &DelayInterval;
          v36 = v20;
          v60 = 4LL;
          v62 = 4LL;
          v38 = v7;
          v64 = 4LL;
          DelayInterval.LowPart = v6;
          v66 = 4LL;
          tlgWriteTransfer_EtwEventWriteTransfer(
            (__int64)&dword_1801C2790,
            (unsigned __int8 *)dword_18019852D,
            v21,
            v22,
            0xEu,
            &UserData);
        }
      }
      else if ( (unsigned int)dword_1801C2790 > 5
             && (qword_1801C27A0 & 0x400000000000LL) != 0
             && (qword_1801C27A8 & 0x400000000000LL) == qword_1801C27A8 )
      {
        DelayInterval.LowPart = *(_DWORD *)a1;
        v45 = &DelayInterval;
        v47 = (unsigned int *)&v38;
        v46 = 4LL;
        v38 = v9;
        v48 = 4LL;
        v50 = 4LL;
        if ( v8 )
        {
          v49 = &v29;
        }
        else
        {
          v29 = 0;
          v49 = &v29;
          v30 = 0;
        }
        v52 = 4LL;
        v51 = &v30;
        v13 = v67;
        if ( !v8 )
        {
          v13 = "<unknown>";
        }
        tlgCreate1Sz_char((__int64)v53, (const ULONG *)v13);
        v14 = *(_DWORD *)(v5 + 12);
        v54 = (unsigned int *)&v37;
        v36 = *(_DWORD *)(v5 + 16);
        v56 = &v36;
        v58[0] = &v35;
        v59 = &v34;
        UserData.Ptr = (unsigned __int64)off_1801C2798;
        v37 = v14;
        EventDescriptor.Keyword = v15;
        v55 = 4LL;
        v57 = 4LL;
        v35 = v7;
        v58[1] = 4LL;
        v34 = v6;
        v60 = 4LL;
        *(_DWORD *)&EventDescriptor.Id = 184549376;
        *(_DWORD *)&EventDescriptor.Level = 5;
        UserData.Size = *(unsigned __int16 *)off_1801C2798;
        v42 = &unk_1801985F7;
        UserData.Reserved = 2;
        v43 = 118;
        v44 = 1;
        v33 = (unsigned int)&TraceLoggingMetadataEnd - (unsigned int)&TraceLoggingMetadata;
        EtwEventWriteTransfer(qword_1801C27B0, &EventDescriptor, 0LL, 0LL, 0xBu, &UserData);
      }
      v16 = qword_1801C27B0;
      qword_1801C27B0 = 0LL;
      dword_1801C2790 = 0;
      EtwNotificationUnregister(v16, 0LL);
    }
    if ( v6 && v7 && *(_BYTE *)(a1 + 48) )
    {
      DelayInterval.QuadPart = -10000000LL;
      ZwDelayExecution(0, &DelayInterval);
    }
    *(_DWORD *)(v5 + 12) = 0;
  }
LABEL_17:
  RtlReleaseSRWLockExclusive(&g_MicrosoftTelemetryAssertLock);
}
