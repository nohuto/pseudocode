/*
 * XREFs of ?Validate@WorkspaceData@@UEAAJPEAG_KPEA_N@Z @ 0x1800E5780
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180013754 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall WorkspaceData::Validate(WorkspaceData *this, unsigned __int16 *a2, __int64 a3, bool *a4)
{
  int v8; // eax
  unsigned int v9; // ebx
  unsigned __int64 i; // rbx
  _QWORD *v11; // rcx
  int v12; // eax
  unsigned int v13; // ebp
  unsigned __int64 v15; // rax
  __int64 v16; // r8
  __int64 v17; // rcx
  unsigned __int16 *v18; // rax
  int v19; // eax
  const wchar_t *v20; // rax
  unsigned __int16 *v21; // rdx
  unsigned __int16 *v22; // rax
  unsigned int v23; // edi
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  if ( *((_QWORD *)this + 9) > 0x1000uLL )
  {
    v15 = a3 - 1;
    *a4 = 0;
    v16 = 2147483646LL;
    if ( v15 > 0x7FFFFFFE )
    {
      v19 = -2147024809;
    }
    else
    {
      v17 = a3;
      v18 = a2;
      do
      {
        if ( !*v18 )
          break;
        ++v18;
        --v17;
      }
      while ( v17 );
      v19 = -2147024809;
      if ( v17 )
      {
        v20 = L"WorkspaceData has too many entries in m_icons";
        v21 = &a2[a3 - v17];
        do
        {
          if ( !v16 )
            break;
          if ( !*v20 )
            break;
          *v21++ = *v20++;
          --v16;
          --v17;
        }
        while ( v17 );
        v22 = v21 - 1;
        if ( v17 )
          v22 = v21;
        *v22 = 0;
        v19 = -2147024774;
        if ( v17 )
          v19 = 0;
      }
    }
    v23 = 0;
    if ( v19 != -2147024774 )
      v23 = v19;
    if ( (v23 & 0x80000000) == 0 )
    {
      return 0;
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x7C,
        (int)"shell\\shell32\\iconlayoutengine\\datamodel\\DesktopIconLayoutHelpers.h",
        (const char *)v23);
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x2C,
        (int)"shell\\shell32\\iconlayoutengine\\datamodel\\workspacedata.cpp",
        (const char *)v23);
    }
    return v23;
  }
  else
  {
    v8 = (*(__int64 (__fastcall **)(char *))(*((_QWORD *)this + 2) + 16LL))((char *)this + 16);
    v9 = v8;
    if ( v8 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x2F,
        (int)"shell\\shell32\\iconlayoutengine\\datamodel\\workspacedata.cpp",
        (const char *)(unsigned int)v8);
      return v9;
    }
    else
    {
      if ( *a4 )
      {
        for ( i = 0LL; i < *((_QWORD *)this + 9); ++i )
        {
          v11 = *(_QWORD **)(*((_QWORD *)this + 8) + 8 * i);
          v11[5] = *((_QWORD *)this + 1);
          v12 = (*(__int64 (__fastcall **)(_QWORD *, unsigned __int16 *, __int64, bool *))(*v11 + 16LL))(
                  v11,
                  a2,
                  a3,
                  a4);
          v13 = v12;
          if ( v12 < 0 )
          {
            wil::details::in1diag3::Return_Hr(
              retaddr,
              (void *)0x39,
              (int)"shell\\shell32\\iconlayoutengine\\datamodel\\workspacedata.cpp",
              (const char *)(unsigned int)v12);
            return v13;
          }
          if ( !*a4 )
            return 0LL;
        }
      }
      return 0LL;
    }
  }
}
