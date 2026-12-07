/*
 * XREFs of ?CreateAndSetNumberValueToJsonObject@CJsonSerializerHelper@@QEAAJPEBGNPEAUIJsonObject@Json@Data@Windows@@@Z
 * Callers:
 *     ?AddMenuItemToJsonPayload@CInputDialExperienceManager@@AEAAJAEBUInputDialMenuItem@@@Z
 * Callees:
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CJsonSerializerHelper::CreateAndSetNumberValueToJsonObject(
        CJsonSerializerHelper *this,
        const unsigned __int16 *a2,
        double a3,
        struct Windows::Data::Json::IJsonObject *a4)
{
  __int64 v5; // rdi
  __int64 (__fastcall *v6)(__int64, __int64, int *); // rbx
  __int64 v7; // rdx
  int v8; // eax
  unsigned int v9; // ebx
  __int64 v10; // rdx
  __int64 (__fastcall *v11)(struct Windows::Data::Json::IJsonObject *, PVOID, __int64); // rdi
  __int64 v12; // rbx
  HSTRING_HEADER *v13; // rax
  int v15[2]; // [rsp+20h] [rbp-68h] BYREF
  const WCHAR *v16; // [rsp+28h] [rbp-60h] BYREF
  HSTRING_HEADER v17; // [rsp+30h] [rbp-58h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+0h]

  v16 = a2;
  *(_QWORD *)v15 = 0LL;
  v5 = *((_QWORD *)this + 1);
  v6 = *(__int64 (__fastcall **)(__int64, __int64, int *))(*(_QWORD *)v5 + 72LL);
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)v15);
  v8 = v6(v5, v7, v15);
  v9 = v8;
  if ( v8 < 0 )
  {
    v10 = 71LL;
LABEL_5:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v10,
      (__int64)"shell\\twinui\\inputdial\\experiencemanager\\jsonserializerhelper.cpp",
      (const char *)(unsigned int)v8);
    goto LABEL_6;
  }
  v11 = *(__int64 (__fastcall **)(struct Windows::Data::Json::IJsonObject *, PVOID, __int64))(*(_QWORD *)a4 + 56LL);
  v12 = *(_QWORD *)v15;
  v13 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v17, &v16);
  v8 = v11(a4, v13[1].Reserved.Reserved1, v12);
  v9 = v8;
  if ( v8 < 0 )
  {
    v10 = 72LL;
    goto LABEL_5;
  }
LABEL_6:
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)v15);
  return v9;
}
