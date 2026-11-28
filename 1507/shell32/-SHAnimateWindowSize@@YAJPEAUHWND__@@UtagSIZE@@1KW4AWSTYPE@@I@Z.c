/*
 * XREFs of ?SHAnimateWindowSize@@YAJPEAUHWND__@@UtagSIZE@@1KW4AWSTYPE@@I@Z @ 0x18050A9AC
 * Callers:
 *     ?_SetExpandedState@CProgressDialogUI@@AEAAJHH@Z @ 0x18000DA68 (-_SetExpandedState@CProgressDialogUI@@AEAAJHH@Z.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

__int64 __fastcall SHAnimateWindowSize(HWND a1, __int64 a2, __int64 a3)
{
  int v4; // esi
  LPVOID v6; // [rsp+40h] [rbp-28h] BYREF

  if ( CoCreateInstance(&CLSID_AnimateWindowSize, 0LL, 3u, &GUID_22e4c895_8ab9_40bb_b81a_001dd9b1f449, &v6) < 0
    || (v4 = (*(__int64 (__fastcall **)(LPVOID, HWND, __int64, __int64, int, _DWORD, int))(*(_QWORD *)v6 + 24LL))(
               v6,
               a1,
               a2,
               a3,
               300,
               0,
               32778),
        (*(void (__fastcall **)(LPVOID))(*(_QWORD *)v6 + 16LL))(v6),
        v4 < 0) )
  {
    SetWindowPos(a1, 0LL, 0, 0, a3, SHIDWORD(a3), 0x16u);
    return 0;
  }
  return (unsigned int)v4;
}
