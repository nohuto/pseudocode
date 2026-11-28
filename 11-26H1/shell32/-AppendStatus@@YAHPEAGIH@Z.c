/*
 * XREFs of ?AppendStatus@@YAHPEAGIH@Z @ 0x180462CB0
 * Callers:
 *     ?ToggleItem@CRegTreeOptions@@UEAAJPEAU_TREEITEM@@@Z @ 0x1801C4220 (-ToggleItem@CRegTreeOptions@@UEAAJPEAU_TREEITEM@@@Z.c)
 *     ?_RegEnumTree@CRegTreeOptions@@IEAAXPEAXPEAU_TREEITEM@@1@Z @ 0x180464810 (-_RegEnumTree@CRegTreeOptions@@IEAAXPEAXPEAU_TREEITEM@@1@Z.c)
 * Callees:
 *     ?StringCchCatW@@YAJPEAG_KPEBG@Z @ 0x18002B170 (-StringCchCatW@@YAJPEAG_KPEBG@Z.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 */

__int64 __fastcall AppendStatus(unsigned __int16 *a1, unsigned int a2, int a3)
{
  unsigned int v3; // ebp
  __int64 v4; // r14
  __int64 v7; // rdi
  WCHAR *v8; // rcx
  int v9; // esi
  PWSTR v10; // rax
  PWSTR v11; // rax
  unsigned __int16 *v12; // r8
  WCHAR String[20]; // [rsp+20h] [rbp-88h] BYREF
  WCHAR Buffer[20]; // [rsp+48h] [rbp-60h] BYREF

  v3 = 0;
  v4 = a2;
  if ( a1 && LoadStringW(g_hinst, 0x2339u, Buffer, 20) && LoadStringW(g_hinst, 0x233Au, String, 20) )
  {
    v7 = (unsigned int)lstrlenW(a1);
    v8 = Buffer;
    if ( !a3 )
      v8 = String;
    v9 = lstrlenW(v8);
    v10 = StrRStrIW(a1, &a1[v7], Buffer);
    if ( v10 )
    {
      *v10 = 0;
      LODWORD(v7) = lstrlenW(a1);
    }
    v11 = StrRStrIW(a1, &a1[(unsigned int)v7], String);
    if ( v11 )
    {
      *v11 = 0;
      LODWORD(v7) = lstrlenW(a1);
    }
    if ( v9 + (int)v7 >= (unsigned int)v7 && v9 + (int)v7 <= (unsigned int)v4 )
    {
      v12 = String;
      if ( a3 )
        v12 = Buffer;
      StringCchCatW(a1, v4, v12);
      return 1;
    }
  }
  return v3;
}
