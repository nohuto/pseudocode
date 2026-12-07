/*
 * XREFs of SmmSetAdlPageArray
 * Callers:
 *     ?SysMmCreateAdl@@YAJPEAUSYSMM_ADAPTER_OBJECT@@_K1IPEAPEAU_DXGK_ADL@@@Z
 * Callees:
 *     DxgkLogInternalTriageEvent
 */

__int64 __fastcall SmmSetAdlPageArray(__int64 a1, __int64 a2, unsigned int a3)
{
  int v4; // eax
  __int64 v5; // r9
  __int64 result; // rax

  v4 = *(_DWORD *)(a1 + 44) & 0x1E;
  if ( v4 == 4 )
  {
    v5 = *(_QWORD *)(a1 + 8);
  }
  else
  {
    if ( v4 != 8 && v4 != 2 )
    {
      WdLogSingleEntry0(1LL);
      WdLogGlobalForLineNumber = 736;
      DxgkLogInternalTriageEvent(0LL, 262146LL, 0xFFFFFFFFLL, L"0", 736LL, 0LL, 0LL, 0LL, 0LL);
      result = 0LL;
      goto LABEL_4;
    }
    v5 = *(_QWORD *)(a1 + 56);
  }
  result = v5 + 8 * (a3 + 6LL);
LABEL_4:
  *(_QWORD *)(a2 + 16) = result;
  return result;
}
