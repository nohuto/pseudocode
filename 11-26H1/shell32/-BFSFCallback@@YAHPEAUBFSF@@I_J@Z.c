/*
 * XREFs of ?BFSFCallback@@YAHPEAUBFSF@@I_J@Z @ 0x180328F00
 * Callers:
 *     ?_DlgProc@CBrowseForFolder@@AEAA_JPEAUHWND__@@I_K_J@Z @ 0x1801CEC44 (-_DlgProc@CBrowseForFolder@@AEAA_JPEAUHWND__@@I_K_J@Z.c)
 *     ?_BFSFHandleSelChanged@@YAXPEAUBFSF@@PEAUtagNMTREEVIEWW@@@Z @ 0x18032A258 (-_BFSFHandleSelChanged@@YAXPEAUBFSF@@PEAUtagNMTREEVIEWW@@@Z.c)
 *     ?_BrowseForFolderOnBFSFInitDlg@@YAHPEAUHWND__@@0_J@Z @ 0x18032AC40 (-_BrowseForFolderOnBFSFInitDlg@@YAHPEAUHWND__@@0_J@Z.c)
 *     ?_BrowseOnCommand@@YAXPEAUBFSF@@HPEAUHWND__@@I@Z @ 0x18032B284 (-_BrowseOnCommand@@YAXPEAUBFSF@@HPEAUHWND__@@I@Z.c)
 *     ?_OnInitDialog@CBrowseForFolder@@AEAAJPEAUHWND__@@@Z @ 0x18032BEF8 (-_OnInitDialog@CBrowseForFolder@@AEAAJPEAUHWND__@@@Z.c)
 *     ?_OnPidlNavigation@CBrowseForFolder@@AEAAJPEAUIShellItem@@K@Z @ 0x18032C678 (-_OnPidlNavigation@CBrowseForFolder@@AEAAJPEAUIShellItem@@K@Z.c)
 *     ?_ProcessEditChangeOnOK@CBrowseForFolder@@AEAAJH@Z @ 0x18032CF7C (-_ProcessEditChangeOnOK@CBrowseForFolder@@AEAAJH@Z.c)
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 (__fastcall *__fastcall BFSFCallback(
        struct BFSF *a1,
        __int64 a2,
        __int64 a3))(_QWORD, __int64, __int64, _QWORD)
{
  __int64 (__fastcall *result)(_QWORD, __int64, __int64, _QWORD); // rax

  result = (__int64 (__fastcall *)(_QWORD, __int64, __int64, _QWORD))*((_QWORD *)a1 + 6);
  if ( result )
    return (__int64 (__fastcall *)(_QWORD, __int64, __int64, _QWORD))result(
                                                                       *((_QWORD *)a1 + 8),
                                                                       a2,
                                                                       a3,
                                                                       *((_QWORD *)a1 + 7));
  return result;
}
