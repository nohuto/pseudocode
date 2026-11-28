/*
 * XREFs of DCA_IsItemPresent @ 0x180038BD0
 * Callers:
 *     ?_IsHandlerAvailable@CExplorerCommandStateOverIContextMenu@@AEAAJPEAUIShellItemArray@@PEA_N@Z @ 0x1800391D4 (-_IsHandlerAvailable@CExplorerCommandStateOverIContextMenu@@AEAAJPEAUIShellItemArray@@PEA_N@Z.c)
 *     ?IsHandlerAvailable@CDefFolderMenu@@UEAAJAEBU_GUID@@@Z @ 0x1802E0580 (-IsHandlerAvailable@CDefFolderMenu@@UEAAJAEBU_GUID@@@Z.c)
 *     ?SetHandlerClsid@CDefFolderMenu@@UEAAJAEBU_GUID@@@Z @ 0x1802E25C0 (-SetHandlerClsid@CDefFolderMenu@@UEAAJAEBU_GUID@@@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall DCA_IsItemPresent(__int64 a1, _QWORD *a2)
{
  int i; // r8d
  _QWORD *v4; // rax
  __int64 v5; // rcx

  for ( i = 0; ; ++i )
  {
    if ( i >= *(_DWORD *)a1 )
      return 0LL;
    v4 = 0LL;
    if ( i >= 0 )
      v4 = (_QWORD *)(*(_QWORD *)(a1 + 8) + (unsigned int)(*(_DWORD *)(a1 + 20) * i));
    v5 = *a2 - *v4;
    if ( *a2 == *v4 )
      v5 = a2[1] - v4[1];
    if ( !v5 )
      break;
  }
  return 1LL;
}
