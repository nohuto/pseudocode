/*
 * XREFs of ?_GetTicketFromUserId@CUserIdentityProvider@@AEAAJPEAUIUserIdentity@OnlineId@Authentication@Security@Windows@@PEAPEAG@Z @ 0x1801A52D8
 * Callers:
 *     ?GetAuthTicket@CUserIdentityProvider@@QEAAJPEAPEAG@Z @ 0x1801A4958 (-GetAuthTicket@CUserIdentityProvider@@QEAAJPEAPEAG@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000AE78 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_Add_vtordisp2@?$basic_ios@GU?$char_traits@G@std@@@std@@UEAAXXZ @ 0x18000D550 (-_Add_vtordisp2@-$basic_ios@GU-$char_traits@G@std@@@std@@UEAAXXZ.c)
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x18001D568 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 *     ??1String@Internal@Windows@@QEAA@XZ @ 0x18001E508 (--1String@Internal@Windows@@QEAA@XZ.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180024428 (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_FailFast_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800415C4 (-_FailFast_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall CUserIdentityProvider::_GetTicketFromUserId(
        CUserIdentityProvider *this,
        struct Windows::Security::Authentication::OnlineId::IUserIdentity *a2,
        unsigned __int16 **a3)
{
  int v5; // eax
  unsigned int v6; // ebx
  __int64 v7; // rbx
  int v8; // eax
  unsigned __int64 v9; // r9
  __int64 v10; // rdx
  int v11; // eax
  __int64 v12; // rdi
  int v13; // eax
  __int64 v14; // rdx
  const unsigned __int16 *StringRawBuffer; // rax
  __int64 v16; // rdx
  unsigned __int64 v17; // rcx
  unsigned __int64 v18; // r9
  __int64 v20; // [rsp+20h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+28h]
  char *v22; // [rsp+60h] [rbp+30h] BYREF
  __int64 v23; // [rsp+68h] [rbp+38h] BYREF
  HSTRING string; // [rsp+70h] [rbp+40h] BYREF
  __int64 v25; // [rsp+78h] [rbp+48h] BYREF

  v22 = (char *)this;
  *a3 = 0LL;
  v25 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v25);
  v5 = (*(__int64 (__fastcall **)(struct Windows::Security::Authentication::OnlineId::IUserIdentity *, __int64 *))(*(_QWORD *)a2 + 48LL))(
         a2,
         &v25);
  v6 = v5;
  if ( v5 >= 0 )
  {
    v7 = v25;
    if ( !v25 )
    {
      wil::details::in1diag3::_FailFast_Hr(
        retaddr,
        148LL,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\flights\\lib\\useridentityprovider.cpp",
        (const char *)0x8007000DLL);
      __debugbreak();
    }
    v23 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v23);
    v8 = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64 *))(*(_QWORD *)v7 + 48LL))(v7, 0LL, &v23);
    v6 = v8;
    if ( v8 < 0 )
    {
      v9 = (unsigned int)v8;
      v10 = 154LL;
LABEL_11:
      wil::details::in1diag3::Return_HrPreRelease(
        retaddr,
        v10,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\flights\\lib\\useridentityprovider.cpp",
        (const char *)v9);
LABEL_20:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v23);
      goto LABEL_21;
    }
    LODWORD(v22) = 0;
    v11 = (*(__int64 (__fastcall **)(__int64, char **))(*(_QWORD *)v23 + 64LL))(v23, &v22);
    v6 = v11;
    if ( v11 < 0 )
    {
      v9 = (unsigned int)v11;
      v10 = 158LL;
      goto LABEL_11;
    }
    v6 = (unsigned int)v22;
    if ( (int)v22 < 0 )
    {
      v9 = (unsigned int)v22;
      v10 = 159LL;
      goto LABEL_11;
    }
    v12 = v23;
    string = 0LL;
    WindowsDeleteString(0LL);
    string = 0LL;
    v13 = (*(__int64 (__fastcall **)(__int64, HSTRING *))(*(_QWORD *)v12 + 48LL))(v12, &string);
    v6 = v13;
    if ( v13 >= 0 )
    {
      StringRawBuffer = (const unsigned __int16 *)WindowsGetStringRawBuffer(string, 0LL);
      v18 = -1LL;
      do
        ++v18;
      while ( StringRawBuffer[v18] );
      v13 = _AllocStringWorker<CTCoAllocPolicy>(v17, v16, StringRawBuffer, v18, v20, a3);
      v6 = v13;
      if ( v13 >= 0 )
        goto LABEL_19;
      v14 = 166LL;
    }
    else
    {
      v14 = 163LL;
    }
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      v14,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\flights\\lib\\useridentityprovider.cpp",
      (const char *)(unsigned int)v13);
LABEL_19:
    Windows::Internal::String::~String(&string);
    goto LABEL_20;
  }
  wil::details::in1diag3::Return_HrPreRelease(
    retaddr,
    144LL,
    (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\flights\\lib\\useridentityprovider.cpp",
    (const char *)(unsigned int)v5);
LABEL_21:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v25);
  return v6;
}
