/*
 * XREFs of ?DxgkWaitForSynchronizationObjectInternal@@YAJPEBU_D3DKMT_WAITFORSYNCHRONIZATIONOBJECT2@@H_N@Z
 * Callers:
 *     ?DxgkCddWaitForSynchronizationObject@@YAJPEBU_D3DKMT_WAITFORSYNCHRONIZATIONOBJECT2@@@Z
 *     DxgkWaitForSynchronizationObject
 * Callees:
 *     ?GetCurrent@DXGPROCESS@@SAPEAV1@XZ
 *     ?PopProfilerEntry@DXGETWPROFILER_BASE@@QEAAXXZ
 *     ?WaitForSynchronizationObjectFromGpu@@YAJIPEBIPEB_K_KIPEAVDXGPROCESS@@_N4444@Z
 *     __security_check_cookie
 *     DXGETWPROFILER_BASE_PushProfilerEntry
 *     DxgkLogInternalTriageEvent
 *     McTemplateK0q_EtwWriteTransfer
 *     memset
 *     RtlCopyFromUser
 */

__int64 __fastcall DxgkWaitForSynchronizationObjectInternal(
        struct _D3DKMT_WAITFORSYNCHRONIZATIONOBJECT2 *Source,
        int a2,
        __int64 a3)
{
  bool v3; // r15
  __int64 v6; // rdx
  __int64 v7; // rcx
  struct DXGPROCESS *Current; // rax
  __int64 v9; // rdx
  __int64 v10; // rcx
  struct DXGPROCESS *v11; // rsi
  __int64 CurrentProcess; // rax
  int v13; // edi
  __int64 v14; // rdx
  __int64 v15; // rcx
  __int64 v16; // rax
  __int64 v17; // rcx
  __int64 v18; // r8
  __int64 v20; // rcx
  __int64 v21; // r8
  __int64 v22; // rcx
  __int64 v23; // r8
  __int64 v24; // rcx
  __int64 v25; // r8
  int v26; // [rsp+60h] [rbp-128h] BYREF
  __int64 v27; // [rsp+68h] [rbp-120h]
  char v28; // [rsp+70h] [rbp-118h]
  struct DXGPROCESS *v29; // [rsp+78h] [rbp-110h]
  _OWORD Destination[13]; // [rsp+80h] [rbp-108h] BYREF

  v3 = a3;
  v26 = -1;
  v27 = 0LL;
  if ( (qword_1401684C0 & 2) != 0 )
  {
    v28 = 1;
    v26 = 2043;
    if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer((__int64)Source, &EventProfilerEnter, a3, 2043);
    }
  }
  else
  {
    v28 = 0;
  }
  DXGETWPROFILER_BASE_PushProfilerEntry((__int64)&v26, 2043);
  Current = DXGPROCESS::GetCurrent(v7, v6);
  v11 = Current;
  if ( !Current )
  {
    CurrentProcess = PsGetCurrentProcess(v10, v9);
    v13 = -1073741811;
    WdLogSingleEntry2(2LL, CurrentProcess, -1073741811LL);
    WdLogGlobalForLineNumber = 1059;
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
LABEL_7:
    DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v26);
    if ( v28 )
    {
      if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
      {
        McTemplateK0q_EtwWriteTransfer(v17, &EventProfilerExit, v18, v26);
      }
    }
    return (unsigned int)v13;
  }
  v29 = Current;
  memset(Destination, 0, 0xC8uLL);
  if ( a2 )
  {
    RtlCopyFromUser(Destination, Source, 0xC8uLL);
    if ( !DWORD1(Destination[0]) )
    {
      WdLogSingleEntry2(2LL, LODWORD(Destination[0]), -1073741811LL);
      WdLogGlobalForLineNumber = 1075;
      DxgkLogInternalTriageEvent(
        0LL,
        0x40000LL,
        0xFFFFFFFFLL,
        L"hContext 0x%I64x can't wait on zero object, returning 0x%I64x",
        LODWORD(Destination[0]),
        -1073741811LL,
        0LL,
        0LL,
        0LL);
      DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v26);
      if ( v28 && (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
      {
        McTemplateK0q_EtwWriteTransfer(v20, &EventProfilerExit, v21, v26);
      }
      return 3221225485LL;
    }
    if ( DWORD1(Destination[0]) > 0x20 )
    {
      WdLogSingleEntry3(2LL, LODWORD(Destination[0]), DWORD1(Destination[0]), -1073741811LL);
      WdLogGlobalForLineNumber = 1084;
      DxgkLogInternalTriageEvent(
        0LL,
        0x40000LL,
        0xFFFFFFFFLL,
        L"hContext 0x%I64x waiting on too many objects %I64d, returning 0x%I64x",
        LODWORD(Destination[0]),
        DWORD1(Destination[0]),
        -1073741811LL,
        0LL,
        0LL);
      DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v26);
      if ( v28 && (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
      {
        McTemplateK0q_EtwWriteTransfer(v22, &EventProfilerExit, v23, v26);
      }
      return 3221225485LL;
    }
  }
  else
  {
    Destination[0] = *(_OWORD *)&Source->hContext;
    Destination[1] = *(_OWORD *)&Source->ObjectHandleArray[2];
    Destination[2] = *(_OWORD *)&Source->ObjectHandleArray[6];
    Destination[3] = *(_OWORD *)&Source->ObjectHandleArray[10];
    Destination[4] = *(_OWORD *)&Source->ObjectHandleArray[14];
    Destination[5] = *(_OWORD *)&Source->ObjectHandleArray[18];
    Destination[6] = *(_OWORD *)&Source->ObjectHandleArray[22];
    Destination[7] = *(_OWORD *)&Source->ObjectHandleArray[26];
    Destination[8] = *(_OWORD *)&Source->ObjectHandleArray[30];
    Destination[9] = *(_OWORD *)&Source->Reserved[1];
    Destination[10] = *(_OWORD *)&Source->Reserved[3];
    Destination[11] = *(_OWORD *)&Source->Reserved[5];
    *(_QWORD *)&Destination[12] = Source->Reserved[7];
  }
  v13 = WaitForSynchronizationObjectFromGpu(
          DWORD1(Destination[0]),
          (unsigned int *)Destination + 2,
          0LL,
          *((unsigned __int64 *)&Destination[8] + 1),
          Destination[0],
          v11,
          a2 != 0,
          0,
          0,
          0,
          v3);
  if ( v13 < 0 )
  {
    goto LABEL_7;
  }
  DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v26);
  if ( v28 && (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
  {
    McTemplateK0q_EtwWriteTransfer(v24, &EventProfilerExit, v25, v26);
  }
  return 0LL;
}
