/*
 * XREFs of ?Create_SimpleTaskItem@@YAJPEBG00PEAPEAVCSimpleTaskItem@@@Z @ 0x180074244
 * Callers:
 *     ?_CreateOpenWithUICommand@@YAJPEAUIAssocHandler@@PEAPEAUIUICommand@@PEBG@Z @ 0x180163494 (-_CreateOpenWithUICommand@@YAJPEAUIAssocHandler@@PEAPEAUIUICommand@@PEBG@Z.c)
 *     ?_EnsureInitialized@COpenWithExplorerCommandEnumerator@@AEAAXXZ @ 0x1801A7C14 (-_EnsureInitialized@COpenWithExplorerCommandEnumerator@@AEAAXXZ.c)
 *     ?CreateOpenWithStoreCommand@@YAJPEAPEAUIUICommand@@@Z @ 0x1802FEE14 (-CreateOpenWithStoreCommand@@YAJPEAPEAUIUICommand@@@Z.c)
 *     ?_CreateOpenWithSimpleTaskItem@@YAJP6AJPEAUIUnknown@@PEAUIShellItemArray@@PEAUIBindCtx@@@Z01PEAUIContextMenu@@PEBGPEAPEAVCSimpleTaskItem@@PEAI@Z @ 0x180306B98 (-_CreateOpenWithSimpleTaskItem@@YAJP6AJPEAUIUnknown@@PEAUIShellItemArray@@PEAUIBindCtx@@@Z01PEAU.c)
 * Callees:
 *     ?Release@CSimpleTaskItem@@QEAAKXZ @ 0x18007431C (-Release@CSimpleTaskItem@@QEAAKXZ.c)
 *     ??$_AllocString@VCTCoAllocPolicy@@@@YAJPEAXKPEBGPEAPEAG@Z @ 0x180075F94 (--$_AllocString@VCTCoAllocPolicy@@@@YAJPEAXKPEBGPEAPEAG@Z.c)
 *     ??2@YAPEAX_K@Z @ 0x18007BB10 (--2@YAPEAX_K@Z.c)
 *     ?AllowedIconPath@@YAHPEBG@Z @ 0x1801A65C0 (-AllowedIconPath@@YAHPEBG@Z.c)
 */

__int64 __fastcall Create_SimpleTaskItem(
        const unsigned __int16 *a1,
        const unsigned __int16 *a2,
        const unsigned __int16 *a3,
        struct CSimpleTaskItem **a4)
{
  int v8; // edi
  CSimpleTaskItem *v9; // rax
  __int64 v10; // rdx
  __int64 v11; // rcx
  CSimpleTaskItem *v12; // rbx
  __int64 v14; // rdx
  __int64 v15; // rcx

  *a4 = 0LL;
  v8 = -2147024882;
  v9 = (CSimpleTaskItem *)operator new(0x48uLL);
  v12 = v9;
  if ( v9 )
  {
    *((_DWORD *)v9 + 10) = 1;
    *((_QWORD *)v9 + 6) = 0LL;
    *((_QWORD *)v9 + 7) = 0LL;
    *((_QWORD *)v9 + 8) = 0LL;
    if ( !a1
      || (v8 = _AllocString<CTCoAllocPolicy>(v11, v10, a1, (char *)v9 + 48), v8 < 0)
      || a2
      && (unsigned int)AllowedIconPath(a2)
      && (v8 = _AllocString<CTCoAllocPolicy>(v15, v14, a2, (char *)v12 + 56), v8 < 0)
      || a3 && (v8 = _AllocString<CTCoAllocPolicy>(v15, v14, a3, (char *)v12 + 64), v8 < 0) )
    {
      CSimpleTaskItem::Release(v12);
    }
    else
    {
      *a4 = v12;
    }
  }
  return (unsigned int)v8;
}
