/*
 * XREFs of _StartNetConnectDisconnectDialog
 * Callers:
 *     ?_ItemDFMCallBack@CNetFolderUI@@CAJPEAUIShellFolder@@PEAUHWND__@@PEAUIDataObject@@I_K_J@Z
 *     ?_OnMapDrive@CDrivesViewCallback@@SAJPEAUIUnknown@@PEAUIShellItemArray@@PEAUIBindCtx@@@Z
 *     ?_OnMapDrivePunkSite@CDrivesViewCallback@@SAJPEAUIUnknown@@0PEAUIShellItemArray@@PEAUIBindCtx@@@Z
 *     SHStartNetConnectionDialogA
 *     SHStartNetConnectionDialogW
 *     SHStartNetDisconnectionDialog
 * Callees:
 *     ?Alloc@CTLocalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z
 */

__int64 __fastcall StartNetConnectDisconnectDialog(void *a1, __int64 a2, int a3, unsigned __int16 *a4)
{
  char v7; // r15
  int v8; // esi
  void *v9; // rbx
  void *pData; // [rsp+20h] [rbp-48h] BYREF

  pData = 0LL;
  v7 = (char)a1;
  v8 = CTLocalAllocPolicy::Alloc(a1, 64, 0x220uLL, &pData);
  if ( v8 >= 0 )
  {
    v9 = pData;
    *(_QWORD *)pData = a2;
    *((_DWORD *)v9 + 132) = a3;
    *((_BYTE *)v9 + 532) = v7;
    if ( a4 )
    {
      StringCchCopyW((unsigned __int16 *)v9 + 4, 0x104uLL, a4);
    }
    GetCursorPos((LPPOINT)v9 + 67);
    if ( !SHCreateThread(_NetConnectDisconnectThreadProc, v9, 0xCu, 0LL) )
    {
      LocalFree(v9);
    }
  }
  return (unsigned int)v8;
}
