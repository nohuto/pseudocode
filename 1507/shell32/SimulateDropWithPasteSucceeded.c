/*
 * XREFs of SimulateDropWithPasteSucceeded @ 0x18020F58C
 * Callers:
 *     ?_ProcessEditPaste@CDefFolderMenu@@AEAAJH@Z @ 0x18021A598 (-_ProcessEditPaste@CDefFolderMenu@@AEAAJH@Z.c)
 *     ?_PerformCopyMove@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAUHWND__@@_NPEAUIDataObject@@PEAUIUnknown@@@Z @ 0x1804A52B8 (-_PerformCopyMove@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAUHWND__@@_NPEAUIDataObject@@PEAUIUnknown@@@Z.c)
 * Callees:
 *     SHSimulateDropWithSite @ 0x1804EA200 (SHSimulateDropWithSite.c)
 *     DataObj_GetDWORD @ 0x1804ED78C (DataObj_GetDWORD.c)
 *     DataObj_SetBlob @ 0x1804ED9DC (DataObj_SetBlob.c)
 */

__int64 __fastcall SimulateDropWithPasteSucceeded(
        IUnknown *a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        int a5,
        IUnknown *a6,
        int a7)
{
  int v8; // edi
  int DWORD; // esi
  _DWORD v11[10]; // [rsp+30h] [rbp-28h] BYREF

  v8 = SHSimulateDropWithSite(a1, (__int64)&a5, a6);
  if ( v8 >= 0 )
  {
    DWORD = DataObj_GetDWORD(a2, (unsigned __int16)word_1807125AE, 0LL);
    if ( (unsigned int)DataObj_GetDWORD(a2, (unsigned __int16)word_1807125C0, 0LL) == 2 || a5 == 2 && DWORD == 2 )
    {
      v11[0] = a5;
      DataObj_SetBlob(a2, (unsigned __int16)word_1807125B0, v11, 4LL);
      if ( a7 )
        OleSetClipboard(0LL);
    }
  }
  return (unsigned int)v8;
}
