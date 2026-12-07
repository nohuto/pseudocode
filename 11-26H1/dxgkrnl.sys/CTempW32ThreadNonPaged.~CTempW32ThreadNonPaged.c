/*
 * XREFs of ??1CTempW32ThreadNonPaged@@QEAA@XZ
 * Callers:
 *     ?Delete@DxgkCompositionObject@@SAXPEAX@Z
 *     ?DxgkProcessCallout@@YAJPEAPEAXQEBU_DXGKWIN32KENG_INTERFACE_HEADER@@E@Z
 *     ?DxgkProcessNotify@@YAXPEAU_EPROCESS@@PEAXPEAU_PS_CREATE_NOTIFY_INFO@@@Z
 * Callees:
 *     _guard_dispatch_icall
 *     McTemplateK0zqqzxxxxx_EtwWriteTransfer
 */

void __fastcall CTempW32ThreadNonPaged::~CTempW32ThreadNonPaged(CTempW32ThreadNonPaged *this)
{
  __int64 v2; // rdx
  __int64 v3; // rcx
  __int64 v4; // r8

  if ( *((_BYTE *)this + 176) )
  {
    PsSetThreadWin32Thread((__int64)KeGetCurrentThread(), 0LL, (__int64)this);
  }
  else if ( *(_QWORD *)this )
  {
    if ( !*(_QWORD *)&DXGGLOBAL::m_pGlobal )
    {
      WdLogSingleEntry0(1LL);
      WdLogGlobalForLineNumber = 2731;
      if ( bTracingEnabled )
      {
        if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x1000000000LL) != 0 )
        {
          McTemplateK0zqqzxxxxx_EtwWriteTransfer(v3, v2, v4, 0LL, 2, -1, L"m_pGlobal != NULL", 171, 0, 0, 0, 0);
        }
      }
    }
    (*(void (__fastcall **)(_QWORD))(*(_QWORD *)(*(_QWORD *)&DXGGLOBAL::m_pGlobal + 304968LL) + 16LL))(*(_QWORD *)this);
  }
}
