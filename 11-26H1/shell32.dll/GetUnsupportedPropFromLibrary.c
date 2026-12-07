/*
 * XREFs of ?GetUnsupportedPropFromLibrary@@YA?AW4NONINDEXEDPROP@@PEAUILibraryDescription@@@Z
 * Callers:
 *     ?IsBasicLibrary@@YAHPEAUIShellItem@@@Z
 * Callees:
 *     ?IsAccessibleLibraryLocation@@YAHPEAUILocationDescription@@@Z
 *     ?IsUnsupportedLocation@@YAHPEAUILocationDescription@@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall GetUnsupportedPropFromLibrary(__int64 *a1)
{
  __int64 v1; // rax
  unsigned int v3; // ebx
  int v4; // edi
  int v5; // ebp
  unsigned int i; // esi
  __int64 v7; // rax
  BOOL v8; // eax
  int v9; // ecx
  struct ILocationDescription *v11; // [rsp+20h] [rbp-38h] BYREF
  unsigned int v12; // [rsp+28h] [rbp-30h] BYREF

  v1 = *a1;
  v12 = 0;
  v3 = 1;
  if ( (*(int (__fastcall **)(__int64 *, unsigned int *))(v1 + 104))(a1, &v12) >= 0 && v12 )
  {
    v4 = 0;
    v5 = 0;
    for ( i = 0; i < v12; ++i )
    {
      v7 = *a1;
      v11 = 0LL;
      if ( (*(int (__fastcall **)(__int64 *, _QWORD, struct ILocationDescription **))(v7 + 112))(a1, i, &v11) >= 0 )
      {
        if ( IsAccessibleLibraryLocation(v11) )
        {
          ++v5;
          v8 = IsUnsupportedLocation(v11);
          v9 = v4 + 1;
          if ( !v8 )
          {
            v9 = v4;
          }
          v4 = v9;
        }
        (*(void (__fastcall **)(struct ILocationDescription *))(*(_QWORD *)v11 + 16LL))(v11);
      }
    }
    if ( v4 == v5 )
    {
      return 3;
    }
    else
    {
      return (unsigned int)(v4 != 0) + 1;
    }
  }
  return v3;
}
