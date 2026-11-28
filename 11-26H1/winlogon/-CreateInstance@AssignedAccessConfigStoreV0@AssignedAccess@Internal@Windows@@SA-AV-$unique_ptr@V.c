/*
 * XREFs of ?CreateInstance@AssignedAccessConfigStoreV0@AssignedAccess@Internal@Windows@@SA?AV?$unique_ptr@VAssignedAccessConfigStoreBase@AssignedAccess@Internal@Windows@@U?$default_delete@VAssignedAccessConfigStoreBase@AssignedAccess@Internal@Windows@@@wistd@@@wistd@@XZ @ 0x1400067B0
 * Callers:
 *     GetAssignedAccessTypeForUser_0 @ 0x140006190 (GetAssignedAccessTypeForUser_0.c)
 *     ?IsGlobalProfileConfigured@AssignedAccessConfigStoreHelper@AssignedAccess@Internal@Windows@@QEAA_NXZ @ 0x140006EF8 (-IsGlobalProfileConfigured@AssignedAccessConfigStoreHelper@AssignedAccess@Internal@Windows@@QEAA.c)
 * Callees:
 *     ??0?$unique_ptr@XUprocess_heap_deleter@wil@@@wistd@@QEAA@$$QEAV01@@Z @ 0x140006744 (--0-$unique_ptr@XUprocess_heap_deleter@wil@@@wistd@@QEAA@$$QEAV01@@Z.c)
 *     ?reset@?$unique_ptr@VAssignedAccessConfigStoreV0@AssignedAccess@Internal@Windows@@U?$default_delete@VAssignedAccessConfigStoreV0@AssignedAccess@Internal@Windows@@@wistd@@@wistd@@QEAAXPEAVAssignedAccessConfigStoreV0@AssignedAccess@Internal@Windows@@@Z @ 0x140006770 (-reset@-$unique_ptr@VAssignedAccessConfigStoreV0@AssignedAccess@Internal@Windows@@U-$default_del.c)
 *     ??2@YAPEAX_K@Z @ 0x14005566C (--2@YAPEAX_K@Z.c)
 *     _invalid_parameter_noinfo @ 0x1400568D2 (_invalid_parameter_noinfo.c)
 *     memset_0 @ 0x1400569A0 (memset_0.c)
 *     memcpy_0 @ 0x1400AA374 (memcpy_0.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1400AF010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall Windows::Internal::AssignedAccess::AssignedAccessConfigStoreV0::CreateInstance(__int64 a1)
{
  _QWORD *v2; // rax
  _QWORD *v3; // r14
  const wchar_t *v5; // rax
  __int64 v6; // rcx
  size_t v7; // rdi
  size_t v8; // rsi
  char *v9; // rax
  char *v10; // rbx
  void *v11; // rcx
  __int64 (__fastcall ***v12[2])(_QWORD, __int64); // [rsp+20h] [rbp-38h] BYREF

  v2 = operator new(0x20uLL);
  v3 = v2;
  if ( !v2 )
  {
    v12[0] = 0LL;
LABEL_3:
    wistd::unique_ptr<Windows::Internal::AssignedAccess::AssignedAccessConfigStoreV0,wistd::default_delete<Windows::Internal::AssignedAccess::AssignedAccessConfigStoreV0>>::reset(v12);
    goto LABEL_4;
  }
  v12[0] = (__int64 (__fastcall ***)(_QWORD, __int64))v2;
  *v2 = &Windows::Internal::AssignedAccess::AssignedAccessConfigStoreV0::`vftable';
  v2[1] = 0LL;
  v5 = L"SOFTWARE\\Microsoft\\Windows Embedded\\Lockdown";
  v3[2] = 0LL;
  v6 = 0x7FFFFFFFLL;
  v3[3] = 0LL;
  do
  {
    if ( !*v5 )
      break;
    ++v5;
    --v6;
  }
  while ( v6 );
  v7 = 2 * (v5 - L"SOFTWARE\\Microsoft\\Windows Embedded\\Lockdown");
  v8 = v7 + 2;
  v9 = (char *)CoTaskMemAlloc(v7 + 2);
  v10 = v9;
  if ( !v9 )
    goto LABEL_3;
  if ( v7 )
  {
    if ( v8 < v7 )
    {
      memset_0(v9, 0, v8);
      *(_DWORD *)_o__errno() = 34;
      invalid_parameter_noinfo();
    }
    else
    {
      memcpy_0(v9, L"SOFTWARE\\Microsoft\\Windows Embedded\\Lockdown", v7);
    }
  }
  *(_WORD *)&v10[v7] = 0;
  v11 = (void *)v3[1];
  if ( v11 )
    CoTaskMemFree(v11);
  v3[1] = v10;
  v3[3] = -1LL;
  v3[2] = -1LL;
LABEL_4:
  wistd::unique_ptr<void,wil::process_heap_deleter>::unique_ptr<void,wil::process_heap_deleter>(a1, (__int64 *)v12);
  if ( v12[0] )
    (**v12[0])(v12[0], 1LL);
  return a1;
}
