/*
 * XREFs of ?EnumElements@CFSFolder@@UEAAJKPEAXKPEAPEAUIEnumSTATSTG@@@Z @ 0x1803F3C40
 * Callers:
 *     <none>
 * Callees:
 *     ?HAllocAndZero@DirectUI@@YAPEAX_K@Z @ 0x180060F60 (-HAllocAndZero@DirectUI@@YAPEAX_K@Z.c)
 *     ??0CFSFolderEnumSTATSTG@@IEAA@PEAVCFSFolder@@@Z @ 0x18047B734 (--0CFSFolderEnumSTATSTG@@IEAA@PEAVCFSFolder@@@Z.c)
 */

__int64 __fastcall CFSFolder::EnumElements(CFSFolder *this, __int64 a2, void *a3, __int64 a4, struct IEnumSTATSTG **a5)
{
  CFSFolderEnumSTATSTG *v6; // rax
  unsigned int v7; // ebx
  struct IEnumSTATSTG *v8; // rcx

  v6 = (CFSFolderEnumSTATSTG *)DirectUI::HAllocAndZero((DirectUI *)0x230);
  v7 = 0;
  if ( v6 )
    v8 = (struct IEnumSTATSTG *)CFSFolderEnumSTATSTG::CFSFolderEnumSTATSTG(v6, (CFSFolder *)((char *)this - 80));
  else
    v8 = 0LL;
  if ( v8 )
  {
    *a5 = v8;
  }
  else
  {
    *a5 = 0LL;
    return (unsigned int)-2147024882;
  }
  return v7;
}
