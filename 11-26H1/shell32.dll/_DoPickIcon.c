/*
 * XREFs of ?_DoPickIcon@@YAHPEAULINKPROP_DATA@@@Z
 * Callers:
 *     ?_LinkDlgProc@@YA_JPEAUHWND__@@I_K_J@Z
 * Callees:
 *     ??$PropertySheetControlInteraction@AEBQEBGAEBQEBGAEBQEBG@PropertySheetTelemetry@@SAXAEBQEBG00@Z
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_63022755@@@details@wil@@QEAA_NXZ
 *     ?_GetPathAndArgs@@YAJPEAULINKPROP_DATA@@PEAGI1I@Z
 *     ?_UpdateLinkIcon@@YAXPEAULINKPROP_DATA@@PEAUHICON__@@@Z
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     memset_0
 *     PickIconDlg
 */

__int64 __fastcall _DoPickIcon(struct LINKPROP_DATA *a1)
{
  __int64 v2; // r8
  HICON IconW; // rax
  HWND v4; // rbx
  HWND Parent; // rax
  int piIconIndex; // [rsp+30h] [rbp-D0h] BYREF
  HLOCAL hMem; // [rsp+38h] [rbp-C8h] BYREF
  __int64 v9; // [rsp+40h] [rbp-C0h] BYREF
  SHFILEINFOW psfi; // [rsp+50h] [rbp-B0h] BYREF
  unsigned __int16 v11[264]; // [rsp+310h] [rbp+210h] BYREF

  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_63022755>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_63022755>::GetImpl'::`2'::impl) )
  {
    PropertySheetTelemetry::PropertySheetControlInteraction<unsigned short const * const &,unsigned short const * const &,unsigned short const * const &>(
      (__int64 *)&off_180625A80,
      (__int64 *)&off_180625A88,
      (__int64 *)&off_180625A78);
  }
  piIconIndex = 0;
  memset_0(&psfi, 0, sizeof(psfi));
  v9 = 0LL;
  hMem = 0LL;
  if ( *((_WORD *)a1 + 298) && *((int *)a1 + 10) >= 0 )
  {
    StringCchCopyW(psfi.szDisplayName, 0x104uLL, (unsigned __int16 *)a1 + 298);
    piIconIndex = *((_DWORD *)a1 + 10);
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
           &v9) >= 0 )
    {
      if ( (*(int (__fastcall **)(__int64, __int64, HLOCAL *))(*(_QWORD *)v9 + 32LL))(v9, 2684354567LL, &hMem) >= 0 )
      {
        StringCchCopyW(psfi.szDisplayName, 0x104uLL, (unsigned __int16 *)hMem + 134);
        LocalFree(hMem);
      }
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 16LL))(v9);
    }
    if ( psfi.szDisplayName[0] == 46 )
    {
      GetIconLocationFromExt((__int64)psfi.szDisplayName, (__int64)v11, 260LL, (__int64)&piIconIndex);
      StringCchCopyW(psfi.szDisplayName, 0x104uLL, v11);
    }
    else if ( !psfi.szDisplayName[0] )
    {
      piIconIndex = 0;
      if ( (int)_GetPathAndArgs((HWND *)a1, psfi.szDisplayName, v2, 0LL, 0) >= 0
        && (!*((_DWORD *)a1 + 8) || !PathIsExe(psfi.szDisplayName)) )
      {
        SHGetFileInfoW((LPCWSTR)a1 + 38, 0, &psfi, 0x2B8u, 0x1000u);
        piIconIndex = psfi.iIcon;
      }
    }
  }
  if ( !PickIconDlg(*((HWND *)a1 + 2), psfi.szDisplayName, 0x104u, &piIconIndex) )
  {
    return 0LL;
  }
  IconW = ExtractIconW(g_hinst, psfi.szDisplayName, piIconIndex);
  _UpdateLinkIcon((HWND *)a1, IconW);
  *((_DWORD *)a1 + 10) = piIconIndex;
  StringCchCopyW((unsigned __int16 *)a1 + 298, 0x104uLL, psfi.szDisplayName);
  v4 = (HWND)*((_QWORD *)a1 + 2);
  Parent = GetParent(v4);
  SendMessageW(Parent, 0x468u, (WPARAM)v4, 0LL);
  return 1LL;
}
