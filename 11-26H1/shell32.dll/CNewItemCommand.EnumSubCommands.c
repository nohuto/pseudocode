/*
 * XREFs of ?EnumSubCommands@CNewItemCommand@@UEAAJPEAPEAUIEnumExplorerCommand@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$CCoTaskMemPtr@E@@QEAA@XZ
 *     ?IUnknown_GetCommandTargetFromSite@@YAJPEAUIUnknown@@PEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z
 *     ?s_CreateInstance@CEnumNewItemSubCommands@@SAJPEBU_ITEMIDLIST_ABSOLUTE@@AEBU_GUID@@PEAPEAX@Z
 *     __security_check_cookie
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CNewItemCommand::EnumSubCommands(struct IUnknown **this, struct IEnumExplorerCommand **a2)
{
  const struct _GUID *v3; // rdx
  int CommandTargetFromSite; // ebx
  void *v5; // rcx
  void *v7; // rcx
  LPVOID pv; // [rsp+20h] [rbp-18h] BYREF

  *a2 = 0LL;
  pv = 0LL;
  CommandTargetFromSite = IUnknown_GetCommandTargetFromSite(*(this - 1), (struct _ITEMIDLIST_ABSOLUTE **)&pv);
  if ( CommandTargetFromSite < 0 )
  {
    v7 = pv;
    pv = 0LL;
    CoTaskMemFree(v7);
  }
  else
  {
    CommandTargetFromSite = CEnumNewItemSubCommands::s_CreateInstance((const ITEMIDLIST *)pv, v3, (void **)a2);
    if ( CommandTargetFromSite >= 0 )
    {
      v5 = pv;
      pv = 0LL;
      CoTaskMemFree(v5);
      return 0LL;
    }
    CCoTaskMemPtr<unsigned char>::~CCoTaskMemPtr<unsigned char>(&pv);
  }
  return (unsigned int)CommandTargetFromSite;
}
