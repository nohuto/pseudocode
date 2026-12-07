/*
 * XREFs of DxgkCheckOcclusion
 * Callers:
 *     <none>
 * Callees:
 *     ??0DXGUSERCRIT@@QEAA@PEAVDXGPROCESS@@@Z
 *     ??1DXGUSERCRIT@@QEAA@XZ
 *     ?GetCurrent@DXGPROCESS@@SAPEAV1@XZ
 *     ?GetGlobal@DXGGLOBAL@@SAPEAV1@XZ
 *     ?IsWindowVisible@DXGGLOBAL@@QEAAEQEBUtagRECT@@@Z
 *     ?PopProfilerEntry@DXGETWPROFILER_BASE@@QEAAXXZ
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     DXGETWPROFILER_BASE_PushProfilerEntry
 *     DxgkLogInternalTriageEvent
 *     McTemplateK0q_EtwWriteTransfer
 *     RtlReadULong64FromUser
 */

__int64 __fastcall DxgkCheckOcclusion(volatile void *a1, __int64 a2, __int64 a3)
{
  __int64 v4; // rdx
  __int64 v5; // rcx
  struct DXGPROCESS *Current; // rdi
  __int64 v7; // rsi
  __int64 v8; // rdx
  __int64 v9; // rcx
  __int64 v10; // r8
  unsigned int v11; // ebx
  DXGGLOBAL *Global; // rax
  __int64 v13; // rcx
  __int64 v14; // r8
  int v16; // [rsp+50h] [rbp-78h] BYREF
  __int64 v17; // [rsp+58h] [rbp-70h]
  char v18; // [rsp+60h] [rbp-68h]
  __int64 ULong64FromUser; // [rsp+68h] [rbp-60h]
  _BYTE v20[8]; // [rsp+70h] [rbp-58h] BYREF
  __int64 v21; // [rsp+78h] [rbp-50h]
  char v22; // [rsp+80h] [rbp-48h]
  struct tagRECT v23; // [rsp+88h] [rbp-40h] BYREF

  v16 = -1;
  v17 = 0LL;
  if ( (qword_1401684C0 & 2) != 0 )
  {
    v18 = 1;
    v16 = 2038;
    if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer((__int64)a1, &EventProfilerEnter, a3, 2038);
    }
  }
  else
  {
    v18 = 0;
  }
  DXGETWPROFILER_BASE_PushProfilerEntry((__int64)&v16, 2038);
  Current = DXGPROCESS::GetCurrent(v5, v4);
  if ( Current )
  {
    ULong64FromUser = 0LL;
    ULong64FromUser = RtlReadULong64FromUser(a1);
    if ( ULong64FromUser )
    {
      v7 = *((_QWORD *)Current + 11);
      if ( (*(unsigned int (**)(void))(v7 + 224))() )
      {
        v11 = -1071775738;
        v23 = 0LL;
        DXGUSERCRIT::DXGUSERCRIT((DXGUSERCRIT *)v20, Current);
        if ( v22 )
        {
          WdLogSingleEntry5(0LL, 275LL, 4LL, (__int64)v20, 0LL, 0LL);
          WdLogGlobalForLineNumber = 1932;
        }
        (*(void (__fastcall **)(__int64))(*(_QWORD *)(v21 + 88) + 32LL))(1LL);
        v22 = 1;
        if ( (*(unsigned int (__fastcall **)(__int64, struct tagRECT *))(v7 + 376))(ULong64FromUser, &v23) == 1 )
        {
          Global = DXGGLOBAL::GetGlobal();
          if ( DXGGLOBAL::IsWindowVisible(Global, &v23) )
          {
            v11 = 0;
          }
        }
        else
        {
          WdLogSingleEntry0(2LL);
          WdLogGlobalForLineNumber = 371;
          DxgkLogInternalTriageEvent(
            0LL,
            0x40000LL,
            0xFFFFFFFFLL,
            L"pfnDxgkEngGetWindowRect failed to get window rect from a window handle",
            371LL,
            0LL,
            0LL,
            0LL,
            0LL);
        }
        DXGUSERCRIT::~DXGUSERCRIT((DXGUSERCRIT *)v20);
      }
      else
      {
        v11 = -1071775738;
        *(_QWORD *)(WdLogNewEntry5_WdTrace(v9, v8, v10) + 24) = -1071775738LL;
        WdLogGlobalForLineNumber = 346;
      }
    }
    else
    {
      v11 = -1073741811;
      WdLogSingleEntry1(3LL, -1073741811LL);
      WdLogGlobalForLineNumber = 333;
    }
  }
  else
  {
    v11 = -1073741811;
    WdLogSingleEntry1(2LL, -1073741811LL);
    WdLogGlobalForLineNumber = 304;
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
  }
  DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v16);
  if ( v18 && (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
  {
    McTemplateK0q_EtwWriteTransfer(v13, &EventProfilerExit, v14, v16);
  }
  return v11;
}
