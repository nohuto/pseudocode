/*
 * XREFs of ?RuntimeClassInitialize@CSoftLandingPresenter@SoftLanding@UI@Internal@Windows@@QEAAJPEAUSOFTLANDING_CREATIVE@2345@PEAUICourtesyEngine@2345@I@Z @ 0x18033E8A0
 * Callers:
 *     ??$MakeAndInitialize@VCSoftLandingPresenter@SoftLanding@UI@Internal@Windows@@V12345@PEAUSOFTLANDING_CREATIVE@2345@PEAUICourtesyEngine@2345@AEAK@Details@WRL@Microsoft@@YAJPEAPEAVCSoftLandingPresenter@SoftLanding@UI@Internal@Windows@@$$QEAPEAUSOFTLANDING_CREATIVE@4567@$$QEAPEAUICourtesyEngine@4567@AEAK@Z @ 0x18031B6F4 (--$MakeAndInitialize@VCSoftLandingPresenter@SoftLanding@UI@Internal@Windows@@V12345@PEAUSOFTLAND.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180009BAC (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18002DD6C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Set@HString@Wrappers@WRL@Microsoft@@QEAAJAEBQEAUHSTRING__@@@Z @ 0x18009077C (-Set@HString@Wrappers@WRL@Microsoft@@QEAAJAEBQEAUHSTRING__@@@Z.c)
 *     ?CopyNotification@CSoftLandingNotification@SoftLanding@UI@Internal@Windows@@CAJPEBUSOFTLANDING_NOTIFICATION@2345@PEAU62345@@Z @ 0x18033DB54 (-CopyNotification@CSoftLandingNotification@SoftLanding@UI@Internal@Windows@@CAJPEBUSOFTLANDING_N.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803CC010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Windows::Internal::UI::SoftLanding::CSoftLandingPresenter::RuntimeClassInitialize(
        HSTRING *this,
        HSTRING *a2,
        struct Windows::Internal::UI::SoftLanding::ICourtesyEngine *a3,
        int a4)
{
  int v8; // ebp
  __int64 v9; // rdx
  __int64 result; // rax
  HSTRING *v11; // r14
  int v12; // eax
  HRESULT v13; // eax
  unsigned __int32 v14; // edi
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]
  HSTRING v16; // [rsp+50h] [rbp+8h] BYREF

  v8 = Microsoft::WRL::Wrappers::HString::Set(this + 6, a2);
  if ( v8 < 0 )
  {
    v9 = 472LL;
LABEL_3:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v9,
      (int)"shell\\twinui\\softlanding\\lib\\softlandingpresenter.cpp",
      (const char *)(unsigned int)v8);
    return (unsigned int)v8;
  }
  v8 = Microsoft::WRL::Wrappers::HString::Set(this + 7, a2 + 1);
  if ( v8 < 0 )
  {
    v9 = 473LL;
    goto LABEL_3;
  }
  v11 = a2 + 16;
  v8 = Microsoft::WRL::Wrappers::HString::Set(this + 8, a2 + 16);
  if ( v8 < 0 )
  {
    v9 = 474LL;
    goto LABEL_3;
  }
  v8 = Microsoft::WRL::Wrappers::HString::Set(this + 9, a2 + 17);
  if ( v8 < 0 )
  {
    v9 = 475LL;
    goto LABEL_3;
  }
  v8 = Windows::Internal::UI::SoftLanding::CSoftLandingNotification::CopyNotification(a2 + 2, this + 19);
  *((_BYTE *)this + 280) = v8 >= 0;
  this[15] = 0LL;
  this[16] = 0LL;
  this[17] = 0LL;
  this[18] = 0LL;
  if ( *v11 && WindowsGetStringLen(*v11) )
  {
    result = Windows::Internal::UI::SoftLanding::CSoftLandingNotification::CopyNotification(a2 + 9, this + 26);
    if ( (int)result < 0 )
      return result;
    v8 = Microsoft::WRL::Wrappers::HString::Set(this + 10, a2 + 18);
    if ( v8 < 0 )
    {
      v9 = 486LL;
      goto LABEL_3;
    }
    v8 = Microsoft::WRL::Wrappers::HString::Set(this + 11, a2 + 19);
    if ( v8 < 0 )
    {
      v9 = 487LL;
      goto LABEL_3;
    }
    v8 = Microsoft::WRL::Wrappers::HString::Set(this + 12, a2 + 24);
    if ( v8 < 0 )
    {
      v9 = 488LL;
      goto LABEL_3;
    }
    v8 = Microsoft::WRL::Wrappers::HString::Set(this + 13, a2 + 25);
    if ( v8 < 0 )
    {
      v9 = 489LL;
      goto LABEL_3;
    }
    v8 = Microsoft::WRL::Wrappers::HString::Set(this + 14, a2 + 26);
    if ( v8 < 0 )
    {
      v9 = 490LL;
      goto LABEL_3;
    }
    v12 = *((_DWORD *)this + 62);
    if ( v12 == 2 || v12 == 3 )
    {
      v8 = WindowsDuplicateString(a2[20], this + 15);
      if ( v8 < 0 )
      {
        v9 = 495LL;
        goto LABEL_3;
      }
      v8 = WindowsDuplicateString(a2[21], this + 16);
      if ( v8 < 0 )
      {
        v9 = 496LL;
        goto LABEL_3;
      }
      v8 = WindowsDuplicateString(a2[22], this + 17);
      if ( v8 < 0 )
      {
        v9 = 497LL;
        goto LABEL_3;
      }
      v13 = WindowsDuplicateString(a2[23], this + 18);
      v14 = v13;
      if ( v13 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x1F2,
          (int)"shell\\twinui\\softlanding\\lib\\softlandingpresenter.cpp",
          (const char *)(unsigned int)v13);
        return v14;
      }
    }
  }
  else if ( v8 < 0 )
  {
    return (unsigned int)v8;
  }
  if ( this[34] != (HSTRING)a3 )
  {
    if ( a3 )
      (*(void (__fastcall **)(struct Windows::Internal::UI::SoftLanding::ICourtesyEngine *))(*(_QWORD *)a3 + 8LL))(a3);
    v16 = this[34];
    this[34] = (HSTRING)a3;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v16);
  }
  *((_DWORD *)this + 66) = a4;
  return 0LL;
}
