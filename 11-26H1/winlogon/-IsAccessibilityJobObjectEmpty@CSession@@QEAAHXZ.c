/*
 * XREFs of ?IsAccessibilityJobObjectEmpty@CSession@@QEAAHXZ @ 0x14004A1DC
 * Callers:
 *     ?WlAccessibilityOnDesktopSwitch@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@H@Z @ 0x14002A000 (-WlAccessibilityOnDesktopSwitch@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@H@Z.c)
 * Callees:
 *     WPP_SF_d @ 0x140029F68 (WPP_SF_d.c)
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockShared@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x140040430 (--1-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1-ReleaseS.c)
 *     __security_check_cookie @ 0x1400559F0 (__security_check_cookie.c)
 */

_BOOL8 __fastcall CSession::IsAccessibilityJobObjectEmpty(RTL_SRWLOCK *this)
{
  RTL_SRWLOCK *v1; // rbx
  PVOID Ptr; // rcx
  BOOL v4; // ebx
  DWORD LastError; // eax
  RTL_SRWLOCK *v7; // [rsp+30h] [rbp-48h] BYREF
  _OWORD JobObjectInformation[2]; // [rsp+38h] [rbp-40h] BYREF
  __int128 v9; // [rsp+58h] [rbp-20h]

  v1 = this + 49;
  memset(JobObjectInformation, 0, sizeof(JobObjectInformation));
  v9 = 0LL;
  AcquireSRWLockShared(this + 49);
  Ptr = this[21].Ptr;
  v7 = v1;
  v4 = 1;
  if ( Ptr )
  {
    if ( QueryInformationJobObject(Ptr, JobObjectBasicAccountingInformation, JobObjectInformation, 0x30u, 0LL) )
    {
      v4 = DWORD2(v9) == 0;
    }
    else if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
           && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x10) != 0
           && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      LastError = GetLastError();
      WPP_SF_d(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x3Au,
        (__int64)&WPP_06cd2323e91d3fe9f3ca9c8950c8fc2c_Traceguids,
        LastError);
    }
  }
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockShared(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockShared(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>>(&v7);
  return v4;
}
