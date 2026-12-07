/*
 * XREFs of ?DxgkOpenSynchronizationObjectInternal@@YAJPEAU_D3DKMT_OPENSYNCHRONIZATIONOBJECT@@H@Z
 * Callers:
 *     ?DxgkCddOpenSynchronizationObject@@YAJPEAU_D3DKMT_OPENSYNCHRONIZATIONOBJECT@@@Z
 *     DxgkOpenSynchronizationObject
 * Callees:
 *     ??0DXGSYNCOBJECTLOCK@@QEAA@QEAVDXGGLOBAL@@_N@Z
 *     ?AcquireExclusive@DXGPUSHLOCK@@QEAAXXZ
 *     ?AcquireShared@DXGSYNCOBJECTLOCK@@QEAAXXZ
 *     ?DestroySyncObject@DXGGLOBAL@@QEAAXPEAVDXGSYNCOBJECT@@I_N@Z
 *     ?GetCurrent@DXGPROCESS@@SAPEAV1@XZ
 *     ?GetGlobal@DXGGLOBAL@@SAPEAV1@XZ
 *     ?OpenSyncObject@DXGGLOBAL@@QEAAJIPEAPEAVDXGSYNCOBJECT@@PEAIPEAPEAVDXGADAPTERSYNCOBJECT@@@Z
 *     ?PopProfilerEntry@DXGETWPROFILER_BASE@@QEAAXXZ
 *     ?Release@DXGSYNCOBJECTLOCK@@QEAAXXZ
 *     DXGETWPROFILER_BASE_PushProfilerEntry
 *     DxgkLogInternalTriageEvent
 *     McTemplateK0pppp_EtwWriteTransfer
 *     McTemplateK0q_EtwWriteTransfer
 *     RtlReadULongFromUser
 *     RtlWriteULongToUser
 */

__int64 __fastcall DxgkOpenSynchronizationObjectInternal(
        struct _D3DKMT_OPENSYNCHRONIZATIONOBJECT *a1,
        int a2,
        __int64 a3)
{
  __int64 v5; // rdx
  __int64 v6; // rcx
  struct DXGPROCESS *Current; // rsi
  unsigned int ULongFromUser; // r14d
  struct DXGGLOBAL *Global; // rax
  PERESOURCE *v10; // rax
  __int64 v11; // r8
  int v12; // r14d
  __int64 v14; // rcx
  __int64 v15; // rcx
  __int64 v16; // r9
  unsigned __int64 v17; // rdi
  __int64 v18; // rax
  __int64 v19; // r8
  unsigned int v20; // edx
  __int64 v21; // rdi
  __int64 v22; // rcx
  __int64 v23; // r8
  __int64 v25; // rcx
  __int64 v26; // r8
  PERESOURCE *v27; // rax
  struct DXGADAPTERSYNCOBJECT *v28[2]; // [rsp+58h] [rbp-50h] BYREF
  _BYTE v29[16]; // [rsp+68h] [rbp-40h] BYREF
  int v30; // [rsp+78h] [rbp-30h] BYREF
  __int64 v31; // [rsp+80h] [rbp-28h]
  char v32; // [rsp+88h] [rbp-20h]
  unsigned int v33; // [rsp+C0h] [rbp+18h] BYREF
  struct DXGSYNCOBJECT *v34; // [rsp+C8h] [rbp+20h] BYREF

  v30 = -1;
  v31 = 0LL;
  if ( (qword_1401684C0 & 2) != 0 )
  {
    v32 = 1;
    v30 = 2050;
    if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer((__int64)a1, &EventProfilerEnter, a3, 2050);
    }
  }
  else
  {
    v32 = 0;
  }
  DXGETWPROFILER_BASE_PushProfilerEntry((__int64)&v30, 2050);
  Current = DXGPROCESS::GetCurrent(v6, v5);
  v28[1] = Current;
  if ( Current )
  {
    if ( a2 )
    {
      ULongFromUser = RtlReadULongFromUser(&a1->hSharedHandle);
    }
    else
    {
      ULongFromUser = a1->hSharedHandle;
    }
    v34 = 0LL;
    v28[0] = 0LL;
    v33 = 0;
    Global = DXGGLOBAL::GetGlobal();
    DXGSYNCOBJECTLOCK::DXGSYNCOBJECTLOCK((DXGSYNCOBJECTLOCK *)v29, Global, 0);
    DXGSYNCOBJECTLOCK::AcquireShared((DXGSYNCOBJECTLOCK *)v29);
    v10 = (PERESOURCE *)DXGGLOBAL::GetGlobal();
    v12 = DXGGLOBAL::OpenSyncObject(v10, ULongFromUser, &v34, &v33, v28);
    if ( v29[8] )
    {
      DXGSYNCOBJECTLOCK::Release((DXGSYNCOBJECTLOCK *)v29);
    }
    if ( v12 < 0 )
    {
      if ( v34 )
      {
        v27 = (PERESOURCE *)DXGGLOBAL::GetGlobal();
        DXGGLOBAL::DestroySyncObject(v27, v34, v33);
      }
    }
    else
    {
      if ( a2 )
      {
        RtlWriteULongToUser(&a1->hSyncObject, v33);
      }
      else
      {
        a1->hSyncObject = v33;
      }
      if ( bTracingEnabled )
      {
        if ( v28[0] ? *((_QWORD *)v28[0] + 4) : 0LL )
        {
          v14 = v28[0] ? *((_QWORD *)v28[0] + 4) : 0LL;
          v15 = *(_QWORD *)(v14 + 16);
        }
        else
        {
          v15 = 0LL;
        }
        v16 = v28[0] ? *((_QWORD *)v28[0] + 4) : 0LL;
        if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x100) != 0 )
        {
          McTemplateK0pppp_EtwWriteTransfer(v15, &EventOpenSyncObject, v11, v16, v33, 0LL, v15);
        }
      }
      v17 = v33;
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
    }
    DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v30);
    if ( v32 )
    {
      if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
      {
        McTemplateK0q_EtwWriteTransfer(v22, &EventProfilerExit, v23, v30);
      }
    }
    return (unsigned int)v12;
  }
  else
  {
    WdLogSingleEntry1(2LL, -1073741811LL);
    WdLogGlobalForLineNumber = 890;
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
    DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v30);
    if ( v32 && (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer(v25, &EventProfilerExit, v26, v30);
    }
    return 3221225485LL;
  }
}
