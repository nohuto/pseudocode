/*
 * XREFs of GetAssignedAccessTypeForUser_0 @ 0x140006190
 * Callers:
 *     IsUserAssignedAccessSingleApp @ 0x1400059EC (IsUserAssignedAccessSingleApp.c)
 *     GetAssignedAccessTypeForUser @ 0x140005BE8 (GetAssignedAccessTypeForUser.c)
 * Callees:
 *     ?reset@?$unique_ptr@VAssignedAccessConfigStoreV2@AssignedAccess@Internal@Windows@@U?$default_delete@VAssignedAccessConfigStoreV2@AssignedAccess@Internal@Windows@@@wistd@@@wistd@@QEAAXPEAVAssignedAccessConfigStoreV2@AssignedAccess@Internal@Windows@@@Z @ 0x1400050C4 (-reset@-$unique_ptr@VAssignedAccessConfigStoreV2@AssignedAccess@Internal@Windows@@U-$default_del.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1400059B0 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ??0?$unique_ptr@XUprocess_heap_deleter@wil@@@wistd@@QEAA@$$QEAV01@@Z @ 0x140006744 (--0-$unique_ptr@XUprocess_heap_deleter@wil@@@wistd@@QEAA@$$QEAV01@@Z.c)
 *     ?reset@?$unique_ptr@VAssignedAccessConfigStoreV0@AssignedAccess@Internal@Windows@@U?$default_delete@VAssignedAccessConfigStoreV0@AssignedAccess@Internal@Windows@@@wistd@@@wistd@@QEAAXPEAVAssignedAccessConfigStoreV0@AssignedAccess@Internal@Windows@@@Z @ 0x140006770 (-reset@-$unique_ptr@VAssignedAccessConfigStoreV0@AssignedAccess@Internal@Windows@@U-$default_del.c)
 *     ?CreateInstance@AssignedAccessConfigStoreV0@AssignedAccess@Internal@Windows@@SA?AV?$unique_ptr@VAssignedAccessConfigStoreBase@AssignedAccess@Internal@Windows@@U?$default_delete@VAssignedAccessConfigStoreBase@AssignedAccess@Internal@Windows@@@wistd@@@wistd@@XZ @ 0x1400067B0 (-CreateInstance@AssignedAccessConfigStoreV0@AssignedAccess@Internal@Windows@@SA-AV-$unique_ptr@V.c)
 *     ?Initialize@AssignedAccessConfigStoreHelper@AssignedAccess@Internal@Windows@@AEAA_NXZ @ 0x140006924 (-Initialize@AssignedAccessConfigStoreHelper@AssignedAccess@Internal@Windows@@AEAA_NXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x140006E24 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?IsGlobalProfileConfigured@AssignedAccessConfigStoreHelper@AssignedAccess@Internal@Windows@@QEAA_NXZ @ 0x140006EF8 (-IsGlobalProfileConfigured@AssignedAccessConfigStoreHelper@AssignedAccess@Internal@Windows@@QEAA.c)
 *     ?reset@?$unique_ptr@VAssignedAccessConfigStoreHelper@AssignedAccess@Internal@Windows@@U?$default_delete@VAssignedAccessConfigStoreHelper@AssignedAccess@Internal@Windows@@@wistd@@@wistd@@QEAAXPEAVAssignedAccessConfigStoreHelper@AssignedAccess@Internal@Windows@@@Z @ 0x1400071FC (-reset@-$unique_ptr@VAssignedAccessConfigStoreHelper@AssignedAccess@Internal@Windows@@U-$default.c)
 *     ??2@YAPEAX_K@Z @ 0x14005566C (--2@YAPEAX_K@Z.c)
 *     ??3@YAXPEAX@Z @ 0x1400556B8 (--3@YAXPEAX@Z.c)
 *     ??1?$com_ptr_t@UIAssignedAccessConfiguration@AssignedAccess@Internal@Windows@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ @ 0x1400A92FC (--1-$com_ptr_t@UIAssignedAccessConfiguration@AssignedAccess@Internal@Windows@@Uerr_returncode_po.c)
 *     ??0AAManagerHelper@AssignedAccess@Internal@Windows@@QEAA@XZ @ 0x1400A9554 (--0AAManagerHelper@AssignedAccess@Internal@Windows@@QEAA@XZ.c)
 *     ?GetAssignedAccessTypeForUserWithGroup@AAManagerHelper@AssignedAccess@Internal@Windows@@AEAAJPEBGPEAW4AssignedAccessType@234@@Z @ 0x1400A9808 (-GetAssignedAccessTypeForUserWithGroup@AAManagerHelper@AssignedAccess@Internal@Windows@@AEAAJPEB.c)
 *     ?GetAssignedAccessTypeForUserWithoutGroup@AAManagerHelper@AssignedAccess@Internal@Windows@@AEAAJPEBGPEAW4AssignedAccessType@234@@Z @ 0x1400A9924 (-GetAssignedAccessTypeForUserWithoutGroup@AAManagerHelper@AssignedAccess@Internal@Windows@@AEAAJ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1400AF010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall GetAssignedAccessTypeForUser_0(
        unsigned __int16 *a1,
        char a2,
        enum Windows::Internal::AssignedAccess::AssignedAccessType *a3)
{
  _QWORD *v3; // rax
  _DWORD *v4; // rdi
  __int64 *v6; // r14
  __int64 v7; // r13
  _QWORD *v8; // rax
  __int64 (__fastcall ***v9)(_QWORD, __int64); // rcx
  __int64 (__fastcall **v10)(_QWORD, __int64); // rax
  _QWORD *v11; // rax
  void (__fastcall ***v12)(_QWORD, __int64); // r12
  void (__fastcall ***v13)(_QWORD, __int64); // rsi
  void (__fastcall ***v14)(_QWORD, __int64); // r15
  _QWORD *v15; // r14
  __int64 v16; // r13
  _QWORD *v17; // rax
  __int64 (__fastcall ***v18)(_QWORD, __int64); // rcx
  __int64 (__fastcall **v19)(_QWORD, __int64); // rax
  _QWORD *v20; // rax
  int AssignedAccessTypeForUserWithoutGroup; // eax
  unsigned int v22; // ebx
  __int64 (__fastcall ***v23)(_QWORD, __int64); // [rsp+20h] [rbp-59h] BYREF
  char v24; // [rsp+28h] [rbp-51h]
  void (__fastcall ***v25)(_QWORD, __int64); // [rsp+30h] [rbp-49h] BYREF
  _DWORD *v26; // [rsp+38h] [rbp-41h] BYREF
  void (__fastcall ***v27)(_QWORD, __int64); // [rsp+40h] [rbp-39h] BYREF
  enum Windows::Internal::AssignedAccess::AssignedAccessType *v28; // [rsp+48h] [rbp-31h]
  unsigned __int16 *v29; // [rsp+50h] [rbp-29h]
  void (__fastcall ***v30)(_QWORD, __int64); // [rsp+58h] [rbp-21h] BYREF
  _BYTE v31[16]; // [rsp+60h] [rbp-19h] BYREF
  _QWORD v32[3]; // [rsp+70h] [rbp-9h] BYREF
  _QWORD v33[3]; // [rsp+88h] [rbp+Fh] BYREF
  __int64 v34; // [rsp+A0h] [rbp+27h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+D8h] [rbp+5Fh]

  v29 = a1;
  v28 = a3;
  v24 = a2;
  v3 = operator new(0x20uLL);
  v4 = v3;
  if ( v3 )
  {
    v3[3] = 0LL;
    *v3 = 0LL;
    v3[1] = 0LL;
    v3[2] = 0LL;
    v26 = v3;
    if ( Windows::Internal::AssignedAccess::AssignedAccessConfigStoreHelper::Initialize((Windows::Internal::AssignedAccess::AssignedAccessConfigStoreHelper *)v3) )
      goto LABEL_3;
  }
  else
  {
    v26 = 0LL;
  }
  wistd::unique_ptr<Windows::Internal::AssignedAccess::AssignedAccessConfigStoreHelper,wistd::default_delete<Windows::Internal::AssignedAccess::AssignedAccessConfigStoreHelper>>::reset(&v26);
  v4 = v26;
LABEL_3:
  if ( !v4 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x2B,
      (unsigned int)"onecoreuap\\base\\embedded\\sys\\lockdown\\config\\lib\\assignedaccessconfig.cpp",
      (const char *)0x8000FFFFLL,
      (int)v23);
    return 2147549183LL;
  }
  Windows::Internal::AssignedAccess::AssignedAccessConfigStoreV0::CreateInstance(&v30);
  v8 = operator new(0x20uLL);
  v9 = (__int64 (__fastcall ***)(_QWORD, __int64))v8;
  if ( !v8 )
  {
    v23 = 0LL;
LABEL_24:
    wistd::unique_ptr<Windows::Internal::AssignedAccess::AssignedAccessConfigStoreV0,wistd::default_delete<Windows::Internal::AssignedAccess::AssignedAccessConfigStoreV0>>::reset(&v23);
    goto LABEL_26;
  }
  *v8 = &Windows::Internal::AssignedAccess::AssignedAccessConfigStoreV1::`vftable';
  v8[1] = 0LL;
  v8[2] = 0LL;
  v8[3] = 0LL;
  v10 = (__int64 (__fastcall **)(_QWORD, __int64))*v8;
  v23 = v9;
  if ( !((unsigned __int8 (*)(void))v10[5])() )
    goto LABEL_24;
LABEL_26:
  wistd::unique_ptr<void,wil::process_heap_deleter>::unique_ptr<void,wil::process_heap_deleter>(&v27, &v23);
  if ( v23 )
    (**v23)(v23, 1LL);
  v11 = operator new(0x20uLL);
  if ( v11 )
  {
    v11[1] = 0LL;
    v11[2] = 0LL;
    v11[3] = 0LL;
    *v11 = &Windows::Internal::AssignedAccess::AssignedAccessConfigStoreV2::`vftable';
    v23 = (__int64 (__fastcall ***)(_QWORD, __int64))v11;
    if ( ((unsigned __int8 (__fastcall *)(_QWORD *))*(&Windows::Internal::AssignedAccess::AssignedAccessConfigStoreV2::`vftable'
                                                    + 5))(v11) )
      goto LABEL_30;
  }
  else
  {
    v23 = 0LL;
  }
  wistd::unique_ptr<Windows::Internal::AssignedAccess::AssignedAccessConfigStoreV2,wistd::default_delete<Windows::Internal::AssignedAccess::AssignedAccessConfigStoreV2>>::reset(&v23);
LABEL_30:
  wistd::unique_ptr<void,wil::process_heap_deleter>::unique_ptr<void,wil::process_heap_deleter>(&v25, &v23);
  if ( v23 )
    (**v23)(v23, 1LL);
  v12 = v30;
  v13 = v25;
  v14 = v27;
  if ( v30 && v27 )
  {
    if ( v25 )
    {
      v32[0] = v30;
      v15 = v32;
      v32[1] = v27;
      v32[2] = v25;
      while ( v15 != v33 )
      {
        v16 = *v15;
        if ( v4[6] <= (*(unsigned int (__fastcall **)(_QWORD))(*(_QWORD *)*v15 + 32LL))(*v15)
          && (*(unsigned __int8 (__fastcall **)(__int64, unsigned __int16 *))(*(_QWORD *)v16 + 8LL))(v16, v29) )
        {
LABEL_69:
          if ( v13 )
            (**v13)(v13, 1LL);
          if ( v14 )
            (**v14)(v14, 1LL);
          if ( v12 )
            (**v12)(v12, 1LL);
          goto LABEL_75;
        }
        ++v15;
      }
      if ( v13 )
        (**v13)(v13, 1LL);
      if ( v14 )
        (**v14)(v14, 1LL);
      if ( v12 )
        goto LABEL_51;
      goto LABEL_52;
    }
  }
  else if ( v25 )
  {
    (**v25)(v25, 1LL);
  }
  if ( v14 )
    (**v14)(v14, 1LL);
  if ( v12 )
LABEL_51:
    (**v12)(v12, 1LL);
LABEL_52:
  Windows::Internal::AssignedAccess::AssignedAccessConfigStoreV0::CreateInstance(&v30);
  v17 = operator new(0x20uLL);
  v18 = (__int64 (__fastcall ***)(_QWORD, __int64))v17;
  if ( !v17 )
  {
    v23 = 0LL;
LABEL_54:
    wistd::unique_ptr<Windows::Internal::AssignedAccess::AssignedAccessConfigStoreV0,wistd::default_delete<Windows::Internal::AssignedAccess::AssignedAccessConfigStoreV0>>::reset(&v23);
    goto LABEL_56;
  }
  *v17 = &Windows::Internal::AssignedAccess::AssignedAccessConfigStoreV1::`vftable';
  v17[1] = 0LL;
  v17[2] = 0LL;
  v17[3] = 0LL;
  v19 = (__int64 (__fastcall **)(_QWORD, __int64))*v17;
  v23 = v18;
  if ( !((unsigned __int8 (*)(void))v19[5])() )
    goto LABEL_54;
LABEL_56:
  wistd::unique_ptr<void,wil::process_heap_deleter>::unique_ptr<void,wil::process_heap_deleter>(&v27, &v23);
  if ( v23 )
    (**v23)(v23, 1LL);
  v20 = operator new(0x20uLL);
  if ( v20 )
  {
    v20[1] = 0LL;
    v20[2] = 0LL;
    v20[3] = 0LL;
    *v20 = &Windows::Internal::AssignedAccess::AssignedAccessConfigStoreV2::`vftable';
    v23 = (__int64 (__fastcall ***)(_QWORD, __int64))v20;
    if ( ((unsigned __int8 (__fastcall *)(_QWORD *))*(&Windows::Internal::AssignedAccess::AssignedAccessConfigStoreV2::`vftable'
                                                    + 5))(v20) )
      goto LABEL_60;
  }
  else
  {
    v23 = 0LL;
  }
  wistd::unique_ptr<Windows::Internal::AssignedAccess::AssignedAccessConfigStoreV2,wistd::default_delete<Windows::Internal::AssignedAccess::AssignedAccessConfigStoreV2>>::reset(&v23);
LABEL_60:
  wistd::unique_ptr<void,wil::process_heap_deleter>::unique_ptr<void,wil::process_heap_deleter>(&v25, &v23);
  if ( v23 )
    (**v23)(v23, 1LL);
  v12 = v30;
  v14 = v27;
  v13 = v25;
  if ( v30 && v27 )
  {
    if ( !v25 )
      goto LABEL_10;
    v33[0] = v30;
    v6 = v33;
    v33[1] = v27;
    v33[2] = v25;
    while ( v6 != &v34 )
    {
      v7 = *v6;
      if ( v4[6] <= (*(unsigned int (__fastcall **)(__int64))(*(_QWORD *)*v6 + 32LL))(*v6)
        && (*(unsigned __int8 (__fastcall **)(__int64))(*(_QWORD *)v7 + 16LL))(v7) )
      {
        goto LABEL_69;
      }
      ++v6;
    }
  }
  if ( v13 )
    (**v13)(v13, 1LL);
LABEL_10:
  if ( v14 )
    (**v14)(v14, 1LL);
  if ( v12 )
    (**v12)(v12, 1LL);
  if ( !Windows::Internal::AssignedAccess::AssignedAccessConfigStoreHelper::IsGlobalProfileConfigured((Windows::Internal::AssignedAccess::AssignedAccessConfigStoreHelper *)v4) )
  {
    *(_DWORD *)v28 = 0;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v4);
    operator delete(v4);
    return 0LL;
  }
LABEL_75:
  Windows::Internal::AssignedAccess::AAManagerHelper::AAManagerHelper((Windows::Internal::AssignedAccess::AAManagerHelper *)v31);
  if ( v24 )
    AssignedAccessTypeForUserWithoutGroup = Windows::Internal::AssignedAccess::AAManagerHelper::GetAssignedAccessTypeForUserWithoutGroup(
                                              (Windows::Internal::AssignedAccess::AAManagerHelper *)v31,
                                              v29,
                                              v28);
  else
    AssignedAccessTypeForUserWithoutGroup = Windows::Internal::AssignedAccess::AAManagerHelper::GetAssignedAccessTypeForUserWithGroup(
                                              (Windows::Internal::AssignedAccess::AAManagerHelper *)v31,
                                              v29,
                                              v28);
  v22 = AssignedAccessTypeForUserWithoutGroup;
  if ( AssignedAccessTypeForUserWithoutGroup >= 0 )
  {
    wil::com_ptr_t<Windows::Internal::AssignedAccess::IAssignedAccessConfiguration,wil::err_returncode_policy>::~com_ptr_t<Windows::Internal::AssignedAccess::IAssignedAccessConfiguration,wil::err_returncode_policy>(v31);
    wistd::unique_ptr<Windows::Internal::AssignedAccess::AssignedAccessConfigStoreHelper,wistd::default_delete<Windows::Internal::AssignedAccess::AssignedAccessConfigStoreHelper>>::reset(&v26);
    return 0LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x33,
    (unsigned int)"onecoreuap\\base\\embedded\\sys\\lockdown\\config\\lib\\assignedaccessconfig.cpp",
    (const char *)(unsigned int)AssignedAccessTypeForUserWithoutGroup,
    (int)v23);
  wil::com_ptr_t<Windows::Internal::AssignedAccess::IAssignedAccessConfiguration,wil::err_returncode_policy>::~com_ptr_t<Windows::Internal::AssignedAccess::IAssignedAccessConfiguration,wil::err_returncode_policy>(v31);
  wistd::unique_ptr<Windows::Internal::AssignedAccess::AssignedAccessConfigStoreHelper,wistd::default_delete<Windows::Internal::AssignedAccess::AssignedAccessConfigStoreHelper>>::reset(&v26);
  return v22;
}
