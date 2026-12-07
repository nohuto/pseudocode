/*
 * XREFs of ?_EnsureCapacity@?$CTSimpleArray@UPACKAGE_INSTALL_STATE_INFORMATION@CPackageInstallStateStoreEnum@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@UPACKAGE_INSTALL_STATE_INFORMATION@CPackageInstallStateStoreEnum@@@@V?$CSimpleArrayStandardCompareHelper@UPACKAGE_INSTALL_STATE_INFORMATION@CPackageInstallStateStoreEnum@@@@V?$CSimpleArrayStandardMergeHelper@UPACKAGE_INSTALL_STATE_INFORMATION@CPackageInstallStateStoreEnum@@@@@@QEAAJ_K0@Z
 * Callers:
 *     ?_AdjustPosition@CCommandFolder@@AEAAXXZ
 *     ?_AppendCommands@CCommandFolder@@AEAAJPEAUIEnumExplorerCommand@@@Z
 *     ?_AppendOrganizeCommand@CCommandFolder@@AEAAJPEAUIUnknown@@@Z
 *     ?_AppendRightSideCommands@CCommandFolder@@AEAAJPEAUIUnknown@@@Z
 *     ?Load@CPackageInstallStateStoreEnum@@UEAAJXZ
 * Callees:
 *     ?Realloc@CTCoAllocPolicy@@SAJPEAXK0_KPEAPEAX@Z
 *     __security_check_cookie
 */

__int64 __fastcall CTSimpleArray<CPackageInstallStateStoreEnum::PACKAGE_INSTALL_STATE_INFORMATION,4294967294,CTPolicyCoTaskMem<CPackageInstallStateStoreEnum::PACKAGE_INSTALL_STATE_INFORMATION>,CSimpleArrayStandardCompareHelper<CPackageInstallStateStoreEnum::PACKAGE_INSTALL_STATE_INFORMATION>,CSimpleArrayStandardMergeHelper<CPackageInstallStateStoreEnum::PACKAGE_INSTALL_STATE_INFORMATION>>::_EnsureCapacity(
        __int64 a1,
        unsigned __int64 a2)
{
  unsigned __int64 v2; // rbx
  int v4; // r8d
  unsigned __int64 v5; // rcx
  __int64 v6; // r8
  unsigned __int64 v7; // rax
  unsigned __int64 v8; // rcx
  void *v10[2]; // [rsp+30h] [rbp-28h] BYREF

  v2 = 4294967294LL;
  v4 = -2147024774;
  if ( a2 <= 0xFFFFFFFE )
  {
    v5 = *(_QWORD *)(a1 + 24);
    v4 = 0;
    if ( a2 > v5 )
    {
      v10[0] = 0LL;
      v6 = 2 * v5;
      if ( !is_mul_ok(v5, 2uLL) )
      {
        return (unsigned int)-2147024362;
      }
      v7 = v5;
      v8 = v5 + 4096;
      if ( v7 <= 0x1000 )
      {
        v8 = v6;
      }
      if ( a2 > v8 )
      {
        v2 = a2;
      }
      else if ( v8 <= 0xFFFFFFFE )
      {
        v2 = v8;
      }
      v10[0] = 0LL;
      v10[1] = 0LL;
      if ( is_mul_ok(v2, 0x10uLL) )
      {
        v4 = CTCoAllocPolicy::Realloc(v10, (v2 * (unsigned __int128)0x10uLL) >> 64, *(void **)a1, 16 * v2, v10);
        if ( v4 >= 0 )
        {
          *(void **)a1 = v10[0];
          *(_QWORD *)(a1 + 24) = v2;
        }
      }
      else
      {
        return (unsigned int)-2147024362;
      }
    }
  }
  return (unsigned int)v4;
}
