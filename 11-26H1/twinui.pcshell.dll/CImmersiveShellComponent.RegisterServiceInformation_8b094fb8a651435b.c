/*
 * XREFs of ?RegisterServiceInformation@CImmersiveShellComponent@@QEAAJPEBUISC_SERVICE@1@I@Z
 * Callers:
 *     ??$MakeAndInitialize@VLockScreenDirectorServiceProviderImpl@@UIUnknown@@$$V@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@@@Z
 *     ?MakeAndRegisterOperations@?$PrivilegedOperationsServiceBase@VCPrivilegedArrangementOperations@@VCPrivilegedForegroundOperations@@VCPrivilegedTabletModeOperations@@VCPrivilegedSizeConstraintsOperations@@VPrivilegedWindowOwnershipOperations@@VPrivilegedHotkeyOperations@@VPrivilegedWindowingOperations@@@@IEAAJPEAVPrivilegedOperationsService@@@Z
 *     ?MakeAndRegisterOperations@?$PrivilegedOperationsServiceBase@VCPrivilegedDesktopOperations@@VCPrivilegedPresentationOperations@@VCPrivilegedNotificationOperations@@VCPrivilegedArrangementOperations@@VCPrivilegedForegroundOperations@@VCPrivilegedTabletModeOperations@@VCPrivilegedSizeConstraintsOperations@@VPrivilegedWindowOwnershipOperations@@VPrivilegedHotkeyOperations@@VPrivilegedWindowingOperations@@@@IEAAJPEAVPrivilegedOperationsService@@@Z
 *     ?MakeAndRegisterOperations@?$PrivilegedOperationsServiceBase@VCPrivilegedForegroundOperations@@VCPrivilegedTabletModeOperations@@VCPrivilegedSizeConstraintsOperations@@VPrivilegedWindowOwnershipOperations@@VPrivilegedHotkeyOperations@@VPrivilegedWindowingOperations@@@@IEAAJPEAVPrivilegedOperationsService@@@Z
 *     ?MakeAndRegisterOperations@?$PrivilegedOperationsServiceBase@VCPrivilegedNotificationOperations@@VCPrivilegedArrangementOperations@@VCPrivilegedForegroundOperations@@VCPrivilegedTabletModeOperations@@VCPrivilegedSizeConstraintsOperations@@VPrivilegedWindowOwnershipOperations@@VPrivilegedHotkeyOperations@@VPrivilegedWindowingOperations@@@@IEAAJPEAVPrivilegedOperationsService@@@Z
 *     ?MakeAndRegisterOperations@?$PrivilegedOperationsServiceBase@VCPrivilegedPresentationOperations@@VCPrivilegedNotificationOperations@@VCPrivilegedArrangementOperations@@VCPrivilegedForegroundOperations@@VCPrivilegedTabletModeOperations@@VCPrivilegedSizeConstraintsOperations@@VPrivilegedWindowOwnershipOperations@@VPrivilegedHotkeyOperations@@VPrivilegedWindowingOperations@@@@IEAAJPEAVPrivilegedOperationsService@@@Z
 *     ?MakeAndRegisterOperations@?$PrivilegedOperationsServiceBase@VCPrivilegedSizeConstraintsOperations@@VPrivilegedWindowOwnershipOperations@@VPrivilegedHotkeyOperations@@VPrivilegedWindowingOperations@@@@IEAAJPEAVPrivilegedOperationsService@@@Z
 *     ?MakeAndRegisterOperations@?$PrivilegedOperationsServiceBase@VCPrivilegedTabletModeOperations@@VCPrivilegedSizeConstraintsOperations@@VPrivilegedWindowOwnershipOperations@@VPrivilegedHotkeyOperations@@VPrivilegedWindowingOperations@@@@IEAAJPEAVPrivilegedOperationsService@@@Z
 *     ?MakeAndRegisterOperations@?$PrivilegedOperationsServiceBase@VPrivilegedHotkeyOperations@@VPrivilegedWindowingOperations@@@@IEAAJPEAVPrivilegedOperationsService@@@Z
 *     ?MakeAndRegisterOperations@?$PrivilegedOperationsServiceBase@VPrivilegedWindowingOperations@@@@IEAAJPEAVPrivilegedOperationsService@@@Z
 *     ?MakeAndRegisterOperations@?$PrivilegedOperationsServiceBase@VPrivilegedWindowOwnershipOperations@@VPrivilegedHotkeyOperations@@VPrivilegedWindowingOperations@@@@IEAAJPEAVPrivilegedOperationsService@@@Z
 *     ?RuntimeClassInitialize@BroadcastDVRComponent@@QEAAJXZ
 *     ?RuntimeClassInitialize@CApplicationManager@@QEAAJXZ
 *     ?RuntimeClassInitialize@CApplicationViewManager@@QEAAJXZ
 *     ?RuntimeClassInitialize@CAppTransitionManager@@QEAAJXZ
 *     ?RuntimeClassInitialize@CImmersiveWindowManager@@QEAAJPEAUIIAMServiceProvider@@@Z
 *     ?RuntimeClassInitialize@CMultitaskingViewServiceProvider@@QEAAJXZ
 *     ?RuntimeClassInitialize@CShellSnapComponent@@QEAAJXZ
 *     ?RuntimeClassInitialize@CVirtualDesktopComponent@@QEAAJXZ
 *     ?RuntimeClassInitialize@HolographicPositioner@@QEAAJXZ
 *     ?RuntimeClassInitialize@TabletModePositioner@@QEAAJXZ
 *     ?RuntimeClassInitialize@UwpWindowEventDispatcher@@QEAAJXZ
 *     ?RuntimeClassInitialize@VirtualDesktopDataSourceComponent@@QEAAJXZ
 *     ?RuntimeClassInitialize@WindowEventDispatcher@@QEAAJXZ
 * Callees:
 *     ?_CoTaskMemSize@CTCoAllocPolicy@@CA_KPEAX@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     memset_0
 */

__int64 __fastcall CImmersiveShellComponent::RegisterServiceInformation(
        CImmersiveShellComponent *this,
        __int64 a2,
        unsigned __int64 a3)
{
  unsigned __int128 v3; // rax
  __int64 v4; // r9
  unsigned int v5; // r13d
  unsigned int v6; // ebp
  __int64 v7; // r12
  __int64 v9; // rcx
  __int64 v10; // rbx
  unsigned __int64 v11; // rbx
  unsigned __int64 v13; // r14
  __int64 v14; // rsi
  unsigned __int64 v15; // rax
  __int64 v16; // rdx
  __int64 v17; // rcx
  __int64 v18; // r15

  *((_QWORD *)&v3 + 1) = a2;
  v4 = 0LL;
  v5 = a3;
  v6 = 0;
  v7 = *((_QWORD *)&v3 + 1);
  while ( v6 < v5 )
  {
    v9 = *(_QWORD *)(32LL * v6 + v7 + 16);
    if ( v9 )
    {
      (*(void (__fastcall **)(__int64, _QWORD, unsigned __int64, __int64))(*(_QWORD *)v9 + 8LL))(
        v9,
        *((_QWORD *)&v3 + 1),
        a3,
        v4);
    }
    a3 = *((_QWORD *)this + 6);
    v4 = 0LL;
    v10 = *((_QWORD *)this + 4);
    if ( v10 != a3 )
    {
      goto LABEL_24;
    }
    v11 = v10 + 1;
    v4 = 2147942522LL;
    if ( v11 > 0xFFFFFFFE || (v4 = 0LL, v11 <= a3) )
    {
      if ( (int)v4 >= 0 )
      {
        goto LABEL_24;
      }
    }
    else
    {
      v3 = a3 * (unsigned __int128)2u;
      if ( !is_mul_ok(a3, 2uLL) )
      {
        goto LABEL_9;
      }
      a3 += 4096LL;
      if ( *((_QWORD *)this + 6) <= 0x1000uLL )
      {
        a3 = v3;
      }
      if ( v11 <= a3 )
      {
        v11 = a3;
        if ( a3 > 0xFFFFFFFE )
        {
          v11 = 4294967294LL;
        }
      }
      v3 = v11 * (unsigned __int128)0x20uLL;
      v13 = 32 * v11;
      if ( is_mul_ok(v11, 0x20uLL) )
      {
        *(_QWORD *)&v3 = CoTaskMemRealloc(*((LPVOID *)this + 3), 32 * v11);
        v14 = v3;
        if ( (_QWORD)v3 )
        {
          v15 = CTCoAllocPolicy::_CoTaskMemSize((void *)v3);
          if ( v15 > v13 )
          {
            memset_0((void *)(v13 + v14), 0, v15 - v13);
          }
          *((_QWORD *)this + 6) = v11;
          v4 = 0LL;
          *((_QWORD *)this + 3) = v14;
LABEL_24:
          v16 = *((_QWORD *)this + 3);
          v17 = *((_QWORD *)this + 4) + 1LL;
          *((_QWORD *)this + 4) = v17;
          *((_QWORD *)&v3 + 1) = 32 * v17 + v16 - 32;
          if ( *((_QWORD *)&v3 + 1) )
          {
            v18 = 32LL * v6;
            **((_OWORD **)&v3 + 1) = *(_OWORD *)(v18 + v7);
            *(_OWORD *)(*((_QWORD *)&v3 + 1) + 16LL) = *(_OWORD *)(v18 + v7 + 16);
          }
          goto LABEL_10;
        }
        v4 = 2147942414LL;
      }
      else
      {
LABEL_9:
        v4 = 2147942934LL;
      }
    }
LABEL_10:
    ++v6;
    if ( (int)v4 < 0 )
    {
      return (unsigned int)v4;
    }
  }
  return (unsigned int)v4;
}
