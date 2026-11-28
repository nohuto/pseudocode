/*
 * XREFs of ?LoadItemTimesFromRegistry@CCourtesyEngineLogic@SoftLanding@UI@Internal@Windows@@AEAAJXZ @ 0x1803426FC
 * Callers:
 *     ?RuntimeClassInitialize@CCourtesyEngineLogic@SoftLanding@UI@Internal@Windows@@QEAAJXZ @ 0x18034299C (-RuntimeClassInitialize@CCourtesyEngineLogic@SoftLanding@UI@Internal@Windows@@QEAAJXZ.c)
 * Callees:
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x180012624 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18002DD6C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1CAutoSRWExclusiveLock@@QEAA@XZ @ 0x18004D410 (--1CAutoSRWExclusiveLock@@QEAA@XZ.c)
 *     ?AcquireSRWLockExclusive@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@1@PEAU_RTL_SRWLOCK@@@Z @ 0x18007DB78 (-AcquireSRWLockExclusive@wil@@YA-AV-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAU_RTL_.c)
 *     __security_check_cookie @ 0x180105F50 (__security_check_cookie.c)
 *     ?SHRegGetFILETIME@@YAJPEAUHKEY__@@PEBG1PEAU_FILETIME@@@Z @ 0x180320520 (-SHRegGetFILETIME@@YAJPEAUHKEY__@@PEBG1PEAU_FILETIME@@@Z.c)
 *     ?Enqueue@CCourtesyEngineLogic@SoftLanding@UI@Internal@Windows@@AEAAJAEBU_FILETIME@@@Z @ 0x180342494 (-Enqueue@CCourtesyEngineLogic@SoftLanding@UI@Internal@Windows@@AEAAJAEBU_FILETIME@@@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall Windows::Internal::UI::SoftLanding::CCourtesyEngineLogic::LoadItemTimesFromRegistry(
        RTL_SRWLOCK *this)
{
  int i; // edi
  int v3; // eax
  const unsigned __int16 *v4; // rdx
  HKEY v5; // rcx
  unsigned int v6; // ebx
  __int64 v7; // rdx
  _FILETIME SystemTimeAsFileTime; // [rsp+28h] [rbp-E0h] BYREF
  FILETIME FileTime1; // [rsp+30h] [rbp-D8h] BYREF
  RTL_SRWLOCK *v11[2]; // [rsp+38h] [rbp-D0h] BYREF
  WCHAR pszValue[256]; // [rsp+48h] [rbp-C0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+260h] [rbp+158h]

  wil::AcquireSRWLockExclusive(v11, this + 10);
  SystemTimeAsFileTime = 0LL;
  GetSystemTimeAsFileTime(&SystemTimeAsFileTime);
  FileTime1 = (FILETIME)(SystemTimeAsFileTime.dwLowDateTime
                       + (HIDWORD(*(unsigned __int64 *)&SystemTimeAsFileTime) << 32)
                       - (unsigned __int64)this[4].Ptr);
  for ( i = (int)this[3].Ptr; i >= 0; --i )
  {
    v3 = StringCchPrintfW((unsigned __int16 *)pszValue, 256LL, L"ItemTime%d", (unsigned int)i);
    v6 = v3;
    if ( v3 < 0 )
    {
      v7 = 114LL;
      goto LABEL_8;
    }
    SystemTimeAsFileTime = 0LL;
    if ( SHRegGetFILETIME(v5, v4, pszValue, &SystemTimeAsFileTime) >= 0 )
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
        v3 = Windows::Internal::UI::SoftLanding::CCourtesyEngineLogic::Enqueue(
               (Windows::Internal::UI::SoftLanding::CCourtesyEngineLogic *)this,
               &SystemTimeAsFileTime);
        v6 = v3;
        if ( v3 < 0 )
        {
          v7 = 122LL;
LABEL_8:
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)v7,
            (int)"shell\\twinui\\softlanding\\lib\\softlandingcourtesyengine.cpp",
            (const char *)(unsigned int)v3);
          goto LABEL_13;
        }
      }
    }
  }
  v6 = 0;
LABEL_13:
  CAutoSRWExclusiveLock::~CAutoSRWExclusiveLock(v11);
  return v6;
}
