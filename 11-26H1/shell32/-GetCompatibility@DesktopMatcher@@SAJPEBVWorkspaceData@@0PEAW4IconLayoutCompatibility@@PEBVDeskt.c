/*
 * XREFs of ?GetCompatibility@DesktopMatcher@@SAJPEBVWorkspaceData@@0PEAW4IconLayoutCompatibility@@PEBVDesktopMatchInformation@@@Z @ 0x1800137D0
 * Callers:
 *     ?CopyLayout@DesktopCopier@@SAJPEAVDesktopMatchInformation@@PEBUMatchingWorkspaceMapping@@@Z @ 0x18059B72C (-CopyLayout@DesktopCopier@@SAJPEAVDesktopMatchInformation@@PEBUMatchingWorkspaceMapping@@@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180013754 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?IsGridSizeLargerOrEqualThan@GridWorkspaceWorker@@QEBA_NMM@Z @ 0x18016647C (-IsGridSizeLargerOrEqualThan@GridWorkspaceWorker@@QEBA_NMM@Z.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x1802AA980 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??_M@YAXPEAX_K1P6AX0@Z@Z @ 0x1802AA98C (--_M@YAXPEAX_K1P6AX0@Z@Z.c)
 *     ??_L@YAXPEAX_K1P6AX0@Z2@Z @ 0x1802AAE60 (--_L@YAXPEAX_K1P6AX0@Z2@Z.c)
 *     ??_U@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1802AB210 (--_U@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _invalid_parameter_noinfo @ 0x1802ABA16 (_invalid_parameter_noinfo.c)
 *     memcpy_0 @ 0x1802ABB44 (memcpy_0.c)
 *     memset_0 @ 0x1802ABB5C (memset_0.c)
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x1802BCB2C (-_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall DesktopMatcher::GetCompatibility(
        const struct WorkspaceData *a1,
        const struct WorkspaceData *a2,
        enum IconLayoutCompatibility *a3,
        const struct DesktopMatchInformation *a4)
{
  unsigned __int64 v7; // rbx
  float v8; // xmm6_4
  __int64 v9; // rax
  bool v10; // cf
  unsigned __int64 v11; // rax
  unsigned __int64 *v12; // rax
  float *v13; // r15
  const char *v14; // r9
  unsigned __int64 k; // r13
  __int64 v16; // rdx
  void *v17; // rdx
  __int64 v18; // rcx
  char *v19; // rax
  size_t v20; // rbx
  size_t v21; // r12
  char *v22; // rax
  char *v23; // rbp
  unsigned int v24; // edi
  __int64 v25; // rdx
  float v27; // xmm8_4
  float v28; // xmm7_4
  float v29; // xmm3_4
  float v30; // xmm2_4
  unsigned __int64 m; // rcx
  float v32; // xmm1_4
  float v33; // xmm5_4
  float v34; // xmm4_4
  float v35; // xmm2_4
  unsigned __int64 j; // rdx
  __int64 v37; // rcx
  float v38; // xmm2_4
  float v39; // xmm5_4
  float v40; // xmm3_4
  float v41; // xmm4_4
  unsigned __int64 i; // rdx
  __int64 v43; // rcx
  GridWorkspaceWorker *v44; // rcx
  float v45; // xmm1_4
  void **v46; // r12
  DWORD LastError; // ebx
  char *pv; // [rsp+30h] [rbp-88h]
  LPVOID pva; // [rsp+30h] [rbp-88h]
  void *Src; // [rsp+38h] [rbp-80h]
  unsigned __int64 v51; // [rsp+40h] [rbp-78h]
  char v52; // [rsp+48h] [rbp-70h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+B8h] [rbp+0h]

  if ( a1 == a2 )
  {
    *(_DWORD *)a3 = 0;
    return 0LL;
  }
  if ( !a4 || !*((_BYTE *)a4 + 56) )
  {
    v38 = 0.0;
    v39 = 0.0;
    v40 = 0.0;
    v41 = 0.0;
    for ( i = 0LL; i < *((_QWORD *)a1 + 9); ++i )
    {
      v43 = *(_QWORD *)(*((_QWORD *)a1 + 8) + 8 * i);
      if ( i )
      {
        v38 = fminf(*(float *)(v43 + 8), v38);
        v39 = fminf(*(float *)(v43 + 12), v39);
        v40 = fmaxf(*(float *)(v43 + 8) + 1.0, v40);
        v41 = fmaxf(*(float *)(v43 + 12) + 1.0, v41);
      }
      else
      {
        v38 = *(float *)(v43 + 8);
        v39 = *(float *)(v43 + 12);
        v40 = v38 + 1.0;
        v41 = v39 + 1.0;
      }
    }
    if ( (float)*((int *)a2 + 6) < (float)(v40 - v38) || (float)*((int *)a2 + 7) < (float)(v41 - v39) )
      goto LABEL_45;
    if ( *((_DWORD *)a2 + 6) != *((_DWORD *)a1 + 6) || *((_DWORD *)a2 + 7) != *((_DWORD *)a1 + 7) )
    {
      v44 = (const struct WorkspaceData *)((char *)a2 + 16);
      v35 = v41;
      v45 = v40;
      goto LABEL_69;
    }
LABEL_79:
    *(_DWORD *)a3 = 4;
    return 0LL;
  }
  *(_DWORD *)a3 = 100;
  v7 = *((_QWORD *)a1 + 9);
  v51 = v7;
  v8 = 0.0;
  if ( !v7 )
  {
LABEL_37:
    v33 = 0.0;
    v34 = 0.0;
    v35 = 0.0;
    for ( j = 0LL; j < *((_QWORD *)a2 + 9); ++j )
    {
      v37 = *(_QWORD *)(*((_QWORD *)a2 + 8) + 8 * j);
      if ( j )
      {
        v8 = fminf(*(float *)(v37 + 8), v8);
        v33 = fminf(*(float *)(v37 + 12), v33);
        v34 = fmaxf(*(float *)(v37 + 8) + 1.0, v34);
        v35 = fmaxf(*(float *)(v37 + 12) + 1.0, v35);
      }
      else
      {
        v8 = *(float *)(v37 + 8);
        v33 = *(float *)(v37 + 12);
        v34 = v8 + 1.0;
        v35 = v33 + 1.0;
      }
    }
    if ( (float)*((int *)a1 + 6) < (float)(v34 - v8) || (float)*((int *)a1 + 7) < (float)(v35 - v33) )
    {
LABEL_45:
      *(_DWORD *)a3 = 1;
      return 0LL;
    }
    if ( *((_DWORD *)a1 + 6) != *((_DWORD *)a2 + 6) || *((_DWORD *)a1 + 7) != *((_DWORD *)a2 + 7) )
    {
      v44 = (const struct WorkspaceData *)((char *)a1 + 16);
      v45 = v34;
LABEL_69:
      if ( GridWorkspaceWorker::IsGridSizeLargerOrEqualThan(v44, v45, v35) )
        *(_DWORD *)a3 = 3;
      else
        *(_DWORD *)a3 = 2;
      return 0LL;
    }
    goto LABEL_79;
  }
  if ( *((_DWORD *)a1 + 6) <= *((_DWORD *)a2 + 6) && *((_DWORD *)a1 + 7) <= *((_DWORD *)a2 + 7) )
  {
LABEL_36:
    if ( *(_DWORD *)a3 != 100 )
      return 0LL;
    goto LABEL_37;
  }
  v9 = 48 * v7;
  if ( !is_mul_ok(v7, 0x30uLL) )
    v9 = -1LL;
  v10 = __CFADD__(v9, 8LL);
  v11 = v9 + 8;
  if ( v10 )
    v11 = -1LL;
  v12 = (unsigned __int64 *)operator new[](v11, (const struct std::nothrow_t *)&std::nothrow);
  if ( v12 )
  {
    *v12 = v7;
    v13 = (float *)(v12 + 1);
    `eh vector constructor iterator'(
      v12 + 1,
      0x30uLL,
      v7,
      (void (*)(void *))IconGridItemWorker::IconGridItemWorker,
      (void (*)(void *))IconGridItemWorker::~IconGridItemWorker);
    if ( v13 )
    {
      for ( k = 0LL; k < v7; ++k )
      {
        if ( k >= *((_QWORD *)a1 + 9) )
        {
          v24 = -2147024809;
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x52,
            (int)"shell\\shell32\\iconlayoutengine\\datamodel\\SimpleList.h",
            (const char *)0x80070057LL);
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x17,
            (int)"shell\\shell32\\iconlayoutengine\\datamodel\\SimpleList.h",
            (const char *)0x80070057LL);
          v25 = 161LL;
          goto LABEL_26;
        }
        v16 = *(_QWORD *)(*((_QWORD *)a1 + 8) + 8 * k);
        pv = (char *)((unsigned __int64)&v13[12 * k + 2] & -(__int64)(&v13[12 * k] != 0LL));
        *(_QWORD *)pv = *(_QWORD *)(v16 + 8);
        *((_DWORD *)pv + 2) = *(_DWORD *)(v16 + 16);
        *((_DWORD *)pv + 6) = *(_DWORD *)(v16 + 32);
        v17 = *(void **)(v16 + 24);
        Src = v17;
        if ( !v17 )
          wil::details::in1diag3::_FailFast_Unexpected(
            retaddr,
            (void *)0xF72,
            (unsigned int)"onecore\\internal\\sdk\\inc\\wil\\opensource\\wil\\resource.h",
            v14);
        v18 = 0x7FFFFFFFLL;
        v19 = (char *)v17;
        do
        {
          if ( !*(_WORD *)v19 )
            break;
          v19 += 2;
          --v18;
        }
        while ( v18 );
        v20 = 2 * ((v19 - (_BYTE *)v17) >> 1);
        v21 = v20 + 2;
        v22 = (char *)CoTaskMemAlloc(v20 + 2);
        v23 = v22;
        if ( v22 )
        {
          if ( v20 )
          {
            if ( v21 < v20 )
            {
              memset_0(v22, 0, v21);
              *(_DWORD *)_o__errno() = 34;
              invalid_parameter_noinfo();
            }
            else
            {
              memcpy_0(v22, Src, v20);
            }
          }
          *(_WORD *)&v23[v20] = 0;
        }
        v46 = (void **)(pv + 16);
        if ( pv + 16 == &v52 )
        {
          if ( v23 )
            CoTaskMemFree(v23);
        }
        else
        {
          pva = *v46;
          if ( *v46 )
          {
            LastError = GetLastError();
            CoTaskMemFree(pva);
            SetLastError(LastError);
          }
          *v46 = v23;
        }
        if ( !*v46 )
        {
          v24 = -2147024882;
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x21,
            (int)"shell\\shell32\\iconlayoutengine\\Common\\IconGridItem.h",
            (const char *)0x8007000ELL);
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x4F,
            (int)"shell\\shell32\\iconlayoutengine\\datamodel\\icongriddataworker.cpp",
            (const char *)0x8007000ELL);
          v25 = 162LL;
LABEL_26:
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)v25,
            (int)"shell\\shell32\\iconlayoutengine\\datamodel\\workspacedata.cpp",
            (const char *)v24);
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0xC1,
            (int)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopmatcher.cpp",
            (const char *)v24);
          `eh vector destructor iterator'(
            v13,
            0x30uLL,
            *((_QWORD *)v13 - 1),
            (void (*)(void *))IconGridItemWorker::~IconGridItemWorker);
          operator delete(v13 - 2, (const struct std::nothrow_t *)((48LL * *((_QWORD *)v13 - 1)) | 8));
          goto LABEL_27;
        }
        v7 = v51;
      }
      v27 = 0.0;
      v28 = 0.0;
      v29 = 0.0;
      v30 = 0.0;
      for ( m = 0LL; m < v7; ++m )
      {
        v32 = v13[12 * m + 2];
        if ( m )
        {
          v27 = fminf(v32, v27);
          v28 = fminf(v13[12 * m + 3], v28);
          v29 = fmaxf(v32 + 1.0, v29);
          v30 = fmaxf(v13[12 * m + 3] + 1.0, v30);
        }
        else
        {
          v27 = v32;
          v28 = v13[3];
          v29 = v32 + 1.0;
          v30 = v13[12 * m + 3] + 1.0;
        }
      }
      if ( (float)((float)*((int *)a2 + 6) + *((float *)a2 + 8)) <= (float)(v29 - v27)
        || (float)((float)*((int *)a2 + 7) + *((float *)a2 + 9)) <= (float)(v30 - v28) )
      {
        *(_DWORD *)a3 = 0;
      }
      `eh vector destructor iterator'(
        v13,
        0x30uLL,
        *((_QWORD *)v13 - 1),
        (void (*)(void *))IconGridItemWorker::~IconGridItemWorker);
      operator delete(v13 - 2, (const struct std::nothrow_t *)((48LL * *((_QWORD *)v13 - 1)) | 8));
      goto LABEL_36;
    }
  }
  v24 = -2147024882;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0xC0,
    (int)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopmatcher.cpp",
    (const char *)0x8007000ELL);
LABEL_27:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x67,
    (int)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopmatcher.cpp",
    (const char *)v24);
  return v24;
}
