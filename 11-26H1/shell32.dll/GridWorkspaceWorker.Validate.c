/*
 * XREFs of ?Validate@GridWorkspaceWorker@@UEAAJPEAG_KPEA_N@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?FailValidation@@YAJPEBGPEAG_KPEA_N@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 */

__int64 __fastcall GridWorkspaceWorker::Validate(GridWorkspaceWorker *this, unsigned __int16 *a2, __int64 a3, bool *a4)
{
  __int64 v4; // r11
  float v5; // xmm0_4
  float v6; // xmm0_4
  __int64 v8; // r10
  unsigned __int16 *v9; // rax
  unsigned int v10; // r9d
  const wchar_t *v11; // rax
  unsigned __int16 *v12; // rcx
  unsigned __int16 *v13; // rax
  int v14; // ebx
  __int64 v15; // rdx
  __int64 v16; // r10
  unsigned __int16 *v17; // rax
  unsigned int v18; // r9d
  const wchar_t *v19; // rax
  unsigned __int16 *v20; // rcx
  unsigned __int16 *v21; // rax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v4 = a3;
  if ( *((_DWORD *)this + 2) > 0x3E7u || *((_DWORD *)this + 3) > 0x3E7u )
  {
    v8 = 2147483646LL;
    *a4 = 0;
    if ( (unsigned __int64)(a3 - 1) > 0x7FFFFFFE )
    {
      v10 = -2147024809;
    }
    else
    {
      v9 = a2;
      do
      {
        if ( !*v9 )
        {
          break;
        }
        ++v9;
        --a3;
      }
      while ( a3 );
      v10 = a3 == 0 ? 0x80070057 : 0;
      if ( a3 )
      {
        v11 = L"GridWorkspaceWorker has invalid Grid size";
        v12 = &a2[(v4 - a3) & -(__int64)(a3 != 0)];
        do
        {
          if ( !v8 )
          {
            break;
          }
          if ( !*v11 )
          {
            break;
          }
          *v12++ = *v11++;
          --v8;
          --a3;
        }
        while ( a3 );
        v13 = v12 - 1;
        if ( a3 )
        {
          v13 = v12;
        }
        v10 = a3 == 0 ? 0x8007007A : 0;
        *v13 = 0;
      }
    }
    v14 = 0;
    if ( v10 != -2147024774 )
    {
      v14 = v10;
    }
    if ( v14 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        124LL,
        (__int64)"shell\\shell32\\iconlayoutengine\\datamodel\\DesktopIconLayoutHelpers.h",
        (const char *)(unsigned int)v14);
      v15 = 27LL;
LABEL_25:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v15,
        (__int64)"shell\\shell32\\iconlayoutengine\\datamodel\\gridworkspaceworker.cpp",
        (const char *)(unsigned int)v14);
      return (unsigned int)v14;
    }
    return 0;
  }
  v5 = *((float *)this + 4);
  if ( v5 < 0.0 || v5 >= 1.0 || (v6 = *((float *)this + 5), v6 < 0.0) || v6 >= 1.0 )
  {
    v16 = 2147483646LL;
    *a4 = 0;
    if ( (unsigned __int64)(a3 - 1) > 0x7FFFFFFE )
    {
      v18 = -2147024809;
    }
    else
    {
      v17 = a2;
      do
      {
        if ( !*v17 )
        {
          break;
        }
        ++v17;
        --a3;
      }
      while ( a3 );
      v18 = a3 == 0 ? 0x80070057 : 0;
      if ( a3 )
      {
        v19 = L"GridWorkspaceWorker has invalid Gutter size";
        v20 = &a2[(v4 - a3) & -(__int64)(a3 != 0)];
        do
        {
          if ( !v16 )
          {
            break;
          }
          if ( !*v19 )
          {
            break;
          }
          *v20++ = *v19++;
          --v16;
          --a3;
        }
        while ( a3 );
        v21 = v20 - 1;
        if ( a3 )
        {
          v21 = v20;
        }
        v18 = a3 == 0 ? 0x8007007A : 0;
        *v21 = 0;
      }
    }
    v14 = 0;
    if ( v18 != -2147024774 )
    {
      v14 = v18;
    }
    if ( v14 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        124LL,
        (__int64)"shell\\shell32\\iconlayoutengine\\datamodel\\DesktopIconLayoutHelpers.h",
        (const char *)(unsigned int)v14);
      v15 = 32LL;
      goto LABEL_25;
    }
    return 0;
  }
  if ( (*((_DWORD *)this + 6) & 0xFFFFFFF8) == 0 )
  {
    return 0LL;
  }
  v14 = FailValidation(L"GridWorkspaceWorker has invalid info flags", a2, a3, a4);
  if ( v14 < 0 )
  {
    v15 = 37LL;
    goto LABEL_25;
  }
  return (unsigned int)v14;
}
