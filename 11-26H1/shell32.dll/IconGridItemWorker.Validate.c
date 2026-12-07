/*
 * XREFs of ?Validate@IconGridItemWorker@@UEAAJPEAG_KPEA_N@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 */

__int64 __fastcall IconGridItemWorker::Validate(IconGridItemWorker *this, unsigned __int16 *a2, __int64 a3, bool *a4)
{
  const WCHAR *v4; // rbp
  unsigned __int16 *v7; // r8
  __int64 v9; // r9
  __int64 v10; // rcx
  unsigned __int16 *v11; // rax
  int v12; // eax
  __int64 v13; // rdx
  const wchar_t *v14; // rax
  unsigned __int16 *m; // rcx
  unsigned __int16 *v16; // rax
  unsigned int v17; // ebx
  __int64 v19; // rdi
  int v20; // esi
  __int16 i; // bx
  __int64 v22; // r9
  __int64 v23; // rcx
  unsigned __int16 *v24; // rax
  int v25; // eax
  __int64 v26; // rdx
  const wchar_t *v27; // rcx
  unsigned __int16 *k; // rdx
  unsigned __int16 *v29; // rax
  unsigned int v30; // ebx
  __int64 v31; // r9
  __int64 v32; // rcx
  unsigned __int16 *v33; // rax
  int v34; // eax
  const wchar_t *v35; // rax
  unsigned __int16 *v36; // rdx
  unsigned __int16 *v37; // rax
  float v38; // xmm1_4
  float v39; // xmm1_4
  __int64 v40; // r9
  __int64 v41; // rcx
  unsigned __int16 *v42; // rax
  int v43; // eax
  __int64 v44; // rdx
  const wchar_t *v45; // rax
  unsigned __int16 *j; // rcx
  unsigned __int16 *v47; // rax
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]

  v4 = (const WCHAR *)*((_QWORD *)this + 3);
  v7 = a2;
  if ( v4 )
  {
    v19 = *((_QWORD *)this + 5);
    if ( *(_BYTE *)(v19 + 17) )
    {
      v20 = *((_DWORD *)this + 8);
      for ( i = 0; i < *(__int16 *)(v19 + 24); ++i )
      {
        if ( *(_DWORD *)(*(_QWORD *)(v19 + 40) + 4LL * i) == v20
          && CompareStringOrdinal(*(LPCWCH *)(*(_QWORD *)(v19 + 32) + 8LL * i), -1, v4, -1, 1) == 2 )
        {
          if ( i != -1 )
          {
            v7 = a2;
            goto LABEL_30;
          }
          break;
        }
      }
      *a4 = 0;
      v31 = 2147483646LL;
      if ( (unsigned __int64)(a3 - 1) > 0x7FFFFFFE )
      {
        v34 = -2147024809;
      }
      else
      {
        v32 = a3;
        v33 = a2;
        do
        {
          if ( !*v33 )
          {
            break;
          }
          ++v33;
          --v32;
        }
        while ( v32 );
        v34 = -2147024809;
        if ( v32 )
        {
          v35 = L"IconGridItemWorker has an icon not found in the icon name table";
          v36 = &a2[a3 - v32];
          do
          {
            if ( !v31 )
            {
              break;
            }
            if ( !*v35 )
            {
              break;
            }
            *v36++ = *v35++;
            --v31;
            --v32;
          }
          while ( v32 );
          v37 = v36 - 1;
          if ( v32 )
          {
            v37 = v36;
          }
          *v37 = 0;
          v34 = -2147024774;
          if ( v32 )
          {
            v34 = 0;
          }
        }
      }
      v30 = 0;
      if ( v34 != -2147024774 )
      {
        v30 = v34;
      }
      if ( (v30 & 0x80000000) != 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          124LL,
          (__int64)"shell\\shell32\\iconlayoutengine\\datamodel\\DesktopIconLayoutHelpers.h",
          (const char *)v30);
        wil::details::in1diag3::Return_Hr(
          retaddr,
          54LL,
          (__int64)"shell\\shell32\\iconlayoutengine\\datamodel\\icongriddataworker.cpp",
          (const char *)v30);
        return v30;
      }
    }
    else
    {
LABEL_30:
      if ( *((_DWORD *)this + 4) < 0x10u )
      {
        v38 = *((float *)this + 2);
        if ( v38 >= -1.0 && v38 <= 1000.0 )
        {
          v39 = *((float *)this + 3);
          if ( v39 >= -1.0 && v39 <= 1000.0 )
          {
            return 0LL;
          }
        }
        *a4 = 0;
        v40 = 2147483646LL;
        if ( (unsigned __int64)(a3 - 1) > 0x7FFFFFFE )
        {
          v43 = -2147024809;
        }
        else
        {
          v41 = a3;
          v42 = v7;
          do
          {
            if ( !*v42 )
            {
              break;
            }
            ++v42;
            --v41;
          }
          while ( v41 );
          v43 = -2147024809;
          if ( v41 )
          {
            v43 = 0;
            v44 = a3 - v41;
            a3 = v41;
          }
          else
          {
            v44 = 0LL;
          }
          if ( v41 )
          {
            v45 = L"GridWorkspaceWorker has invalid icon location";
            for ( j = &v7[v44]; a3; --a3 )
            {
              if ( !v40 )
              {
                break;
              }
              if ( !*v45 )
              {
                break;
              }
              *j++ = *v45++;
              --v40;
            }
            v47 = j - 1;
            if ( a3 )
            {
              v47 = j;
            }
            *v47 = 0;
            v43 = -2147024774;
            if ( a3 )
            {
              v43 = 0;
            }
          }
        }
        v30 = 0;
        if ( v43 != -2147024774 )
        {
          v30 = v43;
        }
        if ( (v30 & 0x80000000) != 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            124LL,
            (__int64)"shell\\shell32\\iconlayoutengine\\datamodel\\DesktopIconLayoutHelpers.h",
            (const char *)v30);
          wil::details::in1diag3::Return_Hr(
            retaddr,
            65LL,
            (__int64)"shell\\shell32\\iconlayoutengine\\datamodel\\icongriddataworker.cpp",
            (const char *)v30);
          return v30;
        }
      }
      else
      {
        *a4 = 0;
        v22 = 2147483646LL;
        if ( (unsigned __int64)(a3 - 1) > 0x7FFFFFFE )
        {
          v25 = -2147024809;
        }
        else
        {
          v23 = a3;
          v24 = v7;
          do
          {
            if ( !*v24 )
            {
              break;
            }
            ++v24;
            --v23;
          }
          while ( v23 );
          v25 = -2147024809;
          if ( v23 )
          {
            v25 = 0;
            v26 = a3 - v23;
            a3 = v23;
          }
          else
          {
            v26 = 0LL;
          }
          if ( v23 )
          {
            v27 = L"IconGridItemWorker has a monitor index that's too large";
            for ( k = &v7[v26]; a3; --a3 )
            {
              if ( !v22 )
              {
                break;
              }
              if ( !*v27 )
              {
                break;
              }
              *k++ = *v27++;
              --v22;
            }
            v29 = k - 1;
            if ( a3 )
            {
              v29 = k;
            }
            *v29 = 0;
            v25 = -2147024774;
            if ( a3 )
            {
              v25 = 0;
            }
          }
        }
        v30 = 0;
        if ( v25 != -2147024774 )
        {
          v30 = v25;
        }
        if ( (v30 & 0x80000000) != 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            124LL,
            (__int64)"shell\\shell32\\iconlayoutengine\\datamodel\\DesktopIconLayoutHelpers.h",
            (const char *)v30);
          wil::details::in1diag3::Return_Hr(
            retaddr,
            60LL,
            (__int64)"shell\\shell32\\iconlayoutengine\\datamodel\\icongriddataworker.cpp",
            (const char *)v30);
          return v30;
        }
      }
    }
    return 0;
  }
  *a4 = 0;
  v9 = 2147483646LL;
  if ( (unsigned __int64)(a3 - 1) > 0x7FFFFFFE )
  {
    v12 = -2147024809;
  }
  else
  {
    v10 = a3;
    v11 = a2;
    do
    {
      if ( !*v11 )
      {
        break;
      }
      ++v11;
      --v10;
    }
    while ( v10 );
    v12 = -2147024809;
    if ( v10 )
    {
      v12 = 0;
      v13 = a3 - v10;
      a3 = v10;
    }
    else
    {
      v13 = 0LL;
    }
    if ( v10 )
    {
      v14 = L"IconGridItemWorker has null name";
      for ( m = &v7[v13]; a3; --a3 )
      {
        if ( !v9 )
        {
          break;
        }
        if ( !*v14 )
        {
          break;
        }
        *m++ = *v14++;
        --v9;
      }
      v16 = m - 1;
      if ( a3 )
      {
        v16 = m;
      }
      *v16 = 0;
      v12 = -2147024774;
      if ( a3 )
      {
        v12 = 0;
      }
    }
  }
  v17 = 0;
  if ( v12 != -2147024774 )
  {
    v17 = v12;
  }
  if ( (v17 & 0x80000000) == 0 )
  {
    return 0;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      124LL,
      (__int64)"shell\\shell32\\iconlayoutengine\\datamodel\\DesktopIconLayoutHelpers.h",
      (const char *)v17);
    wil::details::in1diag3::Return_Hr(
      retaddr,
      45LL,
      (__int64)"shell\\shell32\\iconlayoutengine\\datamodel\\icongriddataworker.cpp",
      (const char *)v17);
  }
  return v17;
}
