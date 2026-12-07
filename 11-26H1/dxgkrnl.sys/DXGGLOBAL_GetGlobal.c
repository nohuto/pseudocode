/*
 * XREFs of DXGGLOBAL_GetGlobal
 * Callers:
 *     <none>
 * Callees:
 *     McTemplateK0zqqzxxxxx_EtwWriteTransfer
 */

__int64 DXGGLOBAL_GetGlobal()
{
  __int64 v1; // rdx
  __int64 v2; // r8

  if ( !*(_QWORD *)&DXGGLOBAL::m_pGlobal )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 2731;
    if ( bTracingEnabled )
    {
      if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x1000000000LL) != 0 )
      {
        McTemplateK0zqqzxxxxx_EtwWriteTransfer(2731LL, v1, v2, 0LL, 2, -1, L"m_pGlobal != NULL", 171, 0, 0, 0, 0);
      }
    }
  }
  return *(_QWORD *)&DXGGLOBAL::m_pGlobal;
}
