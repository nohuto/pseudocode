/*
 * XREFs of DxgkRegisterDwmProcess
 * Callers:
 *     <none>
 * Callees:
 *     ?DxgkLogCodePointPacketForSession@@YAXW4_DXGK_DIAG_CODE_POINT_TYPE@@_KIIIU_LUID@@@Z
 *     ?GetCurrent@DXGPROCESS@@SAPEAV1@XZ
 *     ?GetGlobal@DXGGLOBAL@@SAPEAV1@XZ
 *     ?GetSessionData@DXGGLOBAL@@QEAAPEAVDXGSESSIONDATA@@XZ
 *     ?ReferenceCurrentProcessAsDwm@DXGSESSIONDATA@@QEAAXXZ
 *     ?VidSchRegisterAsDwm@VIDSCH_EXPORT@@QEAAJPEAVDXGPROCESS@@@Z
 *     DxgkLogInternalTriageEvent
 */

__int64 __fastcall DxgkRegisterDwmProcess(__int64 a1, __int64 a2)
{
  __int64 v2; // rdx
  __int64 v3; // rcx
  struct DXGPROCESS *Current; // rbx
  __int64 v5; // r8
  __int64 v6; // r9
  __int64 result; // rax
  unsigned int CurrentProcessSessionId; // eax
  DXGGLOBAL *Global; // rax
  DXGSESSIONDATA *SessionData; // rax
  __int64 v11; // rdi
  VIDSCH_EXPORT *v12; // rbx
  __int64 v13; // rdx
  __int64 v14; // rcx
  struct DXGPROCESS *v15; // rax

  Current = DXGPROCESS::GetCurrent(a1, a2);
  if ( Current )
  {
    CurrentProcessSessionId = PsGetCurrentProcessSessionId(v3, v2, v5, v6);
    DxgkLogCodePointPacketForSession(115, CurrentProcessSessionId, 0, 1u, 0, 0LL);
    *((_DWORD *)Current + 102) |= 4u;
    Global = DXGGLOBAL::GetGlobal();
    SessionData = DXGGLOBAL::GetSessionData(Global);
    DXGSESSIONDATA::ReferenceCurrentProcessAsDwm(SessionData);
    v11 = 0LL;
    *(_BYTE *)(*((_QWORD *)Current + 8) + 138LL) = 1;
    while ( (unsigned int)v11 < 2 )
    {
      DXGGLOBAL::GetGlobal();
      if ( DXGGLOBAL::m_pDxgmmsExport[v11] )
      {
        v12 = (VIDSCH_EXPORT *)*((_QWORD *)DXGGLOBAL::GetGlobal() + v11 + 35);
        v15 = DXGPROCESS::GetCurrent(v14, v13);
        result = VIDSCH_EXPORT::VidSchRegisterAsDwm(v12, v15);
        if ( (int)result < 0 )
        {
          return result;
        }
      }
      v11 = (unsigned int)(v11 + 1);
    }
    return 0LL;
  }
  else
  {
    WdLogSingleEntry0(2LL);
    WdLogGlobalForLineNumber = 3901;
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"An attempt was made to register the DWM process for a process that has no DXGPROCESS",
      3901LL,
      0LL,
      0LL,
      0LL,
      0LL);
    return 3221225473LL;
  }
}
