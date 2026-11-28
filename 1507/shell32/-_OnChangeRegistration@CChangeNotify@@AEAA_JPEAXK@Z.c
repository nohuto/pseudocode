/*
 * XREFs of ?_OnChangeRegistration@CChangeNotify@@AEAA_JPEAXK@Z @ 0x1800CE718
 * Callers:
 *     ?s_WndProc@CChangeNotify@@SA_JPEAUHWND__@@I_K_J@Z @ 0x1800CB8D0 (-s_WndProc@CChangeNotify@@SA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     ?IsValid@CHANGEREGISTER@@QEBAHXZ @ 0x1800C50A4 (-IsValid@CHANGEREGISTER@@QEBAHXZ.c)
 *     ?_RegisterClient@CChangeNotify@@AEAAHPEAUHWND__@@IKHJPEBU_ITEMIDLIST_ABSOLUTE@@H@Z @ 0x1800CED50 (-_RegisterClient@CChangeNotify@@AEAAHPEAUHWND__@@IKHJPEBU_ITEMIDLIST_ABSOLUTE@@H@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     Template_qq @ 0x1801386BC (Template_qq.c)
 *     TemplateEventDescriptor @ 0x18013D2CC (TemplateEventDescriptor.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ?GetSinkAt@CEventSinkContainer@@QEAAJHAEBU_GUID@@PEAPEAX@Z @ 0x180252164 (-GetSinkAt@CEventSinkContainer@@QEAAJHAEBU_GUID@@PEAPEAX@Z.c)
 */

__int64 __fastcall CChangeNotify::_OnChangeRegistration(CChangeNotify *this, void *a2, unsigned int a3)
{
  __int64 v4; // r14
  CHANGEREGISTER *v5; // rax
  const struct _GUID *v6; // r8
  CHANGEREGISTER *v7; // rbx
  const struct _ITEMIDLIST_ABSOLUTE *v8; // rcx
  __int64 v9; // rcx
  unsigned int v10; // ebp
  unsigned int i; // esi
  void *v13; // [rsp+40h] [rbp-38h] BYREF

  v4 = 0LL;
  v5 = (CHANGEREGISTER *)SHLockSharedEx(a2, a3, 1LL);
  v7 = v5;
  if ( v5 )
  {
    if ( (unsigned int)CHANGEREGISTER::IsValid(v5) )
    {
      if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
        TemplateEventDescriptor(Microsoft_Windows_Shell_CoreHandle, &Shell32_SHChangeNotify_Register_NotifyThread_Start);
      if ( *((_DWORD *)v7 + 9) )
        v8 = (CHANGEREGISTER *)((char *)v7 + *((unsigned int *)v7 + 9));
      else
        v8 = 0LL;
      if ( CChangeNotify::_RegisterClient(
             this,
             (HWND)*((int *)v7 + 3),
             *((_DWORD *)v7 + 4),
             *((_DWORD *)v7 + 5),
             *((_DWORD *)v7 + 6),
             *((_DWORD *)v7 + 7),
             v8,
             *((_DWORD *)v7 + 8)) )
      {
        v4 = *((unsigned int *)v7 + 5);
      }
      if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
        Template_qq(
          v9,
          &Shell32_SHChangeNotify_Register_NotifyThread_Stop,
          *((unsigned int *)v7 + 5),
          *((unsigned int *)v7 + 3));
    }
    SHUnlockShared(v7);
  }
  v10 = *((_DWORD *)this + 32);
  for ( i = 0; i < v10; ++i )
  {
    if ( (int)CEventSinkContainer::GetSinkAt((CChangeNotify *)((char *)this + 120), i, v6, &v13) >= 0 )
    {
      (*(void (__fastcall **)(void *))(*(_QWORD *)v13 + 32LL))(v13);
      (*(void (__fastcall **)(void *))(*(_QWORD *)v13 + 16LL))(v13);
    }
  }
  return v4;
}
