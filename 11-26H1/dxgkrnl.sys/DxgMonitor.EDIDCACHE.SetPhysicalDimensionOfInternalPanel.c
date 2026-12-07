/*
 * XREFs of ?SetPhysicalDimensionOfInternalPanel@EDIDCACHE@DxgMonitor@@UEAAXJJE@Z
 * Callers:
 *     ??0EDIDCACHE@DxgMonitor@@QEAA@XZ
 *     ?AddEdid@EDIDCACHE@DxgMonitor@@UEAAXU_LUID@@IEPEBEW4_D3DKMDT_MONITOR_CAPABILITIES_ORIGIN@@@Z
 * Callees:
 *     DxgkLogInternalTriageEvent
 */

void __fastcall DxgMonitor::EDIDCACHE::SetPhysicalDimensionOfInternalPanel(
        DxgMonitor::EDIDCACHE *this,
        int a2,
        int a3,
        char a4)
{
  __int64 v4; // rbx
  __int64 v5; // rdi
  _DWORD *v6; // rdx
  NTSTATUS updated; // eax
  __int64 v8; // rdx
  __int64 v9; // rcx
  __int64 v10; // r8
  __int64 v11; // rsi
  __int64 v12; // rbx
  __int64 v13; // rax

  v4 = a3;
  v5 = a2;
  if ( !*((_BYTE *)this + 672) )
  {
    v6 = (_DWORD *)((char *)this + 664);
    if ( a3 * (int)v5 > *((_DWORD *)this + 166) * *((_DWORD *)this + 167) )
    {
      *((_BYTE *)this + 672) = a4;
      *((_DWORD *)this + 167) = a3;
      *v6 = v5;
      updated = ZwUpdateWnfStateData(&WNF_DX_INTERNAL_PANEL_DIMENSIONS, v6, 8u, 0LL, 0LL, 0, 0);
      v11 = v4;
      if ( updated >= 0 )
      {
        v13 = WdLogNewEntry5_WdTrace(v9, v8, v10);
        *(_QWORD *)(v13 + 24) = v5;
        *(_QWORD *)(v13 + 32) = v4;
        WdLogGlobalForLineNumber = 489;
      }
      else
      {
        v12 = updated;
        WdLogSingleEntry3(2LL, updated, v5, v11);
        WdLogGlobalForLineNumber = 485;
        DxgkLogInternalTriageEvent(
          0LL,
          0x40000LL,
          0xFFFFFFFFLL,
          L"Failed (0x%I64x) to set WNF_DX_INTERNAL_PANEL_DIMENSIONS to size (%d, %d)",
          v12,
          v5,
          v11,
          0LL,
          0LL);
      }
    }
  }
}
