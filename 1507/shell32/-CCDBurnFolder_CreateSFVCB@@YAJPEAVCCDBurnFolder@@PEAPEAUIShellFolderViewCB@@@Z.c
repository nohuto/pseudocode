/*
 * XREFs of ?CCDBurnFolder_CreateSFVCB@@YAJPEAVCCDBurnFolder@@PEAPEAUIShellFolderViewCB@@@Z @ 0x18039AE30
 * Callers:
 *     ?CreateViewObject@CCDBurnFolder@@UEAAJPEAUHWND__@@AEBU_GUID@@PEAPEAX@Z @ 0x18039AE90 (-CreateViewObject@CCDBurnFolder@@UEAAJPEAUHWND__@@AEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     ?HAllocAndZero@DirectUI@@YAPEAX_K@Z @ 0x180060F60 (-HAllocAndZero@DirectUI@@YAPEAX_K@Z.c)
 *     ??0CCDBurnFolderViewCB@@AEAA@PEAVCCDBurnFolder@@@Z @ 0x18039AB08 (--0CCDBurnFolderViewCB@@AEAA@PEAVCCDBurnFolder@@@Z.c)
 */

__int64 __fastcall CCDBurnFolder_CreateSFVCB(struct CCDBurnFolder *a1, struct IShellFolderViewCB **a2)
{
  CCDBurnFolderViewCB *v4; // rax
  unsigned int v5; // ebx
  struct IShellFolderViewCB *v6; // rax

  v4 = (CCDBurnFolderViewCB *)DirectUI::HAllocAndZero((DirectUI *)0x60);
  v5 = 0;
  if ( v4 )
    v6 = (struct IShellFolderViewCB *)CCDBurnFolderViewCB::CCDBurnFolderViewCB(v4, a1);
  else
    v6 = 0LL;
  if ( v6 )
  {
    *a2 = v6;
  }
  else
  {
    *a2 = 0LL;
    return (unsigned int)-2147024882;
  }
  return v5;
}
