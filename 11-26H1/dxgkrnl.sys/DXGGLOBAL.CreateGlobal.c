/*
 * XREFs of ?CreateGlobal@DXGGLOBAL@@SAJXZ
 * Callers:
 *     DriverEntry
 * Callees:
 *     ??0DXGGLOBAL@@AEAA@XZ
 *     ??2@YAPEAX_KIW4DXGK_POOL_FLAGS@@@Z
 *     ?DestroyGlobal@DXGGLOBAL@@SAXXZ
 *     ?Initialize@DXGGLOBAL@@QEAAJXZ
 *     DxgkLogInternalTriageEvent
 */

__int64 __fastcall DXGGLOBAL::CreateGlobal(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 result; // rax
  char *v4; // rax
  DXGGLOBAL *v5; // rax
  unsigned int v6; // ebx

  if ( *(_QWORD *)&DXGGLOBAL::m_pGlobal )
  {
    *(_QWORD *)(WdLogNewEntry5_WdTrace(a1, a2, a3) + 24) = -1073741823LL;
    result = 3221225473LL;
    WdLogGlobalForLineNumber = 1298;
    return result;
  }
  v4 = (char *)operator new(0x4AB40uLL, 0x4B677844u, POOL_FLAG_NON_PAGED);
  if ( !v4 )
  {
    *(_QWORD *)&DXGGLOBAL::m_pGlobal = 0LL;
    goto LABEL_8;
  }
  v5 = DXGGLOBAL::DXGGLOBAL(v4);
  *(_QWORD *)&DXGGLOBAL::m_pGlobal = v5;
  if ( !v5 )
  {
LABEL_8:
    v6 = -1073741801;
    WdLogSingleEntry1(6LL, -1073741801LL);
    WdLogGlobalForLineNumber = 1310;
    DxgkLogInternalTriageEvent(
      0LL,
      262145LL,
      0xFFFFFFFFLL,
      L"Failed to allocate DXGGLOBAL returning 0x%I64x",
      -1073741801LL,
      0LL,
      0LL,
      0LL,
      0LL);
    return v6;
  }
  result = DXGGLOBAL::Initialize(v5);
  v6 = result;
  if ( (int)result >= 0 )
  {
    return result;
  }
  DXGGLOBAL::DestroyGlobal();
  return v6;
}
