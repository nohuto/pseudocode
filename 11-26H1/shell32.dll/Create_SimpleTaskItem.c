/*
 * XREFs of ?Create_SimpleTaskItem@@YAJPEBG00PEAPEAVCSimpleTaskItem@@@Z
 * Callers:
 *     ?_CreateOpenWithSimpleTaskItem@@YAJP6AJPEAUIUnknown@@PEAUIShellItemArray@@PEAUIBindCtx@@@Z01PEAUIContextMenu@@PEBGPEAPEAVCSimpleTaskItem@@PEAI@Z
 *     ?_CreateOpenWithUICommand@@YAJPEAUIAssocHandler@@PEAPEAUIUICommand@@PEBG@Z
 *     ?_EnsureInitialized@COpenWithExplorerCommandEnumerator@@AEAAXXZ
 *     ?CreateOpenWithStoreCommand@@YAJPEAPEAUIUICommand@@@Z
 * Callees:
 *     ??$_AllocString@VCTCoAllocPolicy@@@@YAJPEAXKPEBGPEAPEAG@Z
 *     ??2@YAPEAX_K@Z
 *     ?AllowedIconPath@@YAHPEBG@Z
 *     ?Release@CSimpleTaskItem@@QEAAKXZ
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
      || (v8 = _AllocString<CTCoAllocPolicy>(v11, v10, a1, (_QWORD *)v9 + 6), v8 < 0)
      || a2
      && (unsigned int)AllowedIconPath(a2)
      && (v8 = _AllocString<CTCoAllocPolicy>(v15, v14, a2, (_QWORD *)v12 + 7), v8 < 0)
      || a3 && (v8 = _AllocString<CTCoAllocPolicy>(v15, v14, a3, (_QWORD *)v12 + 8), v8 < 0) )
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
