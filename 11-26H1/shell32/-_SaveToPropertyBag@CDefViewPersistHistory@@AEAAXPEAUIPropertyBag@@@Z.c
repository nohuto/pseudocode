/*
 * XREFs of ?_SaveToPropertyBag@CDefViewPersistHistory@@AEAAXPEAUIPropertyBag@@@Z @ 0x1801594F4
 * Callers:
 *     ?SaveHistory@CDefViewPersistHistory@@UEAAJPEAUIStream@@@Z @ 0x180159410 (-SaveHistory@CDefViewPersistHistory@@UEAAJPEAUIStream@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=8
void __fastcall CDefViewPersistHistory::_SaveToPropertyBag(CDefViewPersistHistory *this, struct IPropertyBag *a2)
{
  int (__fastcall ***v3)(_QWORD, GUID *, __int64 *); // r9
  __int64 v4; // rcx
  int v5; // eax
  __int64 v6; // rcx
  IStream *v7; // rbx
  const ITEMIDLIST *v8; // rax
  int v9; // [rsp+30h] [rbp-40h] BYREF
  __int64 v10; // [rsp+38h] [rbp-38h] BYREF
  __int64 v11; // [rsp+40h] [rbp-30h] BYREF
  __int64 v12; // [rsp+48h] [rbp-28h] BYREF
  __int64 v13; // [rsp+50h] [rbp-20h] BYREF
  ULARGE_INTEGER pui; // [rsp+58h] [rbp-18h] BYREF

  v3 = (int (__fastcall ***)(_QWORD, GUID *, __int64 *))*((_QWORD *)this + 2);
  v4 = 0LL;
  v11 = 0LL;
  if ( v3 )
  {
    if ( (**v3)(v3, &GUID_cde725b0_ccc9_4519_917e_325d72fab4ce, &v11) >= 0 )
    {
      v10 = 0LL;
      if ( (*(int (__fastcall **)(__int64, __int64, GUID *, __int64 *))(*(_QWORD *)v11 + 64LL))(
             v11,
             1LL,
             &GUID_5632b1a4_e38a_400a_928a_d4cd63230295,
             &v10) >= 0 )
      {
        v9 = 0;
        v13 = 0LL;
        v5 = (**(__int64 (__fastcall ***)(__int64, GUID *, __int64 *))v10)(
               v10,
               &GUID_d4c5a1a7_e152_4a59_b3f6_0190a5a6d385,
               &v13);
        v6 = v13;
        if ( v5 < 0 )
          v6 = v10;
        if ( (*(int (__fastcall **)(__int64, int *))(*(_QWORD *)v6 + 24LL))(v6, &v9) >= 0 && v9 == 1 )
        {
          v7 = SHCreateMemStream(0LL, 0);
          if ( v7 )
          {
            v12 = 0LL;
            if ( (*(int (__fastcall **)(__int64, _QWORD, GUID *, __int64 *))(*(_QWORD *)v10 + 32LL))(
                   v10,
                   0LL,
                   &GUID_c412bf5b_91ea_4904_b34a_855504fbbf0b,
                   &v12) >= 0 )
            {
              v8 = (const ITEMIDLIST *)(*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v12 + 24LL))(v12);
              if ( ILSaveToStream(v7, v8) >= 0 )
              {
                IStream_Reset(v7);
                pui.QuadPart = 0LL;
                if ( IStream_Size(v7, &pui) >= 0 )
                {
                  if ( pui.QuadPart )
                    PSPropertyBag_WriteStream(a2, L"Selection", v7);
                }
              }
            }
            ((void (__fastcall *)(IStream *))v7->lpVtbl->Release)(v7);
            if ( v12 )
              (*(void (__fastcall **)(__int64))(*(_QWORD *)v12 + 16LL))(v12);
          }
        }
        if ( v13 )
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v13 + 16LL))(v13);
      }
      if ( v10 )
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v10 + 16LL))(v10);
    }
    v4 = v11;
  }
  if ( v4 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 16LL))(v4);
}
