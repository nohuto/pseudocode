/*
 * XREFs of ?_CanErase@CCDBurnFolderViewCB@@SAJPEAUIUnknown@@PEAUIShellItemArray@@HPEAH@Z @ 0x18041D990
 * Callers:
 *     <none>
 * Callees:
 *     ?CDBurn_GetTaskInfo@@YAJHPEAH000@Z @ 0x1801BC8B4 (-CDBurn_GetTaskInfo@@YAJHPEAH000@Z.c)
 */

__int64 __fastcall CCDBurnFolderViewCB::_CanErase(struct IUnknown *a1, struct IShellItemArray *a2, __int64 a3, int *a4)
{
  struct IUnknownVtbl *lpVtbl; // rcx
  int v7; // [rsp+40h] [rbp+8h] BYREF

  *a4 = 2;
  lpVtbl = a1[12].lpVtbl;
  v7 = 0;
  if ( (int)CDBurn_GetTaskInfo((unsigned int)lpVtbl[8].Release, 0LL, 0LL, &v7, 0LL) >= 0 && v7 )
    *a4 = 0;
  return 0LL;
}
