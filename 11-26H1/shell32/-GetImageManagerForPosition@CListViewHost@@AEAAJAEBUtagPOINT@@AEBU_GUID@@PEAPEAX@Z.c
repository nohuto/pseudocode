/*
 * XREFs of ?GetImageManagerForPosition@CListViewHost@@AEAAJAEBUtagPOINT@@AEBU_GUID@@PEAPEAX@Z @ 0x1800BF944
 * Callers:
 *     _lambda_25743d3f26cc82bdc5c2238ed0a8cb99_::operator() @ 0x180489390 (_lambda_25743d3f26cc82bdc5c2238ed0a8cb99_--operator().c)
 *     _lambda_3ce0d26cd805e38050ce8698a9e8b7d0_::operator() @ 0x18048956C (_lambda_3ce0d26cd805e38050ce8698a9e8b7d0_--operator().c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180013754 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x180016A30 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180026C80 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     ??_U@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1802AB210 (--_U@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     memset_0 @ 0x1802ABB5C (memset_0.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=8
__int64 __fastcall CListViewHost::GetImageManagerForPosition(
        CListViewHost *this,
        const struct tagPOINT *a2,
        const struct _GUID *a3,
        void **a4)
{
  char *v5; // r14
  unsigned int v6; // esi
  int v7; // eax
  int v8; // ebx
  __int64 (__fastcall ***v9)(_QWORD, GUID *, __int64 *); // rdi
  __int64 (__fastcall *v10)(_QWORD, GUID *, __int64 *); // rbx
  int v11; // eax
  unsigned __int64 v12; // rbx
  char *v13; // rax
  char *v14; // rdi
  int v15; // eax
  __int64 v16; // rcx
  void *v17; // rcx
  int v18; // r15d
  unsigned __int64 v19; // rbx
  int v20; // r12d
  int v21; // r13d
  const RECT *v22; // rdi
  __int64 (__fastcall ***v23)(_QWORD, GUID *, __int64 *); // rcx
  int v24; // eax
  int v25; // eax
  __int64 v26; // rcx
  void *v27; // rbx
  HANDLE ProcessHeap; // rax
  __int64 v30; // rcx
  __int64 v31; // rcx
  void *v32; // rcx
  __int64 v33; // rcx
  __int64 v34; // rcx
  LONG left; // r9d
  int v36; // r9d
  LONG y; // eax
  LONG top; // r8d
  int v39; // r8d
  void *v40; // rcx
  unsigned __int64 v41; // [rsp+30h] [rbp-59h]
  unsigned int v46; // [rsp+78h] [rbp-11h] BYREF
  __int64 v47; // [rsp+80h] [rbp-9h] BYREF
  LPVOID lpMem; // [rsp+88h] [rbp-1h]
  wil::details::in1diag3 *retaddr; // [rsp+E8h] [rbp+5Fh]

  lpMem = 0LL;
  v41 = 0LL;
  v5 = 0LL;
  v6 = -2147024875;
  if ( !*((_BYTE *)this + 800) )
    goto LABEL_61;
  v46 = 0;
  v7 = (*(__int64 (__fastcall **)(_QWORD, unsigned int *))(**((_QWORD **)this + 114) + 752LL))(
         *((_QWORD *)this + 114),
         &v46);
  v8 = v7;
  if ( v7 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x3B3,
      (int)"shell\\shell32\\listviewhost.cpp",
      (const char *)(unsigned int)v7);
    goto LABEL_14;
  }
  if ( v46 )
  {
    v47 = 0LL;
    v9 = (__int64 (__fastcall ***)(_QWORD, GUID *, __int64 *))*((_QWORD *)this + 114);
    v10 = **v9;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v47);
    v11 = v10(v9, &GUID_c327e26b_13c2_47f7_98e5_79eed1265e41, &v47);
    v8 = v11;
    if ( v11 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x3B7,
        (int)"shell\\shell32\\listviewhost.cpp",
        (const char *)(unsigned int)v11);
      v34 = v47;
      if ( v47 )
      {
        v47 = 0LL;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v34 + 16LL))(v34);
      }
    }
    else
    {
      v12 = 20LL * (int)v46;
      if ( !is_mul_ok((int)v46, 0x14uLL) )
        v12 = -1LL;
      v13 = (char *)operator new[](v12, (const struct std::nothrow_t *)&std::nothrow);
      v14 = v13;
      if ( v13 )
        memset_0(v13, 0, v12);
      else
        v14 = 0LL;
      if ( v14 )
      {
        v15 = (*(__int64 (__fastcall **)(__int64, _QWORD, char *))(*(_QWORD *)v47 + 1160LL))(v47, v46, v14);
        v8 = v15;
        if ( v15 < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x3BC,
            (int)"shell\\shell32\\listviewhost.cpp",
            (const char *)(unsigned int)v15);
          CZeroInitNew::operator delete(v14);
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v47);
        }
        else
        {
          v41 = (int)v46;
          v5 = v14;
          v16 = v47;
          if ( v47 )
          {
            v47 = 0LL;
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v16 + 16LL))(v16);
          }
          v8 = 0;
        }
      }
      else
      {
        v8 = -2147024882;
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x3BA,
          (int)"shell\\shell32\\listviewhost.cpp",
          (const char *)0x8007000ELL);
        v30 = v47;
        if ( v47 )
        {
          v47 = 0LL;
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v30 + 16LL))(v30);
        }
      }
    }
  }
  else
  {
LABEL_61:
    v8 = -2147024875;
  }
LABEL_14:
  v17 = lpMem;
  lpMem = v5;
  if ( v17 )
  {
    CZeroInitNew::operator delete(v17);
    v5 = (char *)lpMem;
  }
  if ( v8 >= 0 )
  {
    v18 = 0;
    v47 = 0LL;
    v19 = 0LL;
    v20 = 0;
    v21 = 0;
    while ( v19 < v41 )
    {
      v22 = (const RECT *)&v5[20 * v19];
      if ( PtInRect(v22, *a2) )
        goto LABEL_20;
      left = v22->left;
      if ( a2->x >= v22->left && (left = v22->right, a2->x <= left) )
        v36 = 0;
      else
        v36 = left - a2->x;
      y = a2->y;
      top = v22->top;
      if ( y >= top && (top = v22->bottom, y <= top) )
        v39 = 0;
      else
        v39 = top - y;
      if ( !v19 || v36 * v36 + v39 * v39 < v21 * v21 + v20 * v20 )
      {
        v18 = v19;
        v21 = v36;
        v20 = v39;
      }
      ++v19;
    }
    LODWORD(v19) = v18;
LABEL_20:
    *a4 = 0LL;
    v23 = (__int64 (__fastcall ***)(_QWORD, GUID *, __int64 *))*((_QWORD *)this + 117);
    if ( v23 )
    {
      v47 = 0LL;
      v24 = (**v23)(v23, &GUID_41989001_ff20_4206_bd96_efd25ec2ad59, &v47);
      v6 = v24;
      if ( v24 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x115D,
          (int)"shell\\shell32\\listviewhost.cpp",
          (const char *)(unsigned int)v24);
        v33 = v47;
        if ( v47 )
        {
          v47 = 0LL;
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v33 + 16LL))(v33);
        }
      }
      else
      {
        v25 = (*(__int64 (__fastcall **)(__int64, _QWORD, const struct _GUID *, void **))(*(_QWORD *)v47 + 32LL))(
                v47,
                (unsigned int)v19,
                a3,
                a4);
        v6 = v25;
        if ( v25 >= 0 )
        {
          v26 = v47;
          if ( v47 )
          {
            v47 = 0LL;
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v26 + 16LL))(v26);
          }
          v27 = lpMem;
          lpMem = 0LL;
          if ( v27 )
          {
            ProcessHeap = GetProcessHeap();
            HeapFree(ProcessHeap, 0, v27);
          }
          return 0LL;
        }
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x115F,
          (int)"shell\\shell32\\listviewhost.cpp",
          (const char *)(unsigned int)v25);
        v31 = v47;
        if ( v47 )
        {
          v47 = 0LL;
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v31 + 16LL))(v31);
        }
      }
    }
    v32 = lpMem;
    lpMem = 0LL;
    if ( v32 )
      goto LABEL_59;
    return v6;
  }
  if ( v8 == -2147024875 )
  {
    lpMem = 0LL;
    if ( v5 )
    {
      v32 = v5;
LABEL_59:
      CZeroInitNew::operator delete(v32);
    }
    return v6;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x1167,
    (int)"shell\\shell32\\listviewhost.cpp",
    (const char *)(unsigned int)v8);
  v40 = lpMem;
  lpMem = 0LL;
  if ( v40 )
    CZeroInitNew::operator delete(v40);
  return (unsigned int)v8;
}
