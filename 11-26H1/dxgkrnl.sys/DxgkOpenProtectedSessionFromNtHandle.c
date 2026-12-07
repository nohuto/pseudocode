/*
 * XREFs of DxgkOpenProtectedSessionFromNtHandle
 * Callers:
 *     <none>
 * Callees:
 *     ?AcquireExclusive@DXGPUSHLOCK@@QEAAXXZ
 *     ?DestroyProtectedSession@DXGPROTECTEDSESSION@@SAJPEAV1@I@Z
 *     ?GetCurrent@DXGPROCESS@@SAPEAV1@XZ
 *     ?Open@DXGPROTECTEDSESSION@@QEAAJPEAI@Z
 *     ?PopProfilerEntry@DXGETWPROFILER_BASE@@QEAAXXZ
 *     DXGETWPROFILER_BASE_PushProfilerEntry
 *     DxgkLogInternalTriageEvent
 *     McTemplateK0q_EtwWriteTransfer
 *     RtlCopyFromUser
 *     RtlCopyToUser
 */

__int64 __fastcall DxgkOpenProtectedSessionFromNtHandle(char *Source, __int64 a2, __int64 a3)
{
  __int64 v4; // rdx
  __int64 v5; // rcx
  struct DXGPROCESS *Current; // r13
  unsigned int v7; // esi
  __int64 v8; // rcx
  __int64 v9; // r8
  NTSTATUS v11; // eax
  __int64 v12; // r14
  __int64 v13; // rcx
  __int64 v14; // r8
  DXGPROTECTEDSESSION **v15; // rsi
  int v16; // eax
  unsigned __int64 v17; // rsi
  __int64 v18; // rax
  __int64 v19; // r8
  unsigned int v20; // edx
  __int64 v21; // rsi
  __int64 v22; // rcx
  __int64 v23; // r8
  HANDLE Handle[2]; // [rsp+50h] [rbp-58h] BYREF
  int v25; // [rsp+60h] [rbp-48h] BYREF
  __int64 v26; // [rsp+68h] [rbp-40h]
  char v27; // [rsp+70h] [rbp-38h]
  PVOID Object; // [rsp+B8h] [rbp+10h] BYREF
  _OBJECT_HANDLE_INFORMATION HandleInformation; // [rsp+C0h] [rbp+18h] BYREF
  PVOID v31; // [rsp+C8h] [rbp+20h]

  v25 = -1;
  v26 = 0LL;
  if ( (qword_1401684C0 & 2) != 0 )
  {
    v27 = 1;
    v25 = 2152;
    if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer((__int64)Source, &EventProfilerEnter, a3, 2152);
    }
  }
  else
  {
    v27 = 0;
  }
  DXGETWPROFILER_BASE_PushProfilerEntry((__int64)&v25, 2152);
  HandleInformation = 0LL;
  if ( (unsigned __int8)PsGetCurrentThreadPreviousMode() != 1 )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 730;
    DxgkLogInternalTriageEvent(
      0LL,
      262146LL,
      0xFFFFFFFFLL,
      L"PsGetCurrentThreadPreviousMode() == UserMode",
      730LL,
      0LL,
      0LL,
      0LL,
      0LL);
  }
  Current = DXGPROCESS::GetCurrent(v5, v4);
  if ( !Current )
  {
    v7 = -1073741811;
    WdLogSingleEntry1(2LL, -1073741811LL);
    WdLogGlobalForLineNumber = 737;
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"Invalid process context, returning 0x%I64x",
      -1073741811LL,
      0LL,
      0LL,
      0LL,
      0LL);
LABEL_9:
    DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v25);
    if ( v27 )
    {
      if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
      {
        McTemplateK0q_EtwWriteTransfer(v8, &EventProfilerExit, v9, v25);
      }
    }
    return v7;
  }
  *(_OWORD *)Handle = 0LL;
  RtlCopyFromUser(Handle, Source, 0x10uLL);
  LODWORD(Handle[1]) = 0;
  Object = 0LL;
  v11 = ObReferenceObjectByHandle(
          Handle[0],
          0x20000u,
          g_pDxgkSharedProtectedSessionObjectType,
          1,
          &Object,
          &HandleInformation);
  v7 = v11;
  LODWORD(v12) = -1073741788;
  if ( v11 == STATUS_OBJECT_TYPE_MISMATCH )
  {
    WdLogSingleEntry2(3LL, (__int64)Handle[0], -1073741788LL);
    WdLogGlobalForLineNumber = 774;
LABEL_15:
    DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v25);
    if ( v27 && (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer(v13, &EventProfilerExit, v14, v25);
    }
    return (unsigned int)v12;
  }
  if ( v11 < 0 )
  {
    WdLogSingleEntry2(3LL, (__int64)Handle[0], v11);
    WdLogGlobalForLineNumber = 781;
    goto LABEL_9;
  }
  v15 = (DXGPROTECTEDSESSION **)Object;
  v31 = Object;
  if ( !*(_QWORD *)Object )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 792;
    DxgkLogInternalTriageEvent(
      0LL,
      262146LL,
      0xFFFFFFFFLL,
      L"pSharedProtectedSessionObject->pProtectedSession",
      792LL,
      0LL,
      0LL,
      0LL,
      0LL);
  }
  v16 = DXGPROTECTEDSESSION::Open(*v15, (unsigned int *)&Handle[1]);
  v12 = v16;
  if ( v16 < 0 )
  {
    if ( LODWORD(Handle[1]) )
    {
      WdLogSingleEntry0(1LL);
      WdLogGlobalForLineNumber = 800;
      DxgkLogInternalTriageEvent(
        0LL,
        262146LL,
        0xFFFFFFFFLL,
        L"NULL == KMOpenProtectedSessionFromNtHandle.hHandle",
        800LL,
        0LL,
        0LL,
        0LL,
        0LL);
    }
    WdLogSingleEntry2(3LL, (__int64)Handle[0], v12);
    WdLogGlobalForLineNumber = 803;
    if ( LODWORD(Handle[1]) )
    {
      DXGPROTECTEDSESSION::DestroyProtectedSession(*v15, (unsigned int)Handle[1]);
      LODWORD(Handle[1]) = 0;
    }
    ObfDereferenceObject(v15);
    goto LABEL_15;
  }
  if ( !LODWORD(Handle[1]) )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 807;
    DxgkLogInternalTriageEvent(
      0LL,
      262146LL,
      0xFFFFFFFFLL,
      L"KMOpenProtectedSessionFromNtHandle.hHandle",
      807LL,
      0LL,
      0LL,
      0LL,
      0LL);
  }
  RtlCopyToUser(Source + 8, &Handle[1], 4uLL);
  ObfDereferenceObject(v15);
  v17 = LODWORD(Handle[1]);
  DXGPUSHLOCK::AcquireExclusive((struct DXGPROCESS *)((char *)Current + 248));
  v18 = ((unsigned int)v17 >> 6) & 0xFFFFFF;
  if ( (unsigned int)v18 < *((_DWORD *)Current + 74) )
  {
    v19 = *((_QWORD *)Current + 35);
    v20 = *(_DWORD *)(v19 + 16 * v18 + 8);
    if ( (unsigned int)v17 >> 30 == ((v20 >> 5) & 3) && (v20 & 0x1F) != 0 )
    {
      v21 = 16 * ((v17 >> 6) & 0xFFFFFF);
      if ( (*(_DWORD *)(v21 + v19 + 8) & 0x2000) == 0 )
      {
        WdLogSingleEntry0(1LL);
        WdLogGlobalForLineNumber = 224;
        DxgkLogInternalTriageEvent(
          0LL,
          262146LL,
          0xFFFFFFFFLL,
          L"m_pEntryTable[GetIndex(hObject)].Destroyed",
          224LL,
          0LL,
          0LL,
          0LL,
          0LL);
      }
      *(_DWORD *)(*((_QWORD *)Current + 35) + v21 + 8) &= ~0x2000u;
    }
  }
  *((_QWORD *)Current + 32) = 0LL;
  ExReleasePushLockExclusiveEx((PULONG_PTR)Current + 31, 0);
  KeLeaveCriticalRegion();
  DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v25);
  if ( v27 && (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
  {
    McTemplateK0q_EtwWriteTransfer(v22, &EventProfilerExit, v23, v25);
  }
  return 0LL;
}
