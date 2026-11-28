/*
 * XREFs of ?LoadItemTimesFromRegistry@CCourtesyEngineLogic@SoftLanding@UI@Internal@Windows@@AEAAJXZ @ 0x1804B4B6C
 * Callers:
 *     ?RuntimeClassInitialize@CCourtesyEngineLogic@SoftLanding@UI@Internal@Windows@@QEAAJXZ @ 0x1804B4DE0 (-RuntimeClassInitialize@CCourtesyEngineLogic@SoftLanding@UI@Internal@Windows@@QEAAJXZ.c)
 * Callees:
 *     ?lock_exclusive@srwlock@wil@@QEAA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@2@XZ @ 0x180034224 (-lock_exclusive@srwlock@wil@@QEAA-AV-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAU_RTL.c)
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x18005E66C (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x180062674 (--1-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@_ea_180062674.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18006946C (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 *     ?Enqueue@CCourtesyEngineLogic@SoftLanding@UI@Internal@Windows@@AEAAJAEBU_FILETIME@@@Z @ 0x1804B493C (-Enqueue@CCourtesyEngineLogic@SoftLanding@UI@Internal@Windows@@AEAAJAEBU_FILETIME@@@Z.c)
 *     SHRegGetFILETIME @ 0x18053BA3C (SHRegGetFILETIME.c)
 */

__int64 __fastcall Windows::Internal::UI::SoftLanding::CCourtesyEngineLogic::LoadItemTimesFromRegistry(
        RTL_SRWLOCK *this)
{
  int Ptr; // edi
  bool v3; // sf
  int v4; // eax
  unsigned int v5; // ebx
  __int64 v6; // rdx
  _FILETIME SystemTimeAsFileTime; // [rsp+28h] [rbp-E0h] BYREF
  FILETIME FileTime1; // [rsp+30h] [rbp-D8h] BYREF
  RTL_SRWLOCK *v10[2]; // [rsp+38h] [rbp-D0h] BYREF
  WCHAR pszValue[256]; // [rsp+48h] [rbp-C0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+260h] [rbp+158h]

  wil::srwlock::lock_exclusive(this + 10, v10);
  GetSystemTimeAsFileTime(&SystemTimeAsFileTime);
  Ptr = (int)this[3].Ptr;
  v3 = Ptr < 0;
  FileTime1 = (FILETIME)(*(_QWORD *)&SystemTimeAsFileTime - (unsigned __int64)this[4].Ptr);
  while ( !v3 )
  {
    v4 = StringCchPrintfW((wchar_t *)pszValue, 256LL, L"ItemTime%d", (unsigned int)Ptr);
    v5 = v4;
    if ( v4 < 0 )
    {
      v6 = 113LL;
      goto LABEL_11;
    }
    if ( (int)SHRegGetFILETIME(
                -2147483647LL,
                L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\SoftLanding",
                pszValue,
                &SystemTimeAsFileTime) >= 0 )
    {
      if ( CompareFileTime(&FileTime1, &SystemTimeAsFileTime) >= 0 )
      {
        SHDeleteValueW(
          HKEY_CURRENT_USER,
          L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\SoftLanding",
          pszValue);
      }
      else
      {
        v4 = Windows::Internal::UI::SoftLanding::CCourtesyEngineLogic::Enqueue(
               (Windows::Internal::UI::SoftLanding::CCourtesyEngineLogic *)this,
               &SystemTimeAsFileTime);
        v5 = v4;
        if ( v4 < 0 )
        {
          v6 = 121LL;
LABEL_11:
          wil::details::in1diag3::Return_HrPreRelease(
            retaddr,
            (void *)v6,
            (__int64)"shell\\twinui\\softlanding\\lib\\softlandingcourtesyengine.cpp",
            (const char *)(unsigned int)v4);
          goto LABEL_13;
        }
      }
    }
    v3 = --Ptr < 0;
  }
  v5 = 0;
LABEL_13:
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,2>,_RTL_SRWLOCK *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,2>,_RTL_SRWLOCK *,0,std::nullptr_t>>>(v10);
  return v5;
}
