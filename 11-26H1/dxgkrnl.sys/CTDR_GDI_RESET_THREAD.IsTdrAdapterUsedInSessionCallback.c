/*
 * XREFs of ?IsTdrAdapterUsedInSessionCallback@CTDR_GDI_RESET_THREAD@@KAEPEAXW4_SESSION_CALLBACK_REASON@@K@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?GetGlobal@DXGGLOBAL@@SAPEAV1@XZ
 *     ?GetPairedRenderAdapterInRemoteSession@DXGSESSIONMGR@@QEAA?AU_LUID@@K@Z
 */

bool __fastcall CTDR_GDI_RESET_THREAD::IsTdrAdapterUsedInSessionCallback(__int64 a1, int a2, unsigned int a3)
{
  struct DXGGLOBAL *Global; // rax
  __int64 v6; // rax
  __int64 v8; // [rsp+48h] [rbp+20h] BYREF

  if ( !a2 && a3 != RtlGetActiveConsoleId() )
  {
    Global = DXGGLOBAL::GetGlobal();
    DXGSESSIONMGR::GetPairedRenderAdapterInRemoteSession(*((DXGSESSIONMGR **)Global + 123), &v8, a3);
    v6 = *(_QWORD *)(a1 + 32);
    if ( v6 )
    {
      if ( v8 != *(_QWORD *)(v6 + 412) )
      {
        return 0;
      }
    }
    else if ( !HIDWORD(v8) )
    {
      return (_DWORD)v8 != 0;
    }
  }
  return 1;
}
