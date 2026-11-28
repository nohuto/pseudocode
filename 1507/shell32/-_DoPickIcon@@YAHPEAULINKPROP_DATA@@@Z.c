/*
 * XREFs of ?_DoPickIcon@@YAHPEAULINKPROP_DATA@@@Z @ 0x180448058
 * Callers:
 *     ?_LinkDlgProc@@YA_JPEAUHWND__@@I_K_J@Z @ 0x180448790 (-_LinkDlgProc@@YA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     PathIsExe_0 @ 0x180032320 (PathIsExe_0.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x18006C2B0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     SHGetFileInfoW_0 @ 0x1800C0FE0 (SHGetFileInfoW_0.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ExtractIconW @ 0x1801E95D0 (ExtractIconW.c)
 *     PickIconDlg @ 0x1801EBF60 (PickIconDlg.c)
 *     GetIconLocationFromExt @ 0x18020BBD4 (GetIconLocationFromExt.c)
 *     ?_GetPathAndArgs@@YAJPEAULINKPROP_DATA@@PEAGI1I@Z @ 0x180448368 (-_GetPathAndArgs@@YAJPEAULINKPROP_DATA@@PEAGI1I@Z.c)
 *     ?_UpdateLinkIcon@@YAXPEAULINKPROP_DATA@@PEAUHICON__@@@Z @ 0x180449558 (-_UpdateLinkIcon@@YAXPEAULINKPROP_DATA@@PEAUHICON__@@@Z.c)
 */

__int64 __fastcall _DoPickIcon(struct LINKPROP_DATA *a1)
{
  char *v1; // r15
  int iIcon; // eax
  __int64 v4; // r8
  UINT v5; // r9d
  HICON IconW; // rax
  HWND v7; // rbx
  HWND Parent; // rax
  int piIconIndex; // [rsp+30h] [rbp-D0h] BYREF
  __int64 v11; // [rsp+38h] [rbp-C8h] BYREF
  HLOCAL hMem[2]; // [rsp+40h] [rbp-C0h] BYREF
  SHFILEINFOW psfi; // [rsp+50h] [rbp-B0h] BYREF
  unsigned __int16 v14[264]; // [rsp+310h] [rbp+210h] BYREF

  v1 = (char *)a1 + 596;
  psfi.szDisplayName[0] = 0;
  if ( *((_WORD *)a1 + 298) && *((int *)a1 + 10) >= 0 )
  {
    StringCchCopyW((char *)psfi.szDisplayName, 260LL, v1);
    iIcon = *((_DWORD *)a1 + 10);
  }
  else
  {
    (*(void (__fastcall **)(_QWORD, WCHAR *, __int64, int *))(**((_QWORD **)a1 + 1) + 128LL))(
      *((_QWORD *)a1 + 1),
      psfi.szDisplayName,
      260LL,
      &piIconIndex);
    if ( (***((int (__fastcall ****)(_QWORD, GUID *, __int64 *))a1 + 1))(
           *((_QWORD *)a1 + 1),
           &GUID_45e2b4ae_b1c3_11d0_b92f_00a0c90312e1,
           &v11) >= 0 )
    {
      if ( (*(int (__fastcall **)(__int64, __int64, HLOCAL *))(*(_QWORD *)v11 + 32LL))(v11, 2684354567LL, hMem) >= 0 )
      {
        StringCchCopyW((char *)psfi.szDisplayName, 260LL, (char *)hMem[0] + 268);
        LocalFree(hMem[0]);
      }
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v11 + 16LL))(v11);
    }
    if ( psfi.szDisplayName[0] == 46 )
    {
      GetIconLocationFromExt(psfi.szDisplayName, v14, v4, &piIconIndex);
      StringCchCopyW((char *)psfi.szDisplayName, 260LL, (char *)v14);
      goto LABEL_16;
    }
    if ( psfi.szDisplayName[0] )
      goto LABEL_16;
    piIconIndex = 0;
    if ( _GetPathAndArgs(a1, psfi.szDisplayName, v4, 0LL, 0) < 0
      || *((_DWORD *)a1 + 8) && PathIsExe_0(psfi.szDisplayName) )
    {
      goto LABEL_16;
    }
    SHGetFileInfoW_0((LPCWSTR)a1 + 38, 0, &psfi, v5, 0x1000u);
    iIcon = psfi.iIcon;
  }
  piIconIndex = iIcon;
LABEL_16:
  if ( !PickIconDlg(*((HWND *)a1 + 2), psfi.szDisplayName, 0x104u, &piIconIndex) )
    return 0LL;
  IconW = ExtractIconW(g_hinst, psfi.szDisplayName, piIconIndex);
  _UpdateLinkIcon(a1, IconW);
  *((_DWORD *)a1 + 10) = piIconIndex;
  StringCchCopyW(v1, 260LL, (char *)psfi.szDisplayName);
  v7 = (HWND)*((_QWORD *)a1 + 2);
  Parent = GetParent(v7);
  SendMessageW(Parent, 0x468u, (WPARAM)v7, 0LL);
  return 1LL;
}
