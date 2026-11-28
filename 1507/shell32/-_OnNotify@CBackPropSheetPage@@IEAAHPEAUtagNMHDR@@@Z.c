/*
 * XREFs of ?_OnNotify@CBackPropSheetPage@@IEAAHPEAUtagNMHDR@@@Z @ 0x1804C31A4
 * Callers:
 *     ?_BackgroundDlgProc@CBackPropSheetPage@@AEAA_JPEAUHWND__@@I_K_J@Z @ 0x1804C1FF8 (-_BackgroundDlgProc@CBackPropSheetPage@@AEAA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     ??$_AllocArray@GVCTLocalAllocPolicy@@@@YAJPEAXK_KPEAPEAG@Z @ 0x1800B27E8 (--$_AllocArray@GVCTLocalAllocPolicy@@@@YAJPEAXK_KPEAPEAG@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ?_SetNewWallpaper@CBackPropSheetPage@@IEAAJPEBGH@Z @ 0x1804C3818 (-_SetNewWallpaper@CBackPropSheetPage@@IEAAJPEBGH@Z.c)
 */

__int64 __fastcall CBackPropSheetPage::_OnNotify(CBackPropSheetPage *this, struct tagNMHDR *a2)
{
  unsigned int v2; // ebp
  BOOL *v3; // rsi
  bool v4; // zf
  int v6; // eax
  __int64 v7; // rcx
  int v8; // r8d
  BOOL SecuritySet[2]; // [rsp+20h] [rbp-248h] BYREF
  BOOL v11[132]; // [rsp+30h] [rbp-238h] BYREF

  v2 = 0;
  v3 = v11;
  v4 = a2->code == -202;
  *(_QWORD *)SecuritySet = v11;
  if ( v4 )
    goto LABEL_8;
  if ( a2->code != -200 )
    return v2;
  v6 = (*(__int64 (__fastcall **)(struct IActiveDesktop *, BOOL *, __int64, _QWORD))(*(_QWORD *)g_pActiveDesk + 32LL))(
         g_pActiveDesk,
         v11,
         260LL,
         0LL);
  if ( v6 < 0 )
    return v2;
  if ( v6 != 458986 )
    goto LABEL_7;
  if ( (int)_AllocArray<unsigned short,CTLocalAllocPolicy>(v7, 64, 0x824uLL, SecuritySet) < 0 )
  {
    v3 = *(BOOL **)SecuritySet;
    goto LABEL_9;
  }
  v3 = *(BOOL **)SecuritySet;
  if ( !(*(unsigned int (__fastcall **)(struct IActiveDesktop *, _QWORD, __int64, _QWORD))(*(_QWORD *)g_pActiveDesk
                                                                                         + 32LL))(
          g_pActiveDesk,
          *(_QWORD *)SecuritySet,
          2084LL,
          0LL) )
  {
LABEL_7:
    CBackPropSheetPage::_SetNewWallpaper(this, (const unsigned __int16 *)v3, v8);
LABEL_8:
    v2 = 1;
  }
LABEL_9:
  if ( v11 != v3 && v3 )
    LocalFree(v3);
  return v2;
}
