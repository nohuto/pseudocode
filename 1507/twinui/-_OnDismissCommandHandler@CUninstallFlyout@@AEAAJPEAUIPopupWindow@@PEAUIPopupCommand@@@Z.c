/*
 * XREFs of ?_OnDismissCommandHandler@CUninstallFlyout@@AEAAJPEAUIPopupWindow@@PEAUIPopupCommand@@@Z @ 0x1802C6240
 * Callers:
 *     <none>
 * Callees:
 *     Template_q @ 0x18002B618 (Template_q.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ??1CTileHelperBase@@QEAA@XZ @ 0x180286660 (--1CTileHelperBase@@QEAA@XZ.c)
 *     ?_Dismiss@CUninstallFlyout@@AEAAXXZ @ 0x1802C6000 (-_Dismiss@CUninstallFlyout@@AEAAXXZ.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@PEAUIGestureClient@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAUIGestureClient@@@@V?$CSimpleArrayStandardCompareHelper@PEAUIGestureClient@@@@V?$CSimpleArrayStandardMergeHelper@PEAUIGestureClient@@@@@@QEAAJ_K0@Z @ 0x180466584 (-_EnsureCapacity@-$CTSimpleArray@PEAUIGestureClient@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@PEAUIGestur.c)
 *     ??0CAppTileHelper@@QEAA@PEAUIShellItem@@@Z @ 0x18051C368 (--0CAppTileHelper@@QEAA@PEAUIShellItem@@@Z.c)
 *     ?UninstallImmersiveAppTile@CAppResolverStoreTileHelper@@QEAAJW4APP_SYNC_UNINSTALL_MODE@@@Z @ 0x18057C628 (-UninstallImmersiveAppTile@CAppResolverStoreTileHelper@@QEAAJW4APP_SYNC_UNINSTALL_MODE@@@Z.c)
 */

__int64 __fastcall CUninstallFlyout::_OnDismissCommandHandler(
        CUninstallFlyout *this,
        struct IPopupWindow *a2,
        struct IPopupCommand *a3)
{
  unsigned __int64 v4; // rsi
  char *v5; // r12
  __int64 v6; // r15
  unsigned __int64 v7; // rbx
  __int64 v8; // rdi
  __int64 v9; // r13
  int v10; // eax
  char *v11; // rax
  BOOL v12; // ebx
  __int64 v13; // rdi
  char *v15; // [rsp+20h] [rbp-20h] BYREF
  __int64 v16; // [rsp+28h] [rbp-18h]
  __int64 v17; // [rsp+30h] [rbp-10h]
  __int64 v18; // [rsp+38h] [rbp-8h]
  int v19; // [rsp+80h] [rbp+40h] BYREF

  v4 = 0LL;
  if ( (*(int (__fastcall **)(struct IPopupCommand *, int *))(*(_QWORD *)a3 + 32LL))(a3, &v19) >= 0
    && v19 == 21
    && *((_DWORD *)this + 6) )
  {
    if ( *((_QWORD *)this + 8) )
    {
      v5 = 0LL;
      v15 = 0LL;
      v6 = 0LL;
      v16 = 0LL;
      v7 = 0LL;
      v17 = 0LL;
      v18 = 0LL;
      if ( *((_QWORD *)this + 14) )
      {
        v8 = 0LL;
        do
        {
          v9 = *(_QWORD *)(v8 + *((_QWORD *)this + 13) + 8);
          if ( v6 != v18
            || (v10 = CTSimpleArray<IGestureClient *,4294967294,CTPolicyCoTaskMem<IGestureClient *>,CSimpleArrayStandardCompareHelper<IGestureClient *>,CSimpleArrayStandardMergeHelper<IGestureClient *>>::_EnsureCapacity(
                        &v15,
                        v6 + 1),
                v6 = v16,
                v5 = v15,
                v10 >= 0) )
          {
            v16 = ++v6;
            v11 = &v5[8 * v6 - 8];
            if ( v11 )
              *(_QWORD *)v11 = v9;
          }
          ++v7;
          v8 += 80LL;
        }
        while ( v7 < *((_QWORD *)this + 14) );
      }
      (*(void (__fastcall **)(_QWORD, _QWORD, char *))(**((_QWORD **)this + 8) + 24LL))(
        *((_QWORD *)this + 8),
        (unsigned int)v6,
        v5);
      if ( v5 )
        CoTaskMemFree(v5);
    }
    v12 = *((_BYTE *)this + 169) == 0;
    if ( (Microsoft_Windows_Immersive_ShellEnableBits & 1) != 0 )
      Template_q(Microsoft_Windows_Immersive_ShellHandle, &ImmersiveLauncherUninstallFlyout_Uninstall_Invoked, v12);
    if ( *((_QWORD *)this + 10) )
    {
      v13 = 0LL;
      do
      {
        CAppTileHelper::CAppTileHelper((CAppTileHelper *)&v15, *(struct IShellItem **)(v13 + *((_QWORD *)this + 9)));
        CAppResolverStoreTileHelper::UninstallImmersiveAppTile(&v15, v12);
        CTileHelperBase::~CTileHelperBase((CTileHelperBase *)&v15);
        ++v4;
        v13 += 80LL;
      }
      while ( v4 < *((_QWORD *)this + 10) );
    }
  }
  CUninstallFlyout::_Dismiss(this);
  return 0LL;
}
