/*
 * XREFs of ?IsGlobalProfileConfigured@AssignedAccessConfigStoreHelper@AssignedAccess@Internal@Windows@@QEAA_NXZ @ 0x140006EF8
 * Callers:
 *     GetAssignedAccessTypeForUser_0 @ 0x140006190 (GetAssignedAccessTypeForUser_0.c)
 * Callees:
 *     ?reset@?$unique_ptr@VAssignedAccessConfigStoreV2@AssignedAccess@Internal@Windows@@U?$default_delete@VAssignedAccessConfigStoreV2@AssignedAccess@Internal@Windows@@@wistd@@@wistd@@QEAAXPEAVAssignedAccessConfigStoreV2@AssignedAccess@Internal@Windows@@@Z @ 0x1400050C4 (-reset@-$unique_ptr@VAssignedAccessConfigStoreV2@AssignedAccess@Internal@Windows@@U-$default_del.c)
 *     ??0?$unique_ptr@XUprocess_heap_deleter@wil@@@wistd@@QEAA@$$QEAV01@@Z @ 0x140006744 (--0-$unique_ptr@XUprocess_heap_deleter@wil@@@wistd@@QEAA@$$QEAV01@@Z.c)
 *     ?reset@?$unique_ptr@VAssignedAccessConfigStoreV0@AssignedAccess@Internal@Windows@@U?$default_delete@VAssignedAccessConfigStoreV0@AssignedAccess@Internal@Windows@@@wistd@@@wistd@@QEAAXPEAVAssignedAccessConfigStoreV0@AssignedAccess@Internal@Windows@@@Z @ 0x140006770 (-reset@-$unique_ptr@VAssignedAccessConfigStoreV0@AssignedAccess@Internal@Windows@@U-$default_del.c)
 *     ?CreateInstance@AssignedAccessConfigStoreV0@AssignedAccess@Internal@Windows@@SA?AV?$unique_ptr@VAssignedAccessConfigStoreBase@AssignedAccess@Internal@Windows@@U?$default_delete@VAssignedAccessConfigStoreBase@AssignedAccess@Internal@Windows@@@wistd@@@wistd@@XZ @ 0x1400067B0 (-CreateInstance@AssignedAccessConfigStoreV0@AssignedAccess@Internal@Windows@@SA-AV-$unique_ptr@V.c)
 *     ??2@YAPEAX_K@Z @ 0x14005566C (--2@YAPEAX_K@Z.c)
 *     __security_check_cookie @ 0x1400559F0 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1400AF010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

char __fastcall Windows::Internal::AssignedAccess::AssignedAccessConfigStoreHelper::IsGlobalProfileConfigured(
        Windows::Internal::AssignedAccess::AssignedAccessConfigStoreHelper *this)
{
  __int64 (__fastcall ***v2)(_QWORD, __int64); // rax
  char v3; // bl
  _QWORD *v4; // rax
  void (__fastcall ***v5)(_QWORD, __int64); // rdi
  void (__fastcall ***v6)(_QWORD, __int64); // rsi
  void (__fastcall ***v7)(_QWORD, __int64); // r14
  __int64 *v9; // r15
  __int64 v10; // r12
  __int64 (__fastcall ***v11)(_QWORD, __int64); // [rsp+20h] [rbp-48h] BYREF
  void (__fastcall ***v12)(_QWORD, __int64); // [rsp+28h] [rbp-40h] BYREF
  void (__fastcall ***v13)(_QWORD, __int64); // [rsp+30h] [rbp-38h] BYREF
  void (__fastcall ***v14)(_QWORD, __int64); // [rsp+38h] [rbp-30h] BYREF
  _QWORD v15[3]; // [rsp+40h] [rbp-28h] BYREF
  __int64 v16; // [rsp+58h] [rbp-10h] BYREF

  Windows::Internal::AssignedAccess::AssignedAccessConfigStoreV0::CreateInstance((__int64)&v14);
  v2 = (__int64 (__fastcall ***)(_QWORD, __int64))operator new(0x20uLL);
  if ( !v2 )
  {
    v11 = 0LL;
LABEL_3:
    wistd::unique_ptr<Windows::Internal::AssignedAccess::AssignedAccessConfigStoreV0,wistd::default_delete<Windows::Internal::AssignedAccess::AssignedAccessConfigStoreV0>>::reset(&v11);
    goto LABEL_5;
  }
  v11 = v2;
  *v2 = (__int64 (__fastcall **)(_QWORD, __int64))&Windows::Internal::AssignedAccess::AssignedAccessConfigStoreV1::`vftable';
  v2[1] = 0LL;
  v2[2] = 0LL;
  v2[3] = 0LL;
  if ( !((unsigned __int8 (__fastcall *)(__int64 (__fastcall ***)(_QWORD, __int64)))(*v2)[5])(v2) )
    goto LABEL_3;
LABEL_5:
  wistd::unique_ptr<void,wil::process_heap_deleter>::unique_ptr<void,wil::process_heap_deleter>(
    (__int64)&v12,
    (__int64 *)&v11);
  v3 = 1;
  if ( v11 )
    (**v11)(v11, 1LL);
  v4 = operator new(0x20uLL);
  if ( v4 )
  {
    v4[1] = 0LL;
    v4[2] = 0LL;
    v4[3] = 0LL;
    *v4 = &Windows::Internal::AssignedAccess::AssignedAccessConfigStoreV2::`vftable';
    v11 = (__int64 (__fastcall ***)(_QWORD, __int64))v4;
    if ( ((unsigned __int8 (__fastcall *)(_QWORD *))*(&Windows::Internal::AssignedAccess::AssignedAccessConfigStoreV2::`vftable'
                                                    + 5))(v4) )
      goto LABEL_9;
  }
  else
  {
    v11 = 0LL;
  }
  wistd::unique_ptr<Windows::Internal::AssignedAccess::AssignedAccessConfigStoreV2,wistd::default_delete<Windows::Internal::AssignedAccess::AssignedAccessConfigStoreV2>>::reset(&v11);
LABEL_9:
  wistd::unique_ptr<void,wil::process_heap_deleter>::unique_ptr<void,wil::process_heap_deleter>(
    (__int64)&v13,
    (__int64 *)&v11);
  if ( v11 )
    (**v11)(v11, 1LL);
  v5 = v14;
  v6 = v12;
  v7 = v13;
  if ( !v14 || !v12 )
  {
LABEL_13:
    if ( v7 )
      (**v7)(v7, 1LL);
    goto LABEL_15;
  }
  if ( v13 )
  {
    v15[0] = v14;
    v9 = v15;
    v15[1] = v12;
    v15[2] = v13;
    while ( v9 != &v16 )
    {
      v10 = *v9;
      if ( *((_DWORD *)this + 6) <= (*(unsigned int (__fastcall **)(__int64))(*(_QWORD *)*v9 + 32LL))(*v9)
        && (*(unsigned __int8 (__fastcall **)(__int64))(*(_QWORD *)v10 + 24LL))(v10) )
      {
        if ( v7 )
          (**v7)(v7, 1LL);
        if ( v6 )
          (**v6)(v6, 1LL);
        if ( v5 )
          (**v5)(v5, 1LL);
        return v3;
      }
      ++v9;
    }
    goto LABEL_13;
  }
LABEL_15:
  if ( v6 )
    (**v6)(v6, 1LL);
  if ( v5 )
    (**v5)(v5, 1LL);
  return 0;
}
