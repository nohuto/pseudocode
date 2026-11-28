/*
 * XREFs of Shell_SysColorChange @ 0x18014E324
 * Callers:
 *     ?_SetViewColors@CDefView@@AEAAXXZ @ 0x180085EE8 (-_SetViewColors@CDefView@@AEAAXXZ.c)
 * Callees:
 *     ?_IsSHILInited@@YAHXZ @ 0x1800C28E8 (-_IsSHILInited@@YAHXZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 */

void Shell_SysColorChange()
{
  DWORD SysColor; // ebp
  __int64 v1; // rdx
  __int64 v2; // rcx
  _RTL_CRITICAL_SECTION *v3; // rax
  __int64 v4; // rdx
  __int64 v5; // rcx
  __int64 v6; // r8
  __int64 v7; // rsi
  _RTL_CRITICAL_SECTION *v8; // rax
  __int64 v9; // rax
  _BYTE v10[8]; // [rsp+20h] [rbp-18h] BYREF

  SysColor = GetSysColor(5);
  v3 = (_RTL_CRITICAL_SECTION *)Global_WindowsStorage_csIconCache(v2, v1);
  EnterCriticalSection(v3);
  v7 = 0LL;
  if ( (unsigned int)_IsSHILInited() )
  {
    do
    {
      v9 = Global_WindowsStorage_Untyped_rgshil(v5, v4, v6);
      (*(void (__fastcall **)(_QWORD, _QWORD, _BYTE *))(**(_QWORD **)(v7 + v9) + 160LL))(
        *(_QWORD *)(v7 + v9),
        SysColor,
        v10);
      v7 += 8LL;
    }
    while ( v7 < 40 );
  }
  v8 = (_RTL_CRITICAL_SECTION *)Global_WindowsStorage_csIconCache(v5, v4);
  LeaveCriticalSection(v8);
}
