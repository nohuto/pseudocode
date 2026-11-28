/*
 * XREFs of ?_GetOfflineStatus@CFSFolder@@KAJPEAV1@PEFBU_ITEMID_CHILD@@PEFBUIDFOLDER@@PEAUtagPROPVARIANT@@@Z @ 0x180401CD0
 * Callers:
 *     <none>
 * Callees:
 *     ?_GetRemoteUncPathForOfflineState@CFSFolder@@IEAAJPEFBU_ITEMID_CHILD@@PEAPEAG@Z @ 0x18040278C (-_GetRemoteUncPathForOfflineState@CFSFolder@@IEAAJPEFBU_ITEMID_CHILD@@PEAPEAG@Z.c)
 *     ?Query@CCscPropHelper@@QEAAJPEBGPEAK1@Z @ 0x1804F301C (-Query@CCscPropHelper@@QEAAJPEBGPEAK1@Z.c)
 */

__int64 __fastcall CFSFolder::_GetOfflineStatus(
        struct CFSFolder *a1,
        const struct _ITEMID_CHILD *a2,
        const struct IDFOLDER *a3,
        struct tagPROPVARIANT *a4)
{
  unsigned int v6; // edi
  int v7; // ebx
  unsigned int v9; // [rsp+20h] [rbp-18h] BYREF
  LPVOID pv; // [rsp+28h] [rbp-10h] BYREF

  v9 = -1;
  v6 = 0;
  if ( (unsigned int)CFSFolder::_GetRemoteUncPathForOfflineState(a1, a2, (unsigned __int16 **)&pv) )
    return (unsigned int)-2147467259;
  v7 = CCscPropHelper::Query((struct CFSFolder *)((char *)a1 + 664), (const unsigned __int16 *)pv, &v9, 0LL);
  CoTaskMemFree(pv);
  if ( v7 )
  {
    return (unsigned int)-2147467259;
  }
  else
  {
    a4->vt = 19;
    a4->lVal = v9;
  }
  return v6;
}
