/*
 * XREFs of ?CreateAndSetNumberValueToJsonObject@CJsonSerializerHelper@@QEAAJPEBGNPEAUIJsonObject@Json@Data@Windows@@@Z @ 0x180238258
 * Callers:
 *     ?AddMenuItemToJsonPayload@CInputDialExperienceManager@@AEAAJAEBUInputDialMenuItem@@@Z @ 0x18022BBD8 (-AddMenuItemToJsonPayload@CInputDialExperienceManager@@AEAAJAEBUInputDialMenuItem@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x18000E52C (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18002DD6C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z @ 0x18005BCE0 (--$-0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z.c)
 *     __security_check_cookie @ 0x180105F50 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803CC010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CJsonSerializerHelper::CreateAndSetNumberValueToJsonObject(
        CJsonSerializerHelper *this,
        const WCHAR *a2,
        double a3,
        struct Windows::Data::Json::IJsonObject *a4)
{
  __int64 v5; // rdi
  __int64 (__fastcall *v6)(__int64, __int64, int *); // rbx
  __int64 v7; // rdx
  int v8; // eax
  unsigned int v9; // r8d
  unsigned int v10; // ebx
  __int64 v11; // rdx
  __int64 (__fastcall *v12)(struct Windows::Data::Json::IJsonObject *, PVOID, __int64); // rdi
  __int64 v13; // rbx
  HSTRING_HEADER *v14; // rax
  int v16[2]; // [rsp+20h] [rbp-68h] BYREF
  const WCHAR *v17; // [rsp+28h] [rbp-60h] BYREF
  HSTRING_HEADER v18; // [rsp+30h] [rbp-58h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+0h]

  v17 = a2;
  *(_QWORD *)v16 = 0LL;
  v5 = *((_QWORD *)this + 1);
  v6 = *(__int64 (__fastcall **)(__int64, __int64, int *))(*(_QWORD *)v5 + 72LL);
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)v16);
  v8 = v6(v5, v7, v16);
  v10 = v8;
  if ( v8 < 0 )
  {
    v11 = 71LL;
LABEL_5:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v11,
      (int)"shell\\twinui\\inputdial\\experiencemanager\\jsonserializerhelper.cpp",
      (const char *)(unsigned int)v8);
    goto LABEL_6;
  }
  v12 = *(__int64 (__fastcall **)(struct Windows::Data::Json::IJsonObject *, PVOID, __int64))(*(_QWORD *)a4 + 56LL);
  v13 = *(_QWORD *)v16;
  v14 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v18, &v17, v9);
  v8 = v12(a4, v14[1].Reserved.Reserved1, v13);
  v10 = v8;
  if ( v8 < 0 )
  {
    v11 = 72LL;
    goto LABEL_5;
  }
LABEL_6:
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)v16);
  return v10;
}
