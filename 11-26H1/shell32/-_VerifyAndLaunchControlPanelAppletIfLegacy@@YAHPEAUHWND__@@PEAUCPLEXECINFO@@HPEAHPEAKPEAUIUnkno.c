/*
 * XREFs of ?_VerifyAndLaunchControlPanelAppletIfLegacy@@YAHPEAUHWND__@@PEAUCPLEXECINFO@@HPEAHPEAKPEAUIUnknown@@@Z @ 0x1802EE6F0
 * Callers:
 *     ?CPL_SwitchToOrLaunch@@YAHPEAUHWND__@@PEAUHINSTANCE__@@PEBGHKPEAKPEAUIUnknown@@@Z @ 0x1802ED1B8 (-CPL_SwitchToOrLaunch@@YAHPEAUHWND__@@PEAUHINSTANCE__@@PEBGHKPEAKPEAUIUnknown@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     memset_0 @ 0x1802ABB5C (memset_0.c)
 *     ?CPL_CheckLegacyMappings@@YAHPEAUCPLEXECINFO@@PEAW4_MAPPEDCPLTYPE@@@Z @ 0x1802ECA48 (-CPL_CheckLegacyMappings@@YAHPEAUCPLEXECINFO@@PEAW4_MAPPEDCPLTYPE@@@Z.c)
 *     ?_ShellExecCplApplet@@YAHPEAUHWND__@@PEBG1HPEAKPEAUIUnknown@@@Z @ 0x1802EE580 (-_ShellExecCplApplet@@YAHPEAUHWND__@@PEBG1HPEAKPEAUIUnknown@@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall _VerifyAndLaunchControlPanelAppletIfLegacy(
        HWND a1,
        struct CPLEXECINFO *a2,
        int a3,
        int *a4,
        unsigned int *a5,
        struct IUnknown *a6)
{
  WCHAR *v6; // rsi
  unsigned int v10; // edi
  HRESULT v11; // edi
  int v12; // ebx
  BOOL v13; // eax
  LPVOID ppv; // [rsp+38h] [rbp-C8h] BYREF
  SHELLEXECUTEINFOW pExecInfo; // [rsp+40h] [rbp-C0h] BYREF
  unsigned __int16 v18[264]; // [rsp+B0h] [rbp-50h] BYREF

  v6 = (WCHAR *)((char *)a2 + 4);
  v10 = 0;
  if ( !*((_WORD *)a2 + 2) )
  {
    memset_0(&pExecInfo, 0, sizeof(pExecInfo));
    pExecInfo.cbSize = 112;
    pExecInfo.lpFile = L"shell:::{5399E694-6CE5-4D6C-8FCE-1D8870FDCBA0}";
    pExecInfo.fMask = 67109132;
    pExecInfo.nShow = a3;
    ShellExecuteExW(&pExecInfo);
LABEL_16:
    v12 = 0;
    goto LABEL_17;
  }
  LODWORD(ppv) = 0;
  if ( (unsigned int)CPL_CheckLegacyMappings(a2, (enum _MAPPEDCPLTYPE *)&ppv) )
  {
    if ( (_DWORD)ppv == 1 )
    {
      ppv = 0LL;
      v11 = CoCreateInstance(&CLSID_OpenControlPanel, 0LL, 1u, &GUID_d11ad862_66de_4df4_bf6c_1f5621996af1, &ppv);
      if ( v11 >= 0 )
      {
        v11 = (*(__int64 (__fastcall **)(LPVOID, WCHAR *, _QWORD, _QWORD))(*(_QWORD *)ppv + 24LL))(
                ppv,
                v6,
                *((_QWORD *)a2 + 131),
                0LL);
        (*(void (__fastcall **)(LPVOID))(*(_QWORD *)ppv + 16LL))(ppv);
      }
      v12 = 0;
      v10 = v11 >= 0;
      goto LABEL_17;
    }
    if ( (_DWORD)ppv == 2 )
    {
      memset_0(v18, 0, 0x208uLL);
      if ( (unsigned int)SHExpandEnvironmentStringsW(v6, v18, 260LL) )
        v10 = _ShellExecCplApplet(a1, v18, *((const unsigned __int16 **)a2 + 131), a3, a5, a6);
      goto LABEL_16;
    }
  }
  v12 = 1;
  if ( PathIsFileSpecW(v6) )
    v13 = PathFindOnPathW(v6, 0LL);
  else
    v13 = PathFileExistsW(v6);
  if ( !v13 )
    goto LABEL_16;
LABEL_17:
  *a4 = v12;
  return v10;
}
