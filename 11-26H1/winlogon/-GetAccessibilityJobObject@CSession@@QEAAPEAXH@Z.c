/*
 * XREFs of ?GetAccessibilityJobObject@CSession@@QEAAPEAXH@Z @ 0x140049F68
 * Callers:
 *     ?WlAccessibilitypStartProcessInAtJob@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@PEBGKHPEAPEAX@Z @ 0x140016CD0 (-WlAccessibilitypStartProcessInAtJob@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@PEBGKHPEAPEAX@Z.c)
 *     ?WlAccessibilityStartShortcutToolDuringSetup@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@@Z @ 0x14005ED5C (-WlAccessibilityStartShortcutToolDuringSetup@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@@Z.c)
 * Callees:
 *     ??1?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAA@XZ @ 0x140025DA8 (--1-$unique_storage@U-$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1-ReleaseSRWLockExclusive@.c)
 *     WPP_SF_d @ 0x140029F68 (WPP_SF_d.c)
 *     __security_check_cookie @ 0x1400559F0 (__security_check_cookie.c)
 *     memset_0 @ 0x1400569A0 (memset_0.c)
 */

HANDLE __fastcall CSession::GetAccessibilityJobObject(RTL_SRWLOCK *this)
{
  RTL_SRWLOCK *v1; // rbx
  PVOID Ptr; // rdi
  HANDLE JobObjectW; // rax
  DWORD LastError; // eax
  DWORD v7; // eax
  unsigned __int16 v8; // dx
  HANDLE CurrentProcess; // rbx
  HANDLE v10; // rax
  DWORD v11; // eax
  HANDLE v12; // rbx
  HANDLE TargetHandle; // [rsp+40h] [rbp-D8h] BYREF
  RTL_SRWLOCK *v14; // [rsp+48h] [rbp-D0h] BYREF
  _BYTE JobObjectInformation[16]; // [rsp+50h] [rbp-C8h] BYREF
  int v16; // [rsp+60h] [rbp-B8h]

  v1 = this + 49;
  AcquireSRWLockExclusive(this + 49);
  Ptr = this[21].Ptr;
  v14 = v1;
  if ( Ptr )
    goto LABEL_19;
  JobObjectW = CreateJobObjectW(0LL, L"WinlogonAccess");
  this[21].Ptr = JobObjectW;
  Ptr = JobObjectW;
  if ( !JobObjectW )
  {
    if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x10) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      LastError = GetLastError();
      WPP_SF_d(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x36u,
        (__int64)&WPP_06cd2323e91d3fe9f3ca9c8950c8fc2c_Traceguids,
        LastError);
    }
    wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>(&v14);
    return 0LL;
  }
  memset_0(JobObjectInformation, 0, 0x90uLL);
  if ( QueryInformationJobObject(Ptr, JobObjectExtendedLimitInformation, JobObjectInformation, 0x90u, 0LL) )
  {
    v16 |= 0x800u;
    if ( SetInformationJobObject(Ptr, JobObjectExtendedLimitInformation, JobObjectInformation, 0x90u)
      || WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
      || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x10) == 0
      || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
    {
      goto LABEL_19;
    }
    v7 = GetLastError();
    v8 = 56;
  }
  else
  {
    if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
      || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x10) == 0
      || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
    {
      goto LABEL_19;
    }
    v7 = GetLastError();
    v8 = 55;
  }
  WPP_SF_d(*((_QWORD *)WPP_GLOBAL_Control + 2), v8, (__int64)&WPP_06cd2323e91d3fe9f3ca9c8950c8fc2c_Traceguids, v7);
LABEL_19:
  TargetHandle = 0LL;
  CurrentProcess = GetCurrentProcess();
  v10 = GetCurrentProcess();
  if ( DuplicateHandle(v10, Ptr, CurrentProcess, &TargetHandle, 0, 0, 2u) )
  {
    v12 = TargetHandle;
  }
  else
  {
    if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x10) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      v11 = GetLastError();
      WPP_SF_d(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x39u,
        (__int64)&WPP_06cd2323e91d3fe9f3ca9c8950c8fc2c_Traceguids,
        v11);
    }
    v12 = 0LL;
  }
  wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>(&v14);
  return v12;
}
