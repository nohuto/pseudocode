/*
 * XREFs of DxgkCreateKeyedMutex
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
 *     __security_check_cookie
 *     DXGETWPROFILER_BASE_PushProfilerEntry
 *     DxgkLogInternalTriageEvent
 *     McTemplateK0q_EtwWriteTransfer
 *     RtlCopyFromUser
 *     RtlWriteULongToUser
 */

__int64 __fastcall DxgkCreateKeyedMutex(DXGKEYEDMUTEX *Source, __int64 a2, __int64 a3)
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
  unsigned int v22; // [rsp+50h] [rbp-68h] BYREF
  int v23; // [rsp+58h] [rbp-60h] BYREF
  __int64 v24; // [rsp+60h] [rbp-58h]
  char v25; // [rsp+68h] [rbp-50h]
  DXGKEYEDMUTEX *v26[3]; // [rsp+70h] [rbp-48h] BYREF
  __int128 Destination; // [rsp+88h] [rbp-30h] BYREF

  v26[1] = Source;
  v23 = -1;
  v24 = 0LL;
  if ( (qword_1401684C0 & 2) != 0 )
  {
    v25 = 1;
    v23 = 2051;
    if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer((__int64)Source, &EventProfilerEnter, a3, 2051);
    }
  }
  else
  {
    v25 = 0;
  }
  DXGETWPROFILER_BASE_PushProfilerEntry((__int64)&v23, 2051);
  Current = DXGPROCESS::GetCurrent(v5, v4);
  v26[2] = Current;
  if ( Current )
  {
    Destination = 0LL;
    RtlCopyFromUser(&Destination, Source, 0x10uLL);
    v22 = 0;
    v26[0] = 0LL;
    Global = DXGGLOBAL::GetGlobal();
    v12 = DXGGLOBAL::CreateAndOpenKeyedMutex(Global, Destination, v26, &v22, 0LL, 0, 0);
    if ( v12 < 0 )
    {
      if ( v22 )
      {
        DXGKEYEDMUTEX::DestroyHandle(v22, v11);
      }
    }
    else
    {
      RtlWriteULongToUser((_DWORD *)Source + 3, v22);
      v13 = (_DWORD *)((char *)Source + 8);
      v14 = v26[0];
      RtlWriteULongToUser(v13, *((_DWORD *)v26[0] + 8));
      DXGKEYEDMUTEX::ReleaseReference(v14);
      v15 = v22;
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
    DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v23);
    if ( v25 && (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer(v20, &EventProfilerExit, v21, v23);
    }
    return (unsigned int)v12;
  }
  else
  {
    WdLogSingleEntry1(2LL, -1073741811LL);
    WdLogGlobalForLineNumber = 3508;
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
    DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v23);
    if ( v25 )
    {
      if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
      {
        McTemplateK0q_EtwWriteTransfer(v7, &EventProfilerExit, v8, v23);
      }
    }
    return 3221225485LL;
  }
}
