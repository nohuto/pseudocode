/*
 * XREFs of ?Initialize@CToken@@MEAAJXZ
 * Callers:
 *     ?Initialize@CFlipContentToken@@QEAAJIPEBUtagRECT@@@Z
 *     ?InitializeCloned@CFlipToken@@IEAAJ_KPEBUtagCloneableFlipTokenData@@@Z
 *     ?InitializeCompleted@CFlipToken@@IEAAJAEBU_D3DKMT_FLIPMODEL_PRESENTHISTORYTOKEN@@_N@Z
 * Callees:
 *     _guard_dispatch_icall
 *     McTemplateK0zqqzxxxxx_EtwWriteTransfer
 */

__int64 __fastcall CToken::Initialize(CToken *this)
{
  int v2; // edi
  __int64 v4; // rdx
  __int64 v5; // r8

  *((_DWORD *)this + 6) = 0;
  if ( !*(_QWORD *)&DXGGLOBAL::m_pGlobal )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 2731;
    if ( bTracingEnabled )
    {
      if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x1000000000LL) != 0 )
      {
        McTemplateK0zqqzxxxxx_EtwWriteTransfer(2731LL, v4, v5, 0LL, 2, -1, L"m_pGlobal != NULL", 171, 0, 0, 0, 0);
      }
    }
  }
  v2 = (*(__int64 (__fastcall **)(char *))(*(_QWORD *)(*(_QWORD *)&DXGGLOBAL::m_pGlobal + 304968LL) + 32LL))((char *)this + 96);
  if ( v2 < 0 )
  {
    (*(void (__fastcall **)(CToken *))(*(_QWORD *)this + 56LL))(this);
  }
  return (unsigned int)v2;
}
