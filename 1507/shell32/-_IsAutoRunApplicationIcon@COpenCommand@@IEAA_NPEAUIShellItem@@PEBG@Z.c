/*
 * XREFs of ?_IsAutoRunApplicationIcon@COpenCommand@@IEAA_NPEAUIShellItem@@PEBG@Z @ 0x18023C9F0
 * Callers:
 *     ?GetIcon@COpenCommand@@UEAAJPEAUIShellItemArray@@PEAPEAG@Z @ 0x180014120 (-GetIcon@COpenCommand@@UEAAJPEAUIShellItemArray@@PEAPEAG@Z.c)
 * Callees:
 *     ?Release@CMountPoint@@QEAAKXZ @ 0x180069C44 (-Release@CMountPoint@@QEAAKXZ.c)
 *     PathComparePaths @ 0x180088010 (PathComparePaths.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?GetLocalMountPoint@CMountPoint@@QEAAJPEAPEAVCMtPtLocal@@@Z @ 0x180148D94 (-GetLocalMountPoint@CMountPoint@@QEAAJPEAPEAVCMtPtLocal@@@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ?GetMountPoint@CMountPoint@@SAJPEAUIShellItem@@PEAPEAV1@@Z @ 0x1802BF3E4 (-GetMountPoint@CMountPoint@@SAJPEAUIShellItem@@PEAPEAV1@@Z.c)
 */

bool __fastcall COpenCommand::_IsAutoRunApplicationIcon(
        COpenCommand *this,
        struct IShellItem *a2,
        const unsigned __int16 *a3)
{
  bool v3; // si
  struct CMtPtLocal *v6; // rdi
  CMountPoint *v8; // [rsp+20h] [rbp-38h] BYREF
  struct CMtPtLocal *v9; // [rsp+28h] [rbp-30h] BYREF
  LPVOID pv; // [rsp+30h] [rbp-28h] BYREF

  v3 = 0;
  pv = 0LL;
  CoTaskMemFree(0LL);
  if ( ((int (__fastcall *)(struct IShellItem *, __int64, LPVOID *))a2->lpVtbl->GetDisplayName)(a2, 2147844096LL, &pv) >= 0
    && (PathComparePaths((LPCWCH)pv, a3) & 8) != 0
    && (int)CMountPoint::GetMountPoint(a2, &v8) >= 0 )
  {
    if ( (int)CMountPoint::GetLocalMountPoint(v8, &v9) >= 0 )
    {
      v6 = v9;
      v3 = (*(unsigned int (__fastcall **)(struct CMtPtLocal *))(*(_QWORD *)v9 + 520LL))(v9) != 0;
      CMountPoint::Release(v6);
    }
    CMountPoint::Release(v8);
  }
  CoTaskMemFree(pv);
  return v3;
}
