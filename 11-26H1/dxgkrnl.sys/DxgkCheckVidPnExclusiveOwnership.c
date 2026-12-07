/*
 * XREFs of DxgkCheckVidPnExclusiveOwnership
 * Callers:
 *     <none>
 * Callees:
 *     ??0DXGADAPTERBYHANDLE@@QEAA@IPEAVDXGPROCESS@@PEAPEAVDXGADAPTER@@_N@Z
 *     ??1DXGADAPTERBYHANDLE@@QEAA@XZ
 *     ??1DXGADAPTERSTOPRESETLOCKSHARED@@QEAA@XZ
 *     ?Acquire@DXGADAPTERSTOPRESETLOCKSHARED@@QEAAXXZ
 *     ?GetCurrent@DXGPROCESS@@SAPEAV1@XZ
 *     ?GetGlobal@DXGGLOBAL@@SAPEAV1@XZ
 *     ?GetSessionData@DXGGLOBAL@@QEAAPEAVDXGSESSIONDATA@@XZ
 *     ?GetVidPnSourceOwnerType@ADAPTER_DISPLAY@@QEBA?AW4_D3DKMT_VIDPNSOURCEOWNER_TYPE@@I@Z
 *     ?IsPartOfDesktop@ADAPTER_DISPLAY@@QEBAEI@Z
 *     ?PopProfilerEntry@DXGETWPROFILER_BASE@@QEAAXXZ
 *     ?ReleaseReference@DXGADAPTER@@QEAAX_K@Z
 *     _guard_dispatch_icall
 *     DXGETWPROFILER_BASE_PushProfilerEntry
 *     DxgkLogInternalTriageEvent
 *     McTemplateK0q_EtwWriteTransfer
 *     RtlReadULong64FromUser
 */

__int64 __fastcall DxgkCheckVidPnExclusiveOwnership(volatile void *a1, __int64 a2, __int64 a3)
{
  __int64 v4; // rdx
  __int64 v5; // rcx
  struct DXGPROCESS *Current; // rdi
  DXGGLOBAL *Global; // rax
  __int64 v8; // rdx
  __int64 v9; // rcx
  __int64 v10; // r8
  __int64 v11; // r9
  struct DXGSESSIONDATA *SessionData; // r15
  struct DXGADAPTER *v13; // rsi
  __int64 v14; // rdx
  __int64 v15; // rcx
  __int64 v16; // r8
  unsigned int v17; // edi
  __int64 v18; // rcx
  __int64 v19; // r8
  __int64 v21; // rdx
  __int64 v22; // rcx
  __int64 v23; // r8
  __int64 v24; // rdx
  __int64 v25; // rcx
  __int64 v26; // r8
  int VidPnSourceOwnerType; // eax
  __int64 v28; // rcx
  __int64 v29; // r8
  _QWORD *v30; // rax
  _QWORD *v31; // rax
  unsigned int CurrentProcessSessionId; // eax
  __int64 v33; // rdx
  __int64 v34; // rcx
  __int64 v35; // r8
  __int64 v36; // r9
  __int64 v37; // [rsp+20h] [rbp-88h]
  DXGADAPTER *v38[2]; // [rsp+50h] [rbp-58h] BYREF
  int v39; // [rsp+60h] [rbp-48h] BYREF
  __int64 v40; // [rsp+68h] [rbp-40h]
  char v41; // [rsp+70h] [rbp-38h]
  _BYTE v42[8]; // [rsp+78h] [rbp-30h] BYREF
  struct DXGADAPTER *v43; // [rsp+80h] [rbp-28h]
  char v44; // [rsp+88h] [rbp-20h]
  __int64 ULong64FromUser; // [rsp+B8h] [rbp+10h]
  struct DXGADAPTER *v46; // [rsp+C0h] [rbp+18h] BYREF

  v39 = -1;
  v40 = 0LL;
  if ( (qword_1401684C0 & 2) != 0 )
  {
    v41 = 1;
    v39 = 2058;
    if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer((__int64)a1, &EventProfilerEnter, a3, 2058);
    }
  }
  else
  {
    v41 = 0;
  }
  DXGETWPROFILER_BASE_PushProfilerEntry((__int64)&v39, 2058);
  Current = DXGPROCESS::GetCurrent(v5, v4);
  if ( !Current )
  {
    v17 = -1073741811;
    WdLogSingleEntry1(2LL, -1073741811LL);
    WdLogGlobalForLineNumber = 6710;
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
LABEL_13:
    DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v39);
    if ( v41 )
    {
      if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
      {
        McTemplateK0q_EtwWriteTransfer(v18, &EventProfilerExit, v19, v39);
      }
    }
    return v17;
  }
  Global = DXGGLOBAL::GetGlobal();
  SessionData = DXGGLOBAL::GetSessionData(Global);
  if ( !SessionData )
  {
    CurrentProcessSessionId = PsGetCurrentProcessSessionId(v9, v8, v10, v11);
    v17 = -1073741811;
    WdLogSingleEntry2(2LL, CurrentProcessSessionId, -1073741811LL);
    WdLogGlobalForLineNumber = 6720;
    v37 = (unsigned int)PsGetCurrentProcessSessionId(v34, v33, v35, v36);
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"DxgkCheckVidPnExclusiveOwnership is not called from a valid session (session ID = 0x%I64x), returning 0x%I64x",
      v37,
      -1073741811LL,
      0LL,
      0LL,
      0LL);
    goto LABEL_13;
  }
  ULong64FromUser = RtlReadULong64FromUser(a1);
  v46 = 0LL;
  DXGADAPTERBYHANDLE::DXGADAPTERBYHANDLE((DXGADAPTERBYHANDLE *)v38, ULong64FromUser, Current, &v46, 1);
  v13 = v46;
  if ( !v46 )
  {
    v17 = -1073741811;
    WdLogSingleEntry2(3LL, (unsigned int)ULong64FromUser, -1073741811LL);
    WdLogGlobalForLineNumber = 6748;
LABEL_37:
    DXGADAPTERBYHANDLE::~DXGADAPTERBYHANDLE(v38);
    goto LABEL_13;
  }
  if ( !(*(unsigned int (**)(void))(*((_QWORD *)Current + 11) + 224LL))() )
  {
    v17 = -1071775738;
    *(_QWORD *)(WdLogNewEntry5_WdTrace(v15, v14, v16) + 24) = -1071775738LL;
    WdLogGlobalForLineNumber = 6761;
    goto LABEL_37;
  }
  if ( !*((_QWORD *)v13 + 404) )
  {
    v17 = -1073741811;
    WdLogSingleEntry2(3LL, (__int64)v13, -1073741811LL);
    WdLogGlobalForLineNumber = 6770;
    goto LABEL_11;
  }
  v43 = v13;
  v44 = 0;
  DXGADAPTERSTOPRESETLOCKSHARED::Acquire((DXGADAPTERSTOPRESETLOCKSHARED *)v42);
  if ( *((_DWORD *)v13 + 50) == 1 )
  {
    if ( HIDWORD(ULong64FromUser) < *(_DWORD *)(*((_QWORD *)v13 + 404) + 96LL) )
    {
      if ( *((int *)SessionData + 4632) <= 0 )
      {
        v30 = (_QWORD *)WdLogNewEntry5_WdTrace(v22, v21, v23);
        v17 = -1071775738;
        v30[3] = -1071775738LL;
        v30[4] = v13;
        v30[5] = HIDWORD(ULong64FromUser);
        WdLogGlobalForLineNumber = 6800;
      }
      else if ( ADAPTER_DISPLAY::IsPartOfDesktop(*((ADAPTER_DISPLAY **)v13 + 404), HIDWORD(ULong64FromUser)) )
      {
        VidPnSourceOwnerType = ADAPTER_DISPLAY::GetVidPnSourceOwnerType(
                                 *((ADAPTER_DISPLAY **)v13 + 404),
                                 HIDWORD(ULong64FromUser));
        if ( (unsigned int)(VidPnSourceOwnerType - 2) > 1 )
        {
          v17 = VidPnSourceOwnerType == 0 ? 0xC01E000C : 0;
        }
        else
        {
          v17 = -1071775738;
        }
      }
      else
      {
        v31 = (_QWORD *)WdLogNewEntry5_WdTrace(v25, v24, v26);
        v17 = -1071775739;
        v31[3] = -1071775739LL;
        v31[4] = v13;
        v31[5] = HIDWORD(ULong64FromUser);
        WdLogGlobalForLineNumber = 6812;
      }
      DXGADAPTERSTOPRESETLOCKSHARED::~DXGADAPTERSTOPRESETLOCKSHARED((DXGADAPTERSTOPRESETLOCKSHARED *)v42);
LABEL_11:
      if ( v38[0] )
      {
        DXGADAPTER::ReleaseReference(v38[0]);
      }
      goto LABEL_13;
    }
    v17 = -1073741811;
    WdLogSingleEntry2(3LL, HIDWORD(ULong64FromUser), -1073741811LL);
    WdLogGlobalForLineNumber = 6792;
    DXGADAPTERSTOPRESETLOCKSHARED::~DXGADAPTERSTOPRESETLOCKSHARED((DXGADAPTERSTOPRESETLOCKSHARED *)v42);
    goto LABEL_37;
  }
  DXGADAPTERSTOPRESETLOCKSHARED::~DXGADAPTERSTOPRESETLOCKSHARED((DXGADAPTERSTOPRESETLOCKSHARED *)v42);
  if ( v38[0] )
  {
    DXGADAPTER::ReleaseReference(v38[0]);
  }
  DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v39);
  if ( v41 && (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
  {
    McTemplateK0q_EtwWriteTransfer(v28, &EventProfilerExit, v29, v39);
  }
  return 3221226166LL;
}
