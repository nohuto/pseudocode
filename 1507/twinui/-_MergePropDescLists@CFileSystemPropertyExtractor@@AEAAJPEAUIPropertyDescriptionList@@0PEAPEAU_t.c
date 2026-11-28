/*
 * XREFs of ?_MergePropDescLists@CFileSystemPropertyExtractor@@AEAAJPEAUIPropertyDescriptionList@@0PEAPEAU_tagpropertykey@@PEAI@Z @ 0x18036C470
 * Callers:
 *     ?ExtractProperties@CFileSystemPropertyExtractor@@QEAAJPEAUIShellItem2@@PEAPEAGPEAU_tagpropertykey@@PEA_N12@Z @ 0x18036B614 (-ExtractProperties@CFileSystemPropertyExtractor@@QEAAJPEAUIShellItem2@@PEAPEAGPEAU_tagpropertyke.c)
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ??_U@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18013B8D4 (--_U@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ?_CopyPropListToArray@CFileSystemPropertyExtractor@@AEAAJPEAUIPropertyDescriptionList@@IPEAU_tagpropertykey@@@Z @ 0x18036BB50 (-_CopyPropListToArray@CFileSystemPropertyExtractor@@AEAAJPEAUIPropertyDescriptionList@@IPEAU_tag.c)
 */

__int64 __fastcall CFileSystemPropertyExtractor::_MergePropDescLists(
        CFileSystemPropertyExtractor *this,
        struct IPropertyDescriptionList *a2,
        struct IPropertyDescriptionList *a3,
        struct _tagpropertykey **a4,
        unsigned int *a5)
{
  unsigned int *v5; // rbp
  int v9; // edi
  int v10; // ecx
  int v11; // eax
  unsigned int v12; // edx
  size_t v13; // rax
  struct _tagpropertykey *v14; // rax
  CFileSystemPropertyExtractor *v15; // rcx
  struct _tagpropertykey *v16; // rbx
  int v17; // ecx
  struct _tagpropertykey *v18; // rax
  CFileSystemPropertyExtractor *v20; // [rsp+40h] [rbp+8h] BYREF

  v20 = this;
  v5 = a5;
  *a4 = 0LL;
  *v5 = 0;
  if ( !a2 && !a3 )
    return (unsigned int)-2147024809;
  v9 = 0;
  LODWORD(v20) = 0;
  if ( !a2
    || (v9 = ((__int64 (__fastcall *)(struct IPropertyDescriptionList *, CFileSystemPropertyExtractor **))a2->lpVtbl->GetCount)(
               a2,
               &v20),
        v9 >= 0) )
  {
    v10 = 0;
    LODWORD(a5) = 0;
    if ( a3 )
    {
      v11 = ((__int64 (__fastcall *)(struct IPropertyDescriptionList *, unsigned int **))a3->lpVtbl->GetCount)(a3, &a5);
      v10 = (int)a5;
      v9 = v11;
    }
    if ( v9 >= 0 )
    {
      v12 = v10 + (_DWORD)v20;
      if ( !(v10 + (_DWORD)v20) )
        return (unsigned int)-2147024809;
      v13 = 20LL * v12;
      if ( !is_mul_ok(v12, 0x14uLL) )
        v13 = -1LL;
      v14 = (struct _tagpropertykey *)operator new[](v13, (const struct std::nothrow_t *)&std::nothrow);
      v16 = v14;
      if ( v14 )
      {
        v9 = CFileSystemPropertyExtractor::_CopyPropListToArray(v15, a2, (unsigned int)v20, v14);
        if ( v9 >= 0 )
        {
          v9 = CFileSystemPropertyExtractor::_CopyPropListToArray(
                 (CFileSystemPropertyExtractor *)(5LL * (unsigned int)v20),
                 a3,
                 (unsigned int)a5,
                 &v16[(unsigned int)v20]);
          if ( v9 >= 0 )
          {
            v17 = (int)v20;
            v18 = v16;
            v16 = 0LL;
            *a4 = v18;
            *v5 = (_DWORD)a5 + v17;
          }
        }
      }
      else
      {
        v9 = -2147024882;
      }
      operator delete[](v16);
    }
  }
  return (unsigned int)v9;
}
