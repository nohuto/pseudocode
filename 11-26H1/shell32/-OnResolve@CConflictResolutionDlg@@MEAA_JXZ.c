/*
 * XREFs of ?OnResolve@CConflictResolutionDlg@@MEAA_JXZ @ 0x1803BF500
 * Callers:
 *     ?s_ResolveNotifyHandler@CConflictResolutionDlg@@KAHI_K_JPEA_JPEAX@Z @ 0x1803C2190 (-s_ResolveNotifyHandler@CConflictResolutionDlg@@KAHI_K_JPEA_JPEAX@Z.c)
 * Callees:
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ @ 0x180060750 (--1-$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     ?CreateInstance@?$CStructArray@VCConfirmConflictResultInfo@@UISyncMgrConflictResolutionItems@@@@SAJIPEAUCONFIRM_CONFLICT_RESULT_INFO@@PEAPEAUISyncMgrConflictResolutionItems@@@Z @ 0x1803BE1D4 (-CreateInstance@-$CStructArray@VCConfirmConflictResultInfo@@UISyncMgrConflictResolutionItems@@@@.c)
 *     ?_GetShellItems@CConflictResolutionDlg@@AEAAJPEAIPEAPEAPEAUIShellItem@@@Z @ 0x1803C0648 (-_GetShellItems@CConflictResolutionDlg@@AEAAJPEAIPEAPEAPEAUIShellItem@@@Z.c)
 *     ?CreateInstance@CSimpleReconcileInitiator@@SAJP6AJ_JKK@Z0AEBU_GUID@@PEAPEAX@Z @ 0x180543B34 (-CreateInstance@CSimpleReconcileInitiator@@SAJP6AJ_JKK@Z0AEBU_GUID@@PEAPEAX@Z.c)
 *     ?GetReconcilerClsid@@YAJPEAPEAUIShellItem@@_KPEAU_GUID@@@Z @ 0x180543BBC (-GetReconcilerClsid@@YAJPEAPEAUIShellItem@@_KPEAU_GUID@@@Z.c)
 *     ?SHOLEMerge@@YAJAEBU_GUID@@PEAUIReconcileInitiator@@PEAPEAUIShellItem@@_KKPEAUHWND__@@4PEAJ@Z @ 0x180543DC8 (-SHOLEMerge@@YAJAEBU_GUID@@PEAUIReconcileInitiator@@PEAPEAUIShellItem@@_KKPEAUHWND__@@4PEAJ@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CConflictResolutionDlg::OnResolve(HWND *this)
{
  unsigned int v2; // edi
  __int64 v3; // rdx
  int (*v4)(__int64, unsigned int, unsigned int); // rcx
  const struct _GUID *v5; // r8
  int v6; // eax
  unsigned int v7; // eax
  unsigned int v9; // [rsp+20h] [rbp-60h]
  HWND v10; // [rsp+30h] [rbp-50h]
  struct IShellItem **v11[2]; // [rsp+40h] [rbp-40h] BYREF
  unsigned int v12; // [rsp+50h] [rbp-30h] BYREF
  struct IReconcileInitiator *v13; // [rsp+58h] [rbp-28h] BYREF
  struct _GUID v14; // [rsp+60h] [rbp-20h] BYREF

  if ( !*((_BYTE *)this + 356) )
  {
    v12 = 0;
    v11[0] = 0LL;
    if ( (int)CConflictResolutionDlg::_GetShellItems((CConflictResolutionDlg *)this, &v12, v11) >= 0 )
    {
      v14 = 0LL;
      v2 = v12;
      if ( (int)GetReconcilerClsid(v11[0], v12, &v14) >= 0 )
      {
        v13 = 0LL;
        if ( CSimpleReconcileInitiator::CreateInstance(v4, v3, v5, (void **)&v13) >= 0 )
        {
          v12 = 0;
          v6 = SHOLEMerge(&v14, v13, v11[0], v2, v9, this[33], v10, (int *)&v12);
          if ( !v6 || v6 == 266242 )
          {
            *(_OWORD *)v11 = 0LL;
            if ( (v12 & 0x80000000) == 0 )
            {
              v7 = (unsigned int)v11[1];
              if ( (signed int)v12 < *((_DWORD *)this + 88) )
                v7 = v12;
              LODWORD(v11[1]) = v7;
            }
            if ( (int)CStructArray<CConfirmConflictResultInfo,ISyncMgrConflictResolutionItems>::CreateInstance(
                        1u,
                        (__int64)v11,
                        this[52]) >= 0 )
            {
              *(_DWORD *)this[51] = 0;
              EndDialog(this[33], 1LL);
            }
          }
        }
        wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&v13);
      }
    }
  }
  return 1LL;
}
