/*
 * XREFs of ?_AdjustPosition@CCommandFolder@@AEAAXXZ @ 0x1801DE474
 * Callers:
 *     ?_EnumFolderCommandsForExplorer@CCommandFolder@@AEAAJPEAUIUnknown@@@Z @ 0x1803DF560 (-_EnumFolderCommandsForExplorer@CCommandFolder@@AEAAJPEAUIUnknown@@@Z.c)
 * Callees:
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ @ 0x180060750 (--1-$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@UPACKAGE_INSTALL_STATE_INFORMATION@CPackageInstallStateStoreEnum@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@UPACKAGE_INSTALL_STATE_INFORMATION@CPackageInstallStateStoreEnum@@@@V?$CSimpleArrayStandardCompareHelper@UPACKAGE_INSTALL_STATE_INFORMATION@CPackageInstallStateStoreEnum@@@@V?$CSimpleArrayStandardMergeHelper@UPACKAGE_INSTALL_STATE_INFORMATION@CPackageInstallStateStoreEnum@@@@@@QEAAJ_K0@Z @ 0x18013A710 (-_EnsureCapacity@-$CTSimpleArray@UPACKAGE_INSTALL_STATE_INFORMATION@CPackageInstallStateStoreEnu.c)
 *     ??$_InternalSetAtIndex@AEBVCExplorerCommandInfo@CCommandFolder@@@?$CTSimpleArray@VCExplorerCommandInfo@CCommandFolder@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@VCExplorerCommandInfo@CCommandFolder@@@@V?$CSimpleArrayStandardCompareHelper@VCExplorerCommandInfo@CCommandFolder@@@@V?$CSimpleArrayStandardMergeHelper@VCExplorerCommandInfo@CCommandFolder@@@@@@QEAAX_KAEBVCExplorerCommandInfo@CCommandFolder@@@Z @ 0x18013A804 (--$_InternalSetAtIndex@AEBVCExplorerCommandInfo@CCommandFolder@@@-$CTSimpleArray@VCExplorerComma.c)
 *     ??0CExplorerCommandInfo@CCommandFolder@@QEAA@PEAUIExplorerCommand@@K@Z @ 0x1801BEA88 (--0CExplorerCommandInfo@CCommandFolder@@QEAA@PEAUIExplorerCommand@@K@Z.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     memmove_0 @ 0x1802ABB50 (memmove_0.c)
 *     ?RemoveAt@?$CTSimpleArray@VCExplorerCommandInfo@CCommandFolder@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@VCExplorerCommandInfo@CCommandFolder@@@@V?$CSimpleArrayStandardCompareHelper@VCExplorerCommandInfo@CCommandFolder@@@@V?$CSimpleArrayStandardMergeHelper@VCExplorerCommandInfo@CCommandFolder@@@@@@QEAAJ_K@Z @ 0x1803DF310 (-RemoveAt@-$CTSimpleArray@VCExplorerCommandInfo@CCommandFolder@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@.c)
 *     ?_FindByGUID@CCommandFolder@@AEAAJAEBU_GUID@@PEAPEAUIExplorerCommand@@PEAI@Z @ 0x1803DF7A8 (-_FindByGUID@CCommandFolder@@AEAAJAEBU_GUID@@PEAPEAUIExplorerCommand@@PEAI@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=3
void __fastcall CCommandFolder::_AdjustPosition(CCommandFolder *this)
{
  unsigned int v2; // r12d
  unsigned int v3; // ebx
  _QWORD *v4; // r15
  __int64 v5; // rcx
  BOOL v6; // r13d
  int (__fastcall ***v7)(_QWORD, GUID *, __int64 *); // r9
  unsigned int v8; // edi
  unsigned int v9; // eax
  unsigned __int64 v10; // r14
  __int64 v11; // r13
  unsigned __int64 v12; // r13
  unsigned __int64 v13; // r8
  unsigned int v14; // eax
  unsigned int v15; // [rsp+20h] [rbp-48h] BYREF
  int v16; // [rsp+24h] [rbp-44h] BYREF
  __int64 v17; // [rsp+28h] [rbp-40h] BYREF
  __int64 v18; // [rsp+30h] [rbp-38h] BYREF
  int v19; // [rsp+3Ch] [rbp-2Ch]
  struct _GUID v20; // [rsp+40h] [rbp-28h] BYREF

  v2 = *((_DWORD *)this + 20);
  if ( v2 )
  {
    v3 = 0;
    v4 = (_QWORD *)((char *)this + 72);
    do
    {
      v5 = 0LL;
      v6 = 1;
      v17 = 0LL;
      if ( *(_DWORD *)(*v4 + 16LL * v3 + 12) )
        goto LABEL_28;
      v7 = *(int (__fastcall ****)(_QWORD, GUID *, __int64 *))(*v4 + 16LL * v3);
      if ( !v7 )
        goto LABEL_28;
      if ( (**v7)(v7, &GUID_697d9b7b_a001_4cdd_8be8_eb7874b5b956, &v17) >= 0 )
      {
        v16 = 0;
        v20 = 0LL;
        if ( (*(int (__fastcall **)(__int64, int *, struct _GUID *))(*(_QWORD *)v17 + 40LL))(v17, &v16, &v20) >= 0 )
        {
          if ( v16 )
          {
            if ( v16 == 3 )
            {
              v8 = v2;
LABEL_15:
              if ( v8 != v3 && v8 != v3 + 1 )
              {
                CCommandFolder::CExplorerCommandInfo::CExplorerCommandInfo(
                  (CCommandFolder::CExplorerCommandInfo *)&v18,
                  *(struct IExplorerCommand **)(*v4 + 16LL * v3),
                  *(_DWORD *)(*v4 + 16LL * v3 + 8));
                v19 = 1;
                CTSimpleArray<CCommandFolder::CExplorerCommandInfo,4294967294,CTPolicyCoTaskMem<CCommandFolder::CExplorerCommandInfo>,CSimpleArrayStandardCompareHelper<CCommandFolder::CExplorerCommandInfo>,CSimpleArrayStandardMergeHelper<CCommandFolder::CExplorerCommandInfo>>::RemoveAt(
                  v4,
                  v3);
                v9 = v8 - 1;
                if ( v8 <= v3 )
                  v9 = v8;
                v10 = v9;
                v11 = v9;
                if ( (unsigned __int64)v9 < *((_QWORD *)this + 10) )
                  v11 = *((_QWORD *)this + 10);
                v12 = v11 + 1;
                if ( v12 <= *((_QWORD *)this + 12)
                  || (int)CTSimpleArray<CPackageInstallStateStoreEnum::PACKAGE_INSTALL_STATE_INFORMATION,4294967294,CTPolicyCoTaskMem<CPackageInstallStateStoreEnum::PACKAGE_INSTALL_STATE_INFORMATION>,CSimpleArrayStandardCompareHelper<CPackageInstallStateStoreEnum::PACKAGE_INSTALL_STATE_INFORMATION>,CSimpleArrayStandardMergeHelper<CPackageInstallStateStoreEnum::PACKAGE_INSTALL_STATE_INFORMATION>>::_EnsureCapacity(
                            (__int64)v4,
                            v12) >= 0 )
                {
                  v13 = *((_QWORD *)this + 10);
                  if ( v10 < v13 )
                    memmove_0((void *)(*v4 + 16 * v10 + 16), (const void *)(*v4 + 16 * v10), 16 * (v13 - v10));
                  *((_QWORD *)this + 10) = v12;
                  CTSimpleArray<CCommandFolder::CExplorerCommandInfo,4294967294,CTPolicyCoTaskMem<CCommandFolder::CExplorerCommandInfo>,CSimpleArrayStandardCompareHelper<CCommandFolder::CExplorerCommandInfo>,CSimpleArrayStandardMergeHelper<CCommandFolder::CExplorerCommandInfo>>::_InternalSetAtIndex<CCommandFolder::CExplorerCommandInfo const &>(
                    v4,
                    v10,
                    &v18);
                }
                wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>(&v18);
                v6 = v8 <= v3;
              }
              goto LABEL_27;
            }
            v15 = 0;
            if ( (int)CCommandFolder::_FindByGUID(this, &v20, 0LL, &v15) >= 0 )
            {
              if ( v16 == 1 )
              {
                v8 = v15;
                goto LABEL_15;
              }
              if ( v16 == 2 )
              {
                v8 = v15 + 1;
                goto LABEL_15;
              }
            }
          }
        }
      }
LABEL_27:
      v5 = v17;
LABEL_28:
      v14 = v3 + 1;
      if ( !v6 )
        v14 = v3;
      v3 = v14;
      if ( v5 )
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 16LL))(v5);
    }
    while ( v3 < v2 );
  }
}
