/*
 * XREFs of ?SetObscured@CTrackShellMenu@@UEAAJPEAUHWND__@@PEAUIUnknown@@K@Z @ 0x18055DDF0
 * Callers:
 *     <none>
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x18007BB10 (--2@YAPEAX_K@Z.c)
 *     ??0CObjectWithSite@@QEAA@XZ @ 0x18007C24C (--0CObjectWithSite@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     memset_0 @ 0x1802ABB5C (memset_0.c)
 *     ?Release@CShellMenuCallbackWrapper@@UEAAKXZ @ 0x18055DC70 (-Release@CShellMenuCallbackWrapper@@UEAAKXZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CTrackShellMenu::SetObscured(CTrackShellMenu *this, HWND a2, struct IUnknown *a3, unsigned int a4)
{
  struct IUnknown *v5; // r9
  _QWORD *v9; // r15
  int v10; // edi
  __int64 v11; // rbx
  tagRECT *v12; // rax
  tagRECT *v13; // rbx
  __int64 v14; // rdx
  _QWORD *v15; // rcx
  __int64 v16; // [rsp+30h] [rbp-69h] BYREF
  __int64 v17; // [rsp+38h] [rbp-61h] BYREF
  char *v18; // [rsp+40h] [rbp-59h] BYREF
  __int64 v19; // [rsp+48h] [rbp-51h] BYREF
  int v20; // [rsp+50h] [rbp-49h] BYREF
  unsigned int v21; // [rsp+54h] [rbp-45h] BYREF
  int v22; // [rsp+58h] [rbp-41h] BYREF
  _BYTE v23[80]; // [rsp+60h] [rbp-39h] BYREF

  v5 = a3;
  if ( !*((_QWORD *)this + 5) )
    return 2147942414LL;
  if ( a3
    && (v9 = (_QWORD *)((char *)this + 32),
        ((__int64 (__fastcall *)(struct IUnknown *, GUID *, char *))a3->lpVtbl->QueryInterface)(
          a3,
          &GUID_ee1f7637_e138_11d1_8379_00c04fd918d0,
          (char *)this + 32) >= 0) )
  {
    v21 = 0;
    v22 = 0;
    v20 = 0;
    v17 = 0LL;
    v10 = (*(__int64 (__fastcall **)(_QWORD, __int64 *, unsigned int *, int *, int *))(*(_QWORD *)*v9 + 32LL))(
            *v9,
            &v17,
            &v21,
            &v22,
            &v20);
    if ( v10 >= 0 )
    {
      v16 = 0LL;
      v11 = v17;
      if ( v17 )
      {
        memset_0(v23, 0, sizeof(v23));
        if ( (*(unsigned int (__fastcall **)(__int64, _BYTE *, __int64, GUID *, __int64 *))(*(_QWORD *)v11 + 24LL))(
               v11,
               v23,
               7LL,
               &IID_IShellMenuCallback,
               &v16) == 1 )
        {
          v16 = v17;
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v17 + 8LL))(v17);
        }
      }
      v20 &= 0xDFFFFEFF;
      v12 = (tagRECT *)operator new(0x40uLL);
      v13 = v12;
      v18 = (char *)v12;
      if ( v12 )
      {
        CObjectWithSite::CObjectWithSite((CObjectWithSite *)&v12->right);
        *(_QWORD *)&v13->left = &CShellMenuCallbackWrapper::`vftable'{for `IShellMenuCallback'};
        *v15 = &CShellMenuCallbackWrapper::`vftable'{for `CObjectWithSite'};
        v13[1].right = 1;
        *(_QWORD *)&v13[2].left = v14;
        if ( v14 )
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v14 + 8LL))(v14);
        *(_QWORD *)&v13[2].right = a2;
        GetClientRect(a2, v13 + 3);
      }
      else
      {
        v13 = 0LL;
      }
      v20 |= 0x10000004u;
      v10 = (*(__int64 (__fastcall **)(_QWORD, tagRECT *, _QWORD, __int64, int))(**((_QWORD **)this + 5) + 24LL))(
              *((_QWORD *)this + 5),
              v13,
              v21,
              0xFFFFFFFFLL,
              v20);
      if ( v10 >= 0 )
      {
        v19 = 0LL;
        v18 = 0LL;
        v10 = (*(__int64 (__fastcall **)(_QWORD, char **, __int64 *, _QWORD))(*(_QWORD *)*v9 + 64LL))(
                *v9,
                &v18,
                &v19,
                0LL);
        if ( v10 >= 0 )
          v10 = (*(__int64 (__fastcall **)(_QWORD, char *, __int64, _QWORD))(**((_QWORD **)this + 5) + 56LL))(
                  *((_QWORD *)this + 5),
                  v18,
                  v19,
                  a4 | 1);
      }
      if ( v17 )
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v17 + 16LL))(v17);
      if ( v16 )
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v16 + 16LL))(v16);
      if ( v13 )
        CShellMenuCallbackWrapper::Release((CShellMenuCallbackWrapper *)v13);
    }
  }
  else
  {
    v16 = 0LL;
    v10 = (***((__int64 (__fastcall ****)(_QWORD, GUID *, __int64 *, struct IUnknown *))this + 5))(
            *((_QWORD *)this + 5),
            &GUID_6f51c646_0efe_4370_882a_c1f61cb27c3b,
            &v16,
            v5);
    if ( v10 >= 0 )
    {
      v10 = (*(__int64 (__fastcall **)(__int64, HWND, _QWORD))(*(_QWORD *)v16 + 104LL))(v16, a2, a4);
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v16 + 16LL))(v16);
    }
  }
  return (unsigned int)v10;
}
