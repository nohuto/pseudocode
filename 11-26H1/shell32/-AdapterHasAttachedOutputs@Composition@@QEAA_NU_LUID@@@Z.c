/*
 * XREFs of ?AdapterHasAttachedOutputs@Composition@@QEAA_NU_LUID@@@Z @ 0x1802211B0
 * Callers:
 *     ?HasAttachedOutputs@CompositionDevice@@QEBA_NXZ @ 0x1802209C4 (-HasAttachedOutputs@CompositionDevice@@QEBA_NXZ.c)
 * Callees:
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ @ 0x180060750 (--1-$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ.c)
 *     ?_EnsureDXGIFactory@Composition@@IEAAJAEAV?$com_ptr_t@UIDXGIFactory1@@Uerr_returncode_policy@wil@@@wil@@@Z @ 0x1800F6D2C (-_EnsureDXGIFactory@Composition@@IEAAJAEAV-$com_ptr_t@UIDXGIFactory1@@Uerr_returncode_policy@wil.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     memcmp_0 @ 0x1802ABB38 (memcmp_0.c)
 *     memset_0 @ 0x1802ABB5C (memset_0.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=7
char __fastcall Composition::AdapterHasAttachedOutputs(Composition *this, struct _LUID a2)
{
  __int64 v2; // rcx
  unsigned int v3; // edi
  __int64 v4; // rbx
  int (__fastcall *v5)(__int64, _QWORD, __int64 *); // rsi
  struct _LUID v6; // rcx
  unsigned int i; // edi
  __int64 v8; // rsi
  int (__fastcall *v9)(__int64, _QWORD, struct _LUID *); // r14
  __int64 v11[2]; // [rsp+20h] [rbp-E0h] BYREF
  _BYTE v12[80]; // [rsp+30h] [rbp-D0h] BYREF
  int v13; // [rsp+80h] [rbp-80h]
  __int64 v14; // [rsp+88h] [rbp-78h]
  __int64 v15; // [rsp+90h] [rbp-70h] BYREF
  struct _LUID Buf1; // [rsp+98h] [rbp-68h] BYREF
  _BYTE v17[296]; // [rsp+A0h] [rbp-60h] BYREF
  _BYTE Buf2[24]; // [rsp+1C8h] [rbp+C8h] BYREF

  Buf1 = a2;
  v11[0] = 0LL;
  if ( (int)Composition::_EnsureDXGIFactory((__int64)this, v11) < 0 )
  {
LABEL_26:
    wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>(v11);
    return 0;
  }
  else
  {
    v2 = 0LL;
    v15 = 0LL;
    v3 = 0;
    v4 = v11[0];
    while ( 1 )
    {
      v5 = *(int (__fastcall **)(__int64, _QWORD, __int64 *))(*(_QWORD *)v4 + 96LL);
      v15 = 0LL;
      if ( v2 )
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 16LL))(v2);
      if ( v5(v4, v3, &v15) < 0 )
      {
LABEL_25:
        wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>(&v15);
        goto LABEL_26;
      }
      memset_0(v17, 0, 0x138uLL);
      if ( (*(int (__fastcall **)(__int64, _BYTE *))(*(_QWORD *)v15 + 80LL))(v15, v17) >= 0
        && !memcmp_0(&Buf1, Buf2, 8uLL) )
      {
        break;
      }
      ++v3;
      v2 = v15;
    }
    v6 = 0LL;
    Buf1 = 0LL;
    for ( i = 0; ; ++i )
    {
      v8 = v15;
      v9 = *(int (__fastcall **)(__int64, _QWORD, struct _LUID *))(*(_QWORD *)v15 + 56LL);
      Buf1 = 0LL;
      if ( v6 )
        (*(void (__fastcall **)(struct _LUID))(**(_QWORD **)&v6 + 16LL))(v6);
      if ( v9(v8, i, &Buf1) < 0 )
      {
        wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&Buf1);
        goto LABEL_25;
      }
      memset_0(v12, 0, 0x60uLL);
      if ( (*(int (__fastcall **)(struct _LUID, _BYTE *))(**(_QWORD **)&Buf1 + 56LL))(Buf1, v12) >= 0 && v14 && v13 )
        break;
      v6 = Buf1;
    }
    if ( Buf1 )
      (*(void (__fastcall **)(struct _LUID))(**(_QWORD **)&Buf1 + 16LL))(Buf1);
    if ( v15 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v15 + 16LL))(v15);
    if ( v4 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 16LL))(v4);
    return 1;
  }
}
