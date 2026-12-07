/*
 * XREFs of DxgkCreateKeyedMutex2
 * Callers:
 *     <none>
 * Callees:
 *     ?AcquireExclusive@DXGPUSHLOCK@@QEAAXXZ
 *     ?CreateAndOpenKeyedMutex@DXGGLOBAL@@QEAAJ_KPEAPEAVDXGKEYEDMUTEX@@PEAIPEAXIU_D3DKMT_CREATEKEYEDMUTEX2_FLAGS@@@Z
 *     ?DestroyHandle@DXGKEYEDMUTEX@@SAEI@Z
 *     ?GetCurrent@DXGPROCESS@@SAPEAV1@XZ
 *     ?GetGlobal@DXGGLOBAL@@SAPEAV1@XZ
 *     ?PopProfilerEntry@DXGETWPROFILER_BASE@@QEAAXXZ
 *     ?ReleaseReference@DXGKEYEDMUTEX@@QEAAXXZ
 *     DXGETWPROFILER_BASE_PushProfilerEntry
 *     DxgkLogInternalTriageEvent
 *     McTemplateK0q_EtwWriteTransfer
 *     RtlCopyFromUser
 *     RtlWriteULongToUser
 */

__int64 __fastcall DxgkCreateKeyedMutex2(char *Source, __int64 a2, __int64 a3)
{
  __int64 v4; // rdx
  __int64 v5; // rcx
  struct DXGPROCESS *Current; // rdi
  __int64 v7; // rcx
  __int64 v8; // r8
  DXGGLOBAL *Global; // rax
  __int64 v11; // rdx
  int v12; // r14d
  _DWORD *v13; // rcx
  DXGKEYEDMUTEX *v14; // rsi
  unsigned __int64 v15; // rsi
  __int64 v16; // rax
  __int64 v17; // r8
  unsigned int v18; // edx
  __int64 v19; // rsi
  __int64 v20; // rcx
  __int64 v21; // r8
  int v22; // [rsp+50h] [rbp-68h] BYREF
  __int64 v23; // [rsp+58h] [rbp-60h]
  char v24; // [rsp+60h] [rbp-58h]
  __int128 Destination; // [rsp+68h] [rbp-50h] BYREF
  struct _D3DKMT_CREATEKEYEDMUTEX2_FLAGS v26[4]; // [rsp+78h] [rbp-40h]
  unsigned int v27; // [rsp+C8h] [rbp+10h] BYREF
  DXGKEYEDMUTEX *v28; // [rsp+D0h] [rbp+18h] BYREF
  struct DXGPROCESS *v29; // [rsp+D8h] [rbp+20h]

  v22 = -1;
  v23 = 0LL;
  if ( (qword_1401684C0 & 2) != 0 )
  {
    v24 = 1;
    v22 = 2066;
    if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer((__int64)Source, &EventProfilerEnter, a3, 2066);
    }
  }
  else
  {
    v24 = 0;
  }
  DXGETWPROFILER_BASE_PushProfilerEntry((__int64)&v22, 2066);
  Current = DXGPROCESS::GetCurrent(v5, v4);
  v29 = Current;
  if ( !Current )
  {
    WdLogSingleEntry1(2LL, -1073741811LL);
    WdLogGlobalForLineNumber = 3599;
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
    DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v22);
    if ( v24 )
    {
      if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
      {
        McTemplateK0q_EtwWriteTransfer(v7, &EventProfilerExit, v8, v22);
      }
    }
    return 3221225485LL;
  }
  Destination = 0LL;
  *(_OWORD *)&v26[0].0 = 0LL;
  RtlCopyFromUser(&Destination, Source, 0x20uLL);
  if ( v26[3].Value >> 1 )
  {
    WdLogSingleEntry1(3LL, -1073741811LL);
    WdLogGlobalForLineNumber = 3621;
    goto LABEL_9;
  }
  v27 = 0;
  v28 = 0LL;
  Global = DXGGLOBAL::GetGlobal();
  v12 = DXGGLOBAL::CreateAndOpenKeyedMutex(Global, Destination, &v28, &v27, *(void **)&v26[0].0, v26[2].Value, v26[3]);
  if ( v12 < 0 )
  {
    if ( v27 )
    {
      DXGKEYEDMUTEX::DestroyHandle(v27, v11);
    }
  }
  else
  {
    RtlWriteULongToUser((_DWORD *)Source + 3, v27);
    v13 = Source + 8;
    v14 = v28;
    RtlWriteULongToUser(v13, *((_DWORD *)v28 + 8));
    DXGKEYEDMUTEX::ReleaseReference(v14);
    v15 = v27;
    DXGPUSHLOCK::AcquireExclusive((struct DXGPROCESS *)((char *)Current + 248));
    v16 = ((unsigned int)v15 >> 6) & 0xFFFFFF;
    if ( (unsigned int)v16 < *((_DWORD *)Current + 74) )
    {
      v17 = *((_QWORD *)Current + 35);
      v18 = *(_DWORD *)(v17 + 16 * v16 + 8);
      if ( (unsigned int)v15 >> 30 == ((v18 >> 5) & 3) && (v18 & 0x1F) != 0 )
      {
        v19 = 16 * ((v15 >> 6) & 0xFFFFFF);
        if ( (*(_DWORD *)(v19 + v17 + 8) & 0x2000) == 0 )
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
        *(_DWORD *)(*((_QWORD *)Current + 35) + v19 + 8) &= ~0x2000u;
      }
    }
    *((_QWORD *)Current + 32) = 0LL;
    ExReleasePushLockExclusiveEx((PULONG_PTR)Current + 31, 0);
    KeLeaveCriticalRegion();
  }
  DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v22);
  if ( v24 && (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
  {
    McTemplateK0q_EtwWriteTransfer(v20, &EventProfilerExit, v21, v22);
  }
  return (unsigned int)v12;
}
