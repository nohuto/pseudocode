/*
 * XREFs of DxgkOpenKeyedMutex
 * Callers:
 *     <none>
 * Callees:
 *     ?AcquireExclusive@DXGPUSHLOCK@@QEAAXXZ
 *     ?DestroyHandle@DXGKEYEDMUTEX@@SAEI@Z
 *     ?GetCurrent@DXGPROCESS@@SAPEAV1@XZ
 *     ?GetGlobal@DXGGLOBAL@@SAPEAV1@XZ
 *     ?OpenKeyedMutex@DXGGLOBAL@@QEAAJIPEAPEAVDXGKEYEDMUTEX@@PEAIPEAXI@Z
 *     ?PopProfilerEntry@DXGETWPROFILER_BASE@@QEAAXXZ
 *     DXGETWPROFILER_BASE_PushProfilerEntry
 *     DxgkLogInternalTriageEvent
 *     McTemplateK0q_EtwWriteTransfer
 *     RtlReadULong64FromUser
 *     RtlWriteULongToUser
 */

__int64 __fastcall DxgkOpenKeyedMutex(_DWORD *a1, __int64 a2, __int64 a3)
{
  __int64 v4; // rdx
  __int64 v5; // rcx
  struct DXGPROCESS *Current; // rdi
  __int64 v7; // rcx
  __int64 v8; // r8
  DXGGLOBAL *v10; // rcx
  __int64 v11; // rdx
  int v12; // r14d
  unsigned __int64 v13; // rsi
  __int64 v14; // rax
  __int64 v15; // r8
  unsigned int v16; // edx
  __int64 v17; // rsi
  __int64 v18; // rcx
  __int64 v19; // r8
  int v20; // [rsp+58h] [rbp-40h] BYREF
  __int64 v21; // [rsp+60h] [rbp-38h]
  char v22; // [rsp+68h] [rbp-30h]
  unsigned int v23; // [rsp+A8h] [rbp+10h] BYREF
  __int64 ULong64FromUser; // [rsp+B0h] [rbp+18h]
  struct DXGKEYEDMUTEX *v25; // [rsp+B8h] [rbp+20h] BYREF

  v20 = -1;
  v21 = 0LL;
  if ( (qword_1401684C0 & 2) != 0 )
  {
    v22 = 1;
    v20 = 2052;
    if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer((__int64)a1, &EventProfilerEnter, a3, 2052);
    }
  }
  else
  {
    v22 = 0;
  }
  DXGETWPROFILER_BASE_PushProfilerEntry((__int64)&v20, 2052);
  Current = DXGPROCESS::GetCurrent(v5, v4);
  if ( Current )
  {
    ULong64FromUser = 0LL;
    ULong64FromUser = RtlReadULong64FromUser(a1);
    v25 = 0LL;
    v23 = 0;
    DXGGLOBAL::GetGlobal();
    v12 = DXGGLOBAL::OpenKeyedMutex(v10, ULong64FromUser, &v25, &v23, 0LL, 0);
    if ( v12 < 0 )
    {
      if ( v23 )
      {
        DXGKEYEDMUTEX::DestroyHandle(v23, v11);
      }
    }
    else
    {
      RtlWriteULongToUser(a1 + 1, v23);
      v13 = v23;
      DXGPUSHLOCK::AcquireExclusive((struct DXGPROCESS *)((char *)Current + 248));
      v14 = ((unsigned int)v13 >> 6) & 0xFFFFFF;
      if ( (unsigned int)v14 < *((_DWORD *)Current + 74) )
      {
        v15 = *((_QWORD *)Current + 35);
        v16 = *(_DWORD *)(v15 + 16 * v14 + 8);
        if ( (unsigned int)v13 >> 30 == ((v16 >> 5) & 3) && (v16 & 0x1F) != 0 )
        {
          v17 = 16 * ((v13 >> 6) & 0xFFFFFF);
          if ( (*(_DWORD *)(v17 + v15 + 8) & 0x2000) == 0 )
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
          *(_DWORD *)(*((_QWORD *)Current + 35) + v17 + 8) &= ~0x2000u;
        }
      }
      *((_QWORD *)Current + 32) = 0LL;
      ExReleasePushLockExclusiveEx((PULONG_PTR)Current + 31, 0);
      KeLeaveCriticalRegion();
    }
    DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v20);
    if ( v22 && (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer(v18, &EventProfilerExit, v19, v20);
    }
    return (unsigned int)v12;
  }
  else
  {
    WdLogSingleEntry1(2LL, -1073741811LL);
    WdLogGlobalForLineNumber = 3702;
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
    DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v20);
    if ( v22 )
    {
      if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
      {
        McTemplateK0q_EtwWriteTransfer(v7, &EventProfilerExit, v8, v20);
      }
    }
    return 3221225485LL;
  }
}
