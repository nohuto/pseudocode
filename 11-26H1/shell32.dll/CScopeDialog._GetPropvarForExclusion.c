/*
 * XREFs of ?_GetPropvarForExclusion@CScopeDialog@@AEAAJPEAUIShellItem@@0PEAUtagPROPVARIANT@@@Z
 * Callers:
 *     ?_ModifyExclusion@CScopeDialog@@AEAAJW4PKA_FLAGS@@PEAUIShellItem@@PEAUIScopeItem@@@Z
 * Callees:
 *     ?InitPropVariantFromString@@YAJPEBGPEAUtagPROPVARIANT@@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     wcsncmp_0
 */

__int64 __fastcall CScopeDialog::_GetPropvarForExclusion(
        CScopeDialog *this,
        struct IShellItem *a2,
        struct IShellItem *a3,
        struct tagPROPVARIANT *a4)
{
  struct IShellItemVtbl *lpVtbl; // rax
  int inited; // ebx
  struct IShellItemVtbl *v8; // rax
  __int64 v9; // rbx
  wchar_t *v10; // rdi
  wchar_t *String2; // [rsp+20h] [rbp-38h] BYREF
  wchar_t *String1; // [rsp+28h] [rbp-30h] BYREF

  *(_OWORD *)&a4->vt = 0LL;
  a4->bstrblobVal.pData = 0LL;
  lpVtbl = a2->lpVtbl;
  String1 = 0LL;
  inited = ((__int64 (__fastcall *)(struct IShellItem *, __int64, wchar_t **))lpVtbl->GetDisplayName)(
             a2,
             2147647488LL,
             &String1);
  if ( inited >= 0 )
  {
    v8 = a3->lpVtbl;
    String2 = 0LL;
    inited = ((__int64 (__fastcall *)(struct IShellItem *, __int64, wchar_t **))v8->GetDisplayName)(
               a3,
               2147647488LL,
               &String2);
    if ( inited >= 0 )
    {
      v9 = -1LL;
      do
      {
        ++v9;
      }
      while ( String1[v9] );
      v10 = String2;
      if ( !wcsncmp_0(String1, String2, (unsigned int)v9) )
      {
        if ( v10[(unsigned int)v9 - 1] != 92 )
        {
          LODWORD(v9) = v9 + 1;
        }
      }
      else
      {
        LODWORD(v9) = 0;
      }
      inited = InitPropVariantFromString(&v10[(unsigned int)v9], a4);
      CoTaskMemFree(String2);
    }
    CoTaskMemFree(String1);
  }
  return (unsigned int)inited;
}
