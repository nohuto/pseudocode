/*
 * XREFs of ?Validate@DesktopData@@UEAAJPEAG_KPEA_N@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?FailValidation@@YAJPEBGPEAG_KPEA_N@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall DesktopData::Validate(DesktopData *this, unsigned __int16 *a2, __int64 a3, bool *a4)
{
  DesktopData *v5; // rcx
  __int64 v7; // rbx
  _DWORD *v9; // r15
  unsigned __int64 k; // rbp
  _QWORD *v11; // rcx
  int v12; // eax
  unsigned int v13; // r12d
  __int64 v15; // r9
  unsigned __int64 i; // rdx
  DesktopData **v17; // r8
  int j; // edx
  __int64 v19; // rax
  __int64 v20; // rdx
  __int64 v21; // r8
  unsigned __int16 *v22; // rax
  unsigned int v23; // r9d
  const wchar_t *v24; // rcx
  unsigned __int16 *v25; // rax
  unsigned __int16 *v26; // rcx
  int v27; // ebx
  __int64 v28; // rdx
  __int64 v29; // rdx
  unsigned __int16 *v30; // rax
  unsigned int v31; // r9d
  const wchar_t *v32; // rcx
  unsigned __int16 *v33; // rax
  unsigned __int16 *v34; // rcx
  unsigned __int16 *v35; // rcx
  unsigned int v36; // r9d
  __int64 v37; // rdx
  unsigned __int16 *v38; // rax
  unsigned int v39; // r9d
  const wchar_t *v40; // rcx
  unsigned __int16 *v41; // rax
  unsigned __int16 *v42; // rcx
  __int64 v43; // rdx
  __int64 v44; // r8
  unsigned __int16 *v45; // rax
  unsigned int v46; // r9d
  const wchar_t *v47; // rcx
  unsigned __int16 *v48; // rax
  unsigned __int16 *v49; // rcx
  __int64 v50; // rdx
  unsigned __int16 *v51; // rax
  const wchar_t *v52; // rcx
  unsigned __int16 *v53; // rax
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+0h]

  *a4 = 1;
  v5 = (DesktopData *)*((_QWORD *)this + 11);
  v7 = a3;
  if ( !*((_QWORD *)this + 2) )
  {
    if ( !v5 && !*((_QWORD *)this + 8) )
    {
      goto LABEL_4;
    }
    *a4 = 0;
    v50 = 2147483646LL;
    if ( (unsigned __int64)(a3 - 1) > 0x7FFFFFFE )
    {
      v36 = -2147024809;
    }
    else
    {
      v51 = a2;
      do
      {
        if ( !*v51 )
        {
          break;
        }
        ++v51;
        --a3;
      }
      while ( a3 );
      v36 = a3 == 0 ? 0x80070057 : 0;
      if ( a3 )
      {
        v52 = L"DesktopData is linked, yet null m_linkedDesktopKey";
        v53 = &a2[(v7 - a3) & -(__int64)(a3 != 0)];
        do
        {
          if ( !v50 )
          {
            break;
          }
          if ( !*v52 )
          {
            break;
          }
          *v53++ = *v52++;
          --v50;
          --a3;
        }
        while ( a3 );
        v35 = v53 - 1;
        if ( a3 )
        {
          v35 = v53;
        }
        v36 = a3 == 0 ? 0x8007007A : 0;
        *v35 = 0;
      }
    }
    v27 = 0;
    if ( v36 != -2147024774 )
    {
      v27 = v36;
    }
    if ( v27 >= 0 )
    {
      return 0;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      124LL,
      (__int64)"shell\\shell32\\iconlayoutengine\\datamodel\\DesktopIconLayoutHelpers.h",
      (const char *)(unsigned int)v27);
    v28 = 131LL;
LABEL_66:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v28,
      (__int64)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopdata.cpp",
      (const char *)(unsigned int)v27);
    return (unsigned int)v27;
  }
  if ( !v5 )
  {
    *a4 = 0;
    v37 = 2147483646LL;
    if ( (unsigned __int64)(a3 - 1) > 0x7FFFFFFE )
    {
      v39 = -2147024809;
    }
    else
    {
      v38 = a2;
      do
      {
        if ( !*v38 )
        {
          break;
        }
        ++v38;
        --a3;
      }
      while ( a3 );
      v39 = a3 == 0 ? 0x80070057 : 0;
      if ( a3 )
      {
        v40 = L"DesktopData is linked, yet null m_linkedToDesktop";
        v41 = &a2[(v7 - a3) & -(__int64)(a3 != 0)];
        do
        {
          if ( !v37 )
          {
            break;
          }
          if ( !*v40 )
          {
            break;
          }
          *v41++ = *v40++;
          --v37;
          --a3;
        }
        while ( a3 );
        v42 = v41 - 1;
        if ( a3 )
        {
          v42 = v41;
        }
        v39 = a3 == 0 ? 0x8007007A : 0;
        *v42 = 0;
      }
    }
    v27 = 0;
    if ( v39 != -2147024774 )
    {
      v27 = v39;
    }
    if ( v27 >= 0 )
    {
      return 0;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      124LL,
      (__int64)"shell\\shell32\\iconlayoutengine\\datamodel\\DesktopIconLayoutHelpers.h",
      (const char *)(unsigned int)v27);
    v28 = 135LL;
    goto LABEL_66;
  }
  if ( !*((_QWORD *)this + 8) )
  {
    *a4 = 0;
    v29 = 2147483646LL;
    if ( (unsigned __int64)(a3 - 1) > 0x7FFFFFFE )
    {
      v31 = -2147024809;
    }
    else
    {
      v30 = a2;
      do
      {
        if ( !*v30 )
        {
          break;
        }
        ++v30;
        --a3;
      }
      while ( a3 );
      v31 = a3 == 0 ? 0x80070057 : 0;
      if ( a3 )
      {
        v32 = L"DesktopData is linked, yet null m_linkedWorkspaceMapping";
        v33 = &a2[(v7 - a3) & -(__int64)(a3 != 0)];
        do
        {
          if ( !v29 )
          {
            break;
          }
          if ( !*v32 )
          {
            break;
          }
          *v33++ = *v32++;
          --v29;
          --a3;
        }
        while ( a3 );
        v34 = v33 - 1;
        if ( a3 )
        {
          v34 = v33;
        }
        v31 = a3 == 0 ? 0x8007007A : 0;
        *v34 = 0;
      }
    }
    v27 = 0;
    if ( v31 != -2147024774 )
    {
      v27 = v31;
    }
    if ( v27 >= 0 )
    {
      return 0;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      124LL,
      (__int64)"shell\\shell32\\iconlayoutengine\\datamodel\\DesktopIconLayoutHelpers.h",
      (const char *)(unsigned int)v27);
    v28 = 139LL;
    goto LABEL_66;
  }
  if ( v5 != this )
  {
    v15 = *((_QWORD *)this + 1);
    for ( i = 0LL; i < *(_QWORD *)(v15 + 56); ++i )
    {
      v17 = *(DesktopData ***)(*(_QWORD *)(v15 + 48) + 8 * i);
      if ( v17 != (DesktopData **)v5 && v17[11] == v5 && v17[11] )
      {
        v9 = (_DWORD *)((char *)this + 40);
        for ( j = 0; j < *v9; ++j )
        {
          v19 = *((_QWORD *)this + 8);
          if ( *(_DWORD *)(v19 + 4LL * j) != -1 && *(_DWORD *)(v19 + 4LL * j) >= *((_DWORD *)v5 + 10) )
          {
            *a4 = 0;
            v20 = 2147483646LL;
            if ( (unsigned __int64)(v7 - 1) > 0x7FFFFFFE )
            {
              v23 = -2147024809;
            }
            else
            {
              v21 = v7;
              v22 = a2;
              do
              {
                if ( !*v22 )
                {
                  break;
                }
                ++v22;
                --v21;
              }
              while ( v21 );
              v23 = v21 == 0 ? 0x80070057 : 0;
              if ( v21 )
              {
                v24 = L"DesktopData has a workspace link to a base desktop's workspace that's out of range";
                v25 = &a2[(v7 - v21) & -(__int64)(v21 != 0)];
                do
                {
                  if ( !v20 )
                  {
                    break;
                  }
                  if ( !*v24 )
                  {
                    break;
                  }
                  *v25++ = *v24++;
                  --v20;
                  --v21;
                }
                while ( v21 );
                v26 = v25 - 1;
                if ( v21 )
                {
                  v26 = v25;
                }
                v23 = v21 == 0 ? 0x8007007A : 0;
                *v26 = 0;
              }
            }
            v27 = 0;
            if ( v23 != -2147024774 )
            {
              v27 = v23;
            }
            if ( v27 < 0 )
            {
              wil::details::in1diag3::Return_Hr(
                retaddr,
                124LL,
                (__int64)"shell\\shell32\\iconlayoutengine\\datamodel\\DesktopIconLayoutHelpers.h",
                (const char *)(unsigned int)v27);
              v28 = 165LL;
              goto LABEL_66;
            }
            return 0;
          }
        }
        goto LABEL_5;
      }
    }
    v27 = FailValidation(L"DesktopData has m_linkedToDesktop, but no base desktop with that value exists", a2, v7, a4);
    if ( v27 >= 0 )
    {
      return (unsigned int)v27;
    }
    v28 = 150LL;
    goto LABEL_66;
  }
LABEL_4:
  v9 = (_DWORD *)((char *)this + 40);
LABEL_5:
  if ( *(_QWORD *)v9 > 0x10uLL )
  {
    *a4 = 0;
    v43 = 2147483646LL;
    if ( (unsigned __int64)(v7 - 1) > 0x7FFFFFFE )
    {
      v46 = -2147024809;
    }
    else
    {
      v44 = v7;
      v45 = a2;
      do
      {
        if ( !*v45 )
        {
          break;
        }
        ++v45;
        --v44;
      }
      while ( v44 );
      v46 = v44 == 0 ? 0x80070057 : 0;
      if ( v44 )
      {
        v47 = L"DesktopData has too many entries in m_workspaces";
        v48 = &a2[(v7 - v44) & -(__int64)(v44 != 0)];
        do
        {
          if ( !v43 )
          {
            break;
          }
          if ( !*v47 )
          {
            break;
          }
          *v48++ = *v47++;
          --v43;
          --v44;
        }
        while ( v44 );
        v49 = v48 - 1;
        if ( v44 )
        {
          v49 = v48;
        }
        v46 = v44 == 0 ? 0x8007007A : 0;
        *v49 = 0;
      }
    }
    v27 = 0;
    if ( v46 != -2147024774 )
    {
      v27 = v46;
    }
    if ( v27 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        124LL,
        (__int64)"shell\\shell32\\iconlayoutengine\\datamodel\\DesktopIconLayoutHelpers.h",
        (const char *)(unsigned int)v27);
      v28 = 172LL;
      goto LABEL_66;
    }
    return 0;
  }
  for ( k = 0LL; ; ++k )
  {
    if ( k >= *(_QWORD *)v9 )
    {
      return 0LL;
    }
    v11 = *(_QWORD **)(*((_QWORD *)this + 4) + 8 * k);
    v11[1] = *((_QWORD *)this + 1);
    v12 = (*(__int64 (__fastcall **)(_QWORD *, unsigned __int16 *, __int64, bool *))(*v11 + 16LL))(v11, a2, v7, a4);
    v13 = v12;
    if ( v12 < 0 )
    {
      break;
    }
    if ( !*a4 )
    {
      return 0LL;
    }
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    182LL,
    (__int64)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopdata.cpp",
    (const char *)(unsigned int)v12);
  return v13;
}
