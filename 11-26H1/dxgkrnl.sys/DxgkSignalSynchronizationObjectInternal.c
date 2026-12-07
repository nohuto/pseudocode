/*
 * XREFs of DxgkSignalSynchronizationObjectInternal
 * Callers:
 *     ?AddSignalToContext@CAdapter@@UEAAJII_K@Z
 *     ?DxgkCddSignalSynchronizationObject@@YAJPEBU_D3DKMT_SIGNALSYNCHRONIZATIONOBJECT2@@@Z
 *     ?IssueFlipManagerSignal@CAdapter@@QEAAJPEAUFlipManagerObject@@PEAXPEAU_KEVENT@@_K@Z
 *     DxgkSignalSynchronizationObject
 * Callees:
 *     ?AllocateElements@?$PagedPoolZeroedArray@I$0BA@@@QEAAPEAII@Z
 *     ?GetCurrent@DXGPROCESS@@SAPEAV1@XZ
 *     ?PopProfilerEntry@DXGETWPROFILER_BASE@@QEAAXXZ
 *     ?SignalSynchronizationObjectInternal@@YAJIPEBIU_D3DDDICB_SIGNALFLAGS@@K0PEB_K_KPEBQEAXPEAVDXGPROCESS@@USIGNAL_SYNC_OBJ_FLAGS@@@Z
 *     __security_check_cookie
 *     DXGETWPROFILER_BASE_PushProfilerEntry
 *     DxgkLogInternalTriageEvent
 *     McTemplateK0q_EtwWriteTransfer
 *     memset
 *     RtlCopyFromUser
 */

__int64 __fastcall DxgkSignalSynchronizationObjectInternal(__int64 Source, int a2, __int64 a3, char a4)
{
  _OWORD *v6; // rdi
  __int64 v7; // rdx
  __int64 v8; // rcx
  struct DXGPROCESS *Current; // rax
  __int64 v10; // rdx
  __int64 v11; // rcx
  struct DXGPROCESS *v12; // rsi
  __int64 CurrentProcess; // rax
  __int64 v14; // rdx
  __int64 v15; // rcx
  __int64 v16; // rax
  int v17; // edx
  __int64 v18; // rcx
  __int64 v19; // r8
  void **v21; // rax
  __int64 v22; // rcx
  unsigned int *Elements; // rax
  unsigned int *v24; // r8
  __int64 v25; // rcx
  __int64 v26; // r8
  __int64 v27; // rax
  int v28; // r9d
  __int64 v29; // rdx
  int v30; // edi
  __int64 v31; // rcx
  __int64 v32; // r8
  __int64 v33; // rcx
  __int64 v34; // r8
  int v35; // [rsp+50h] [rbp-278h] BYREF
  __int64 v36; // [rsp+58h] [rbp-270h]
  char v37; // [rsp+60h] [rbp-268h]
  struct DXGPROCESS *v38; // [rsp+68h] [rbp-260h]
  void *Destination[58]; // [rsp+70h] [rbp-258h] BYREF
  PVOID P; // [rsp+240h] [rbp-88h] BYREF
  _BYTE v41[64]; // [rsp+248h] [rbp-80h] BYREF
  int v42; // [rsp+288h] [rbp-40h]

  v6 = (_OWORD *)Source;
  v35 = -1;
  v36 = 0LL;
  if ( (qword_1401684C0 & 2) != 0 )
  {
    v37 = 1;
    v35 = 2044;
    if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer(Source, &EventProfilerEnter, a3, 2044);
    }
  }
  else
  {
    v37 = 0;
  }
  DXGETWPROFILER_BASE_PushProfilerEntry((__int64)&v35, 2044);
  Current = DXGPROCESS::GetCurrent(v8, v7);
  v12 = Current;
  if ( !Current )
  {
    CurrentProcess = PsGetCurrentProcess(v11, v10);
    WdLogSingleEntry2(2LL, CurrentProcess, -1073741811LL);
    WdLogGlobalForLineNumber = 1163;
    v16 = PsGetCurrentProcess(v15, v14);
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"unexpected process 0x%I64x returning 0x%I64x",
      v16,
      -1073741811LL,
      0LL,
      0LL,
      0LL);
LABEL_12:
    DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v35);
    if ( v37 )
    {
      if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
      {
        McTemplateK0q_EtwWriteTransfer(v18, &EventProfilerExit, v19, v35);
      }
    }
    return 3221225485LL;
  }
  v38 = Current;
  memset(Destination, 0, sizeof(Destination));
  if ( a2 )
  {
    RtlCopyFromUser(Destination, v6, 0x1D0uLL);
    v17 = HIDWORD(Destination[17]);
    if ( HIDWORD(Destination[17]) > 0x40 )
    {
      WdLogSingleEntry1(3LL, HIDWORD(Destination[17]));
      WdLogGlobalForLineNumber = 1192;
      goto LABEL_12;
    }
    if ( HIDWORD(Destination[0]) > 0x20 )
    {
      WdLogSingleEntry1(2LL, HIDWORD(Destination[0]));
      WdLogGlobalForLineNumber = 1198;
      DxgkLogInternalTriageEvent(
        0LL,
        0x40000LL,
        0xFFFFFFFFLL,
        L"Signaling too many objects %d",
        HIDWORD(Destination[0]),
        0LL,
        0LL,
        0LL,
        0LL);
      goto LABEL_12;
    }
  }
  else
  {
    v21 = Destination;
    v22 = 3LL;
    do
    {
      *(_OWORD *)v21 = *v6;
      *((_OWORD *)v21 + 1) = v6[1];
      *((_OWORD *)v21 + 2) = v6[2];
      *((_OWORD *)v21 + 3) = v6[3];
      *((_OWORD *)v21 + 4) = v6[4];
      *((_OWORD *)v21 + 5) = v6[5];
      *((_OWORD *)v21 + 6) = v6[6];
      *((_OWORD *)v21 + 7) = v6[7];
      v21 += 16;
      v6 += 8;
      --v22;
    }
    while ( v22 );
    *(_OWORD *)v21 = *v6;
    *((_OWORD *)v21 + 1) = v6[1];
    *((_OWORD *)v21 + 2) = v6[2];
    *((_OWORD *)v21 + 3) = v6[3];
    *((_OWORD *)v21 + 4) = v6[4];
    v17 = HIDWORD(Destination[17]);
  }
  P = 0LL;
  v42 = 0;
  Elements = (unsigned int *)PagedPoolZeroedArray<unsigned int,16>::AllocateElements((__int64)&P, v17 + 1);
  v24 = Elements;
  if ( Elements )
  {
    *Elements = (unsigned int)Destination[0];
    v27 = 0LL;
    v28 = HIDWORD(Destination[17]);
    if ( HIDWORD(Destination[17]) )
    {
      do
      {
        v29 = (unsigned int)(v27 + 1);
        v24[v29] = *((_DWORD *)&Destination[18] + v27);
        v27 = v29;
        v28 = HIDWORD(Destination[17]);
      }
      while ( (unsigned int)v29 < HIDWORD(Destination[17]) );
    }
    v30 = SignalSynchronizationObjectInternal(
            HIDWORD(Destination[0]),
            (unsigned int *)&Destination[1],
            (unsigned int)Destination[17],
            v28 + 1,
            v24,
            0LL,
            (unsigned __int64)Destination[50],
            &Destination[50],
            v12,
            (a2 != 0) | (unsigned __int8)(4 * a4));
    if ( v30 >= 0 )
    {
      if ( P != v41 && P )
      {
        ExFreePoolWithTag(P, 0);
      }
      P = 0LL;
      v42 = 0;
      DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v35);
      if ( v37 && (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
      {
        McTemplateK0q_EtwWriteTransfer(v33, &EventProfilerExit, v34, v35);
      }
      return 0LL;
    }
    else
    {
      if ( P != v41 && P )
      {
        ExFreePoolWithTag(P, 0);
      }
      P = 0LL;
      v42 = 0;
      DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v35);
      if ( v37 && (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
      {
        McTemplateK0q_EtwWriteTransfer(v31, &EventProfilerExit, v32, v35);
      }
      return (unsigned int)v30;
    }
  }
  else
  {
    if ( P != v41 && P )
    {
      ExFreePoolWithTag(P, 0);
    }
    P = 0LL;
    v42 = 0;
    DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v35);
    if ( v37 && (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer(v25, &EventProfilerExit, v26, v35);
    }
    return 3221225495LL;
  }
}
