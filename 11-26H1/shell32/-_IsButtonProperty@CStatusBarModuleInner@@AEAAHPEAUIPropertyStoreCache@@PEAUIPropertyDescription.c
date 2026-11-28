/*
 * XREFs of ?_IsButtonProperty@CStatusBarModuleInner@@AEAAHPEAUIPropertyStoreCache@@PEAUIPropertyDescription@@@Z @ 0x1800910C4
 * Callers:
 *     ?_AppendProperty@CStatusBarModuleInner@@AEAAJPEAVDUIXmlParser@DirectUI@@PEAVElement@3@PEAUIPropertyStoreCache@@PEAUIPropertyDescription@@@Z @ 0x18009074C (-_AppendProperty@CStatusBarModuleInner@@AEAAJPEAVDUIXmlParser@DirectUI@@PEAVElement@3@PEAUIPrope.c)
 * Callees:
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     memcmp_0 @ 0x1802ABB38 (memcmp_0.c)
 *     ?IsPropVariantString@@YAHAEBUtagPROPVARIANT@@@Z @ 0x1803BB3D0 (-IsPropVariantString@@YAHAEBUtagPROPVARIANT@@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=6
__int64 __fastcall CStatusBarModuleInner::_IsButtonProperty(
        CStatusBarModuleInner *this,
        struct IPropertyStoreCache *a2,
        struct IPropertyDescription *a3)
{
  unsigned int v5; // edi
  BOOL v6; // ebx
  __int64 v8; // [rsp+30h] [rbp-19h] BYREF
  __int64 v9; // [rsp+38h] [rbp-11h] BYREF
  __int128 Buf1; // [rsp+40h] [rbp-9h] BYREF
  PROPVARIANT pvar; // [rsp+50h] [rbp+7h] BYREF
  __int128 v12; // [rsp+68h] [rbp+1Fh] BYREF
  int v13; // [rsp+78h] [rbp+2Fh]

  v5 = 0;
  v6 = 0;
  v8 = 0LL;
  if ( ((__int64 (__fastcall *)(struct IPropertyDescription *, GUID *, __int64 *))a3->lpVtbl->QueryInterface)(
         a3,
         &GUID_d1b46fc1_89ed_4e23_a8c5_31cb35cd5001,
         &v8) >= 0 )
  {
    Buf1 = 0LL;
    if ( (*(int (__fastcall **)(__int64, _QWORD, __int128 *))(*(_QWORD *)v8 + 24LL))(v8, 0LL, &Buf1) >= 0 )
    {
      if ( memcmp_0(&Buf1, &GUID_NULL, 0x10uLL) )
        v6 = memcmp_0(&Buf1, &CLSID_DocPropStaticControl, 0x10uLL) != 0;
    }
  }
  if ( v8 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 16LL))(v8);
  if ( !v6 )
  {
    *(_QWORD *)&Buf1 = 0LL;
    if ( ((__int64 (__fastcall *)(struct IPropertyDescription *, GUID *, __int128 *))a3->lpVtbl->QueryInterface)(
           a3,
           &GUID_507393f4_2a3d_4a60_b59e_d9c75716c2dd,
           &Buf1) >= 0 )
    {
      v9 = 0LL;
      if ( (*(int (__fastcall **)(_QWORD, const wchar_t *, GUID *, __int64 *))(*(_QWORD *)Buf1 + 192LL))(
             Buf1,
             L"System.RelatedProperty.Verb",
             &GUID_6f79d558_3e96_4549_a1d1_7d75d2288814,
             &v9) >= 0 )
      {
        v12 = 0LL;
        v13 = 0;
        if ( (*(int (__fastcall **)(__int64, __int128 *))(*(_QWORD *)v9 + 24LL))(v9, &v12) >= 0 )
        {
          memset(&pvar, 0, sizeof(pvar));
          LODWORD(v8) = 0;
          if ( ((int (__fastcall *)(struct IPropertyStoreCache *, __int128 *, PROPVARIANT *, __int64 *))a2->lpVtbl->GetValueAndState)(
                 a2,
                 &v12,
                 &pvar,
                 &v8) >= 0 )
            v5 = IsPropVariantString(&pvar);
          PropVariantClear(&pvar);
        }
      }
      if ( v9 )
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 16LL))(v9);
    }
    if ( (_QWORD)Buf1 )
      (*(void (__fastcall **)(_QWORD))(*(_QWORD *)Buf1 + 16LL))(Buf1);
  }
  return v5;
}
