/*
 * XREFs of DxgkAcquireGdiViewIds
 * Callers:
 *     DpiFdoStartAdapter
 * Callees:
 *     ?AcquireSessionGdiViewId@DXGSESSIONDATA@@QEAAJPEAK@Z
 *     ?GetGlobal@DXGGLOBAL@@SAPEAV1@XZ
 *     ?GetSessionDataForSpecifiedSession@DXGSESSIONMGR@@QEAAPEAVDXGSESSIONDATA@@K@Z
 *     DxgkLogInternalTriageEvent
 */

__int64 __fastcall DxgkAcquireGdiViewIds(char a1, unsigned int a2, _DWORD *a3, __int64 a4)
{
  DXGSESSIONDATA *SessionDataForSpecifiedSession; // rsi
  struct DXGGLOBAL *Global; // rax
  int v10; // edi
  __int64 i; // rbx
  unsigned int *v13; // rdx
  int v14; // eax

  SessionDataForSpecifiedSession = 0LL;
  if ( !a1
    || (Global = DXGGLOBAL::GetGlobal(),
        (SessionDataForSpecifiedSession = DXGSESSIONMGR::GetSessionDataForSpecifiedSession(
                                            *((DXGSESSIONMGR **)Global + 123),
                                            a2)) != 0LL) )
  {
    for ( i = 0LL; (unsigned int)i < *a3; i = (unsigned int)(i + 1) )
    {
      v13 = (unsigned int *)(a4 + 4 * i);
      if ( a1 )
      {
        v14 = DXGSESSIONDATA::AcquireSessionGdiViewId(SessionDataForSpecifiedSession, v13);
      }
      else
      {
        v14 = DMgrAcquireGdiViewId(a4 + 4 * i, (__int64)v13);
      }
      v10 = v14;
      if ( v14 < 0 )
      {
        if ( !(_DWORD)i )
        {
          WdLogSingleEntry1(2LL, v14);
          WdLogGlobalForLineNumber = 1590;
          DxgkLogInternalTriageEvent(
            0LL,
            0x40000LL,
            0xFFFFFFFFLL,
            L"Cannot reserve any GDI Id, (Status = 0x%I64x)",
            v10,
            0LL,
            0LL,
            0LL,
            0LL);
          return (unsigned int)v10;
        }
        *a3 = i;
        WdLogSingleEntry2(2LL, (unsigned int)i, v14);
        WdLogGlobalForLineNumber = 1602;
        DxgkLogInternalTriageEvent(
          0LL,
          0x40000LL,
          0xFFFFFFFFLL,
          L"Cannot reserve GDI Id for VidPn number 0x%I64x, (Status = 0x%I64x)",
          (unsigned int)i,
          v10,
          0LL,
          0LL,
          0LL);
        return 0LL;
      }
    }
    return 0LL;
  }
  else
  {
    v10 = -1073741811;
    WdLogSingleEntry2(2LL, a2, -1073741811LL);
    WdLogGlobalForLineNumber = 1566;
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"Cannot find the session data for session 0x%I64x, returning 0x%I64x.",
      a2,
      -1073741811LL,
      0LL,
      0LL,
      0LL);
    return (unsigned int)v10;
  }
}
