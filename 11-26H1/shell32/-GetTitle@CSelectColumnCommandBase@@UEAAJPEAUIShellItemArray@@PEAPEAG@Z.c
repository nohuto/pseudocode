/*
 * XREFs of ?GetTitle@CSelectColumnCommandBase@@UEAAJPEAUIShellItemArray@@PEAPEAG@Z @ 0x1800FCBD0
 * Callers:
 *     <none>
 * Callees:
 *     _ResourceStringAllocCopyExCoAlloc @ 0x1800FD1F0 (_ResourceStringAllocCopyExCoAlloc.c)
 *     ?HRESULTFromLastErrorError@@YAJXZ @ 0x180228ED8 (-HRESULTFromLastErrorError@@YAJXZ.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     memcpy_0 @ 0x1802ABB44 (memcpy_0.c)
 *     memset_0 @ 0x1802ABB5C (memset_0.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall CSelectColumnCommandBase::GetTitle(
        CSelectColumnCommandBase *this,
        struct IShellItemArray *a2,
        unsigned __int16 **a3)
{
  _QWORD *v4; // rdi
  HRESULT ErrorError; // ebx
  void *v6; // rcx
  unsigned __int64 v7; // rdi
  unsigned __int64 v8; // rsi
  unsigned __int16 *v10; // rdx
  unsigned __int16 *v11; // r8
  unsigned __int64 v12; // rax
  unsigned __int16 *v13; // rcx
  __int64 v14; // r9
  unsigned __int16 v15; // r10
  __int64 v16; // rsi
  bool v17; // cf
  __int64 v18; // rax
  HRSRC Resource; // rax
  HGLOBAL v20; // rax
  unsigned __int16 *v21; // rax
  unsigned __int16 v22; // si
  const void *v23; // rdi
  size_t v24; // rsi
  void *ppvOut; // [rsp+30h] [rbp-D0h] BYREF
  __int64 v26; // [rsp+38h] [rbp-C8h] BYREF
  __int64 v27; // [rsp+40h] [rbp-C0h] BYREF
  _WORD v28[264]; // [rsp+50h] [rbp-B0h] BYREF

  v26 = 0LL;
  v4 = (_QWORD *)((char *)this + 64);
  if ( *((_DWORD *)this + 20) )
    goto LABEL_2;
  v18 = *v4 - *(_QWORD *)&PKEY_Null.fmtid.Data1;
  if ( *v4 == *(_QWORD *)&PKEY_Null.fmtid.Data1 )
    v18 = *((_QWORD *)this + 9) - *(_QWORD *)PKEY_Null.fmtid.Data4;
  if ( v18 )
  {
LABEL_2:
    ppvOut = 0LL;
    ErrorError = IUnknown_QueryService(
                   *((IUnknown **)this - 1),
                   &IID_IFolderView,
                   &GUID_00000000_0000_0000_c000_000000000046,
                   &ppvOut);
    v6 = ppvOut;
    if ( ErrorError >= 0 )
    {
      ErrorError = -2147467262;
      v26 = 0LL;
      if ( ppvOut )
      {
        v27 = 0LL;
        ErrorError = (**(__int64 (__fastcall ***)(void *, GUID *, __int64 *))ppvOut)(
                       ppvOut,
                       &GUID_a6087428_3be3_4d73_b308_7c04a540bf1a,
                       &v27);
        if ( ErrorError >= 0 )
        {
          ErrorError = (*(__int64 (__fastcall **)(__int64, SID *, GUID *, __int64 *))(*(_QWORD *)v27 + 24LL))(
                         v27,
                         &SID_ViewSettings,
                         &GUID_782e7a6e_99a8_46e8_bb94_896ede4f22e2,
                         &v26);
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v27 + 16LL))(v27);
        }
        v6 = ppvOut;
      }
    }
    if ( v6 )
      (*(void (__fastcall **)(void *))(*(_QWORD *)v6 + 16LL))(v6);
    if ( ErrorError >= 0 )
    {
      ErrorError = (*(__int64 (__fastcall **)(__int64, _QWORD *, _WORD *, __int64))(*(_QWORD *)v26 + 136LL))(
                     v26,
                     v4,
                     v28,
                     260LL);
      if ( ErrorError >= 0 )
      {
        v7 = -1LL;
        do
          ++v7;
        while ( v28[v7] );
        *a3 = 0LL;
        v8 = v7 + 1;
        if ( v7 + 1 >= v7 && is_mul_ok(v8, 2uLL) )
        {
          v10 = (unsigned __int16 *)CoTaskMemAlloc(2 * v8);
          *a3 = v10;
          ErrorError = v10 == 0LL ? 0x8007000E : 0;
          if ( v10 )
          {
            if ( v8 > 0x7FFFFFFF || v7 >= 0x7FFFFFFF )
            {
              *v10 = 0;
            }
            else
            {
              v11 = v28;
              v12 = v7 + 1;
              v13 = v10;
              v14 = 0LL;
              while ( v7 )
              {
                v15 = *v11;
                if ( *v11 )
                {
                  ++v11;
                  *v13++ = v15;
                  --v7;
                  ++v14;
                  if ( --v12 )
                    continue;
                }
                if ( !v12 )
                {
                  *(v13 - 1) = 0;
                  goto LABEL_15;
                }
                break;
              }
              *v13 = 0;
              v17 = v8 == v14;
              v16 = v8 - v14;
              if ( !v17 && v16 != 1 && (unsigned __int64)(2 * v16) > 2 )
                memset_0(&v10[v14 + 1], 0, 2 * v16 - 2);
            }
          }
        }
        else
        {
          ErrorError = -2147024362;
        }
      }
    }
  }
  else
  {
    *a3 = 0LL;
    Resource = FindResourceExW((HMODULE)&_ImageBase, (LPCWSTR)6, (LPCWSTR)0x10B, 0);
    if ( Resource && (v20 = LoadResource((HMODULE)&_ImageBase, Resource)) != 0LL )
    {
      v21 = (unsigned __int16 *)LockResource(v20);
      if ( !v21 )
      {
        ErrorError = -2147467259;
        goto LABEL_15;
      }
      v22 = *v21;
      v23 = (const void *)((unsigned __int64)(v21 + 1) & -(__int64)(*v21 != 0));
    }
    else
    {
      v23 = 0LL;
      v22 = 0;
      ErrorError = HRESULTFromLastErrorError();
      if ( ErrorError < 0 )
        goto LABEL_15;
    }
    v24 = 2LL * v22;
    ppvOut = 0LL;
    ErrorError = ResourceStringAllocCopyExCoAlloc(0LL, v24 + 2, &ppvOut);
    if ( ErrorError >= 0 )
    {
      memcpy_0(ppvOut, v23, v24);
      *(_WORD *)((char *)ppvOut + v24) = 0;
      *a3 = (unsigned __int16 *)ppvOut;
    }
  }
LABEL_15:
  if ( v26 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v26 + 16LL))(v26);
  return (unsigned int)ErrorError;
}
