/*
 * XREFs of ?s_OnTimer@CTypeAheadFramework@@CAJPEAUHWND__@@_K@Z
 * Callers:
 *     ?s_WndProc@CTypeAheadFramework@@CA_JPEAUHWND__@@I_K_J@Z
 *     ?TriggerTimer@CTypeAheadFramework@@UEAAJXZ
 * Callees:
 *     ?_ShowFirstResultsBatch@CTypeAheadFramework@@AEAAJXZ
 *     ?GetQueryId@@YAKPEBG@Z
 *     McTemplateU0q_EtwEventWriteTransfer
 */

__int64 __fastcall CTypeAheadFramework::s_OnTimer(HWND hWnd, __int64 a2)
{
  unsigned int ResultsBatch; // edi
  LONG_PTR WindowLongPtrW; // rax
  CTypeAheadFramework *v5; // rbx
  unsigned int QueryId; // eax
  __int64 v7; // rcx

  ResultsBatch = -2147418113;
  if ( a2 == 1 )
  {
    ResultsBatch = 0;
    WindowLongPtrW = GetWindowLongPtrW(hWnd, 0);
    v5 = (CTypeAheadFramework *)WindowLongPtrW;
    if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    {
      QueryId = GetQueryId(*(unsigned __int8 **)(WindowLongPtrW + 248));
      McTemplateU0q_EtwEventWriteTransfer(v7, &TypeAhead_Timeout_Info, QueryId);
    }
    KillTimer(hWnd, 1uLL);
    if ( !*((_DWORD *)v5 + 81) )
    {
      *((_DWORD *)v5 + 81) = 1;
      ResultsBatch = CTypeAheadFramework::_ShowFirstResultsBatch(v5);
    }
    *((_DWORD *)v5 + 80) = 1;
  }
  return ResultsBatch;
}
