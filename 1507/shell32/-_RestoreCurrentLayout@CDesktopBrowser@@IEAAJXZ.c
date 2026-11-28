/*
 * XREFs of ?_RestoreCurrentLayout@CDesktopBrowser@@IEAAJXZ @ 0x1804882A0
 * Callers:
 *     ?_OnSystemParametersChanged@CDesktopBrowser@@IEAAXI_K_J@Z @ 0x18006F0FC (-_OnSystemParametersChanged@CDesktopBrowser@@IEAAXI_K_J@Z.c)
 * Callees:
 *     DSA_GetItemPtr @ 0x1800A8CB0 (DSA_GetItemPtr.c)
 *     DPA_GetPtr @ 0x1800AD390 (DPA_GetPtr.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ?SHTraceSQMCount@@YAXPEBU_EVENT_DESCRIPTOR@@K@Z @ 0x1801F4094 (-SHTraceSQMCount@@YAXPEBU_EVENT_DESCRIPTOR@@K@Z.c)
 *     ?_SuspendResumeViewPositionTracking@CDesktopBrowser@@IEAAX_N@Z @ 0x1804888E0 (-_SuspendResumeViewPositionTracking@CDesktopBrowser@@IEAAX_N@Z.c)
 */

__int64 __fastcall CDesktopBrowser::_RestoreCurrentLayout(HDPA **this)
{
  unsigned int v1; // ebp
  PVOID Ptr; // r13
  int *v4; // rax
  int v5; // r12d
  int v6; // r15d
  __int64 result; // rax
  _QWORD *SecuritySet; // [rsp+20h] [rbp-48h]
  __int64 v9; // [rsp+28h] [rbp-40h] BYREF

  v1 = 0;
  if ( this[20] && (Ptr = g_pfn_DPA_GetPtr(*this[37], *((int *)this[37] + 2))) != 0LL )
  {
    CDesktopBrowser::_SuspendResumeViewPositionTracking((CDesktopBrowser *)this, 0);
    v4 = (int *)*((_QWORD *)Ptr + 1);
    if ( v4 )
      v5 = *v4;
    else
      v5 = 0;
    v6 = 0;
    if ( v5 > 0 )
    {
      while ( 1 )
      {
        SecuritySet = g_pfn_DSA_GetItemPtr(*((HDSA *)Ptr + 1), v6);
        if ( !SecuritySet )
          break;
        if ( (*(int (__fastcall **)(HDPA *, GUID *, __int64 *))*this[20])(
               this[20],
               &GUID_88e39e80_3578_11cf_ae69_08002b2e1262,
               &v9) >= 0 )
        {
          (*(void (__fastcall **)(__int64, _QWORD, __int64, _QWORD *))(*(_QWORD *)v9 + 152LL))(
            v9,
            *SecuritySet,
            0x80000000LL,
            SecuritySet + 1);
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 16LL))(v9);
        }
        if ( ++v6 >= v5 )
          goto LABEL_13;
      }
      v1 = -2147467259;
    }
LABEL_13:
    CDesktopBrowser::_SuspendResumeViewPositionTracking((CDesktopBrowser *)this, 1);
  }
  else
  {
    v1 = -2147467259;
  }
  SHTraceSQMCount(&Shell32_CDesktopBrowser_DesktopIconLayoutRestore_Count, 3355);
  result = v1;
  *((_BYTE *)this + 304) = 0;
  return result;
}
