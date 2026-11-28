/*
 * XREFs of ?ShowNotificationCenterMessage@CWindowsTipPresenter@WindowsTip@UI@Internal@Windows@@AEAAJXZ @ 0x180338A9C
 * Callers:
 *     ?Activate@CWindowsTipPresenter@WindowsTip@UI@Internal@Windows@@QEAAJXZ @ 0x180332BE0 (-Activate@CWindowsTipPresenter@WindowsTip@UI@Internal@Windows@@QEAAJXZ.c)
 *     ?Dismiss@CWindowsTipPresenter@WindowsTip@UI@Internal@Windows@@AEAAJW4ToastDismissalReason@Notifications@35@@Z @ 0x1803341DC (-Dismiss@CWindowsTipPresenter@WindowsTip@UI@Internal@Windows@@AEAAJW4ToastDismissalReason@Notifi.c)
 * Callees:
 *     ??1CAutoSRWExclusiveLock@@QEAA@XZ @ 0x18004D410 (--1CAutoSRWExclusiveLock@@QEAA@XZ.c)
 *     ?AcquireSRWLockExclusive@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@1@PEAU_RTL_SRWLOCK@@@Z @ 0x18007DB78 (-AcquireSRWLockExclusive@wil@@YA-AV-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAU_RTL_.c)
 *     ??0hstring@winrt@@QEAA@AEBU01@@Z @ 0x1801FE9BC (--0hstring@winrt@@QEAA@AEBU01@@Z.c)
 *     ?close@?$handle_type@Uhstring_traits@impl@winrt@@@winrt@@QEAAXXZ @ 0x180207674 (-close@-$handle_type@Uhstring_traits@impl@winrt@@@winrt@@QEAAXXZ.c)
 *     ??4hstring@winrt@@QEAAAEAU01@AEBU01@@Z @ 0x18032573C (--4hstring@winrt@@QEAAAEAU01@AEBU01@@Z.c)
 *     ??4hstring@winrt@@QEAAAEAU01@QEBG@Z @ 0x180325768 (--4hstring@winrt@@QEAAAEAU01@QEBG@Z.c)
 *     ?InvokeShowACAsync@SoftLandingV2Helper@WindowsTip@UI@Internal@Windows@@SA?AUfire_and_forget@winrt@@Uhstring@7@0@Z @ 0x18032C768 (-InvokeShowACAsync@SoftLandingV2Helper@WindowsTip@UI@Internal@Windows@@SA-AUfire_and_forget@winr.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall Windows::Internal::UI::WindowsTip::CWindowsTipPresenter::ShowNotificationCenterMessage(
        Windows::Internal::UI::WindowsTip::CWindowsTipPresenter *this)
{
  const unsigned __int16 *StringRawBuffer; // rax
  volatile signed __int32 **v3; // rbx
  volatile signed __int32 **v4; // rax
  winrt::impl *v6; // [rsp+50h] [rbp+20h] BYREF
  winrt::impl *v7; // [rsp+58h] [rbp+28h] BYREF
  RTL_SRWLOCK *v8; // [rsp+60h] [rbp+30h] BYREF
  char v9; // [rsp+68h] [rbp+38h] BYREF

  if ( *((_BYTE *)this + 216) )
  {
    v7 = 0LL;
    v6 = 0LL;
    wil::AcquireSRWLockExclusive(&v8, (RTL_SRWLOCK *)this + 67);
    if ( *((_BYTE *)this + 508) || !*((_QWORD *)this + 26) )
    {
      CAutoSRWExclusiveLock::~CAutoSRWExclusiveLock(&v8);
    }
    else
    {
      *((_BYTE *)this + 508) = 1;
      StringRawBuffer = (const unsigned __int16 *)WindowsGetStringRawBuffer(*((HSTRING *)this + 8), 0LL);
      winrt::hstring::operator=((winrt::hstring *)&v7, StringRawBuffer);
      winrt::hstring::operator=(&v6, (winrt::impl **)this + 26);
      CAutoSRWExclusiveLock::~CAutoSRWExclusiveLock(&v8);
      v3 = (volatile signed __int32 **)winrt::hstring::hstring((winrt::hstring *)&v8, &v7);
      v4 = (volatile signed __int32 **)winrt::hstring::hstring((winrt::hstring *)&v9, &v6);
      Windows::Internal::UI::WindowsTip::SoftLandingV2Helper::InvokeShowACAsync(v4, v3);
    }
    winrt::handle_type<winrt::impl::hstring_traits>::close((volatile signed __int32 **)&v6);
    winrt::handle_type<winrt::impl::hstring_traits>::close((volatile signed __int32 **)&v7);
  }
  return 0LL;
}
