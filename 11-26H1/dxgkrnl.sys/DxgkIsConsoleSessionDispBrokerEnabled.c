/*
 * XREFs of DxgkIsConsoleSessionDispBrokerEnabled
 * Callers:
 *     ?DxgkDrtTestEscape@@YAJPEAVDXGADAPTER@@PEAU_D3DKMT_DRT_ESCAPE_HEAD@@PEAVCOREADAPTERACCESS@@@Z
 * Callees:
 *     ??0DXGAUTOMUTEX@@QEAA@QEAVDXGFASTMUTEX@@E@Z
 *     ??1DXGPROCESSCOPYPROTECTIONMUTEX@@QEAA@XZ
 *     ?GetGlobal@DXGGLOBAL@@SAPEAV1@XZ
 *     DxgkLogInternalTriageEvent
 */

__int64 __fastcall DxgkIsConsoleSessionDispBrokerEnabled(bool *a1)
{
  struct DXGGLOBAL *Global; // rax
  __int64 v3; // rbx
  __int64 result; // rax
  __int64 v5; // rax
  bool v6; // bl
  _BYTE v7[24]; // [rsp+50h] [rbp-18h] BYREF

  Global = DXGGLOBAL::GetGlobal();
  v3 = *((_QWORD *)Global + 123);
  if ( v3 )
  {
    DXGAUTOMUTEX::DXGAUTOMUTEX((DXGAUTOMUTEX *)v7, *((struct DXGFASTMUTEX *const *)Global + 123), 0);
    v5 = *(_QWORD *)(v3 + 136);
    if ( v5 )
    {
      v6 = *(_BYTE *)(v5 + 18499) != 0;
    }
    else
    {
      v6 = 0;
    }
    DXGPROCESSCOPYPROTECTIONMUTEX::~DXGPROCESSCOPYPROTECTIONMUTEX((DXGPROCESSCOPYPROTECTIONMUTEX *)v7);
    result = 0LL;
    *a1 = v6;
  }
  else
  {
    WdLogSingleEntry1(2LL, -1073741811LL);
    WdLogGlobalForLineNumber = 1218;
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"Cannot find the session manager, status 0x%I64x.",
      -1073741811LL,
      0LL,
      0LL,
      0LL,
      0LL);
    return 3221225485LL;
  }
  return result;
}
