/*
 * XREFs of ??$AsIID@V?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UILauncherContract@@U?$ChainInterfaces@UIShellTargetingBackContractNotification@@UIShellTargetingContractNotification@@VNil@Details@WRL@Microsoft@@V3456@V3456@V3456@V3456@V3456@V3456@V3456@@23@VFtmBase@23@@Details@WRL@Microsoft@@@?$RuntimeClassBaseT@$01@Details@WRL@Microsoft@@KAJPEAV?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UILauncherContract@@U?$ChainInterfaces@UIShellTargetingBackContractNotification@@UIShellTargetingContractNotification@@VNil@Details@WRL@Microsoft@@V3456@V3456@V3456@V3456@V3456@V3456@V3456@@23@VFtmBase@23@@123@AEBU_GUID@@PEAPEAX@Z @ 0x180059E38
 * Callers:
 *     ?QueryInterface@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UILauncherContract@@U?$ChainInterfaces@UIShellTargetingBackContractNotification@@UIShellTargetingContractNotification@@VNil@Details@WRL@Microsoft@@V3456@V3456@V3456@V3456@V3456@V3456@V3456@@23@VFtmBase@23@@Details@WRL@Microsoft@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180059C80 (-QueryInterface@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UILauncher.c)
 * Callees:
 *     ?CanCastTo@FtmBase@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18005A110 (-CanCastTo@FtmBase@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803CC010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall Microsoft::WRL::Details::RuntimeClassBaseT<2>::AsIID<Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,ILauncherContract,Microsoft::WRL::ChainInterfaces<IShellTargetingBackContractNotification,IShellTargetingContractNotification,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,Microsoft::WRL::FtmBase>>(
        char *a1,
        __int64 a2,
        void **a3)
{
  char *v3; // rcx
  int CanCastTo; // ebx
  int v5; // eax

  *a3 = 0LL;
  if ( *(_DWORD *)a2 )
  {
    if ( *(_DWORD *)a2 == -1073563095
      && *(_DWORD *)(a2 + 4) == *(_DWORD *)&GUID_c002ba29_9967_4049_81f6_21894711c1a7.Data2
      && *(_DWORD *)(a2 + 8) == *(_DWORD *)GUID_c002ba29_9967_4049_81f6_21894711c1a7.Data4
      && *(_DWORD *)(a2 + 12) == *(_DWORD *)&GUID_c002ba29_9967_4049_81f6_21894711c1a7.Data4[4] )
    {
      *a3 = a1;
      goto LABEL_14;
    }
LABEL_3:
    v3 = a1 + 8;
    if ( *(_DWORD *)a2 == -1572387332 )
    {
      if ( *(_DWORD *)(a2 + 4) != *(_DWORD *)&GUID_a24745fc_7a2e_4b7c_b092_8cb224694bbf.Data2
        || *(_DWORD *)(a2 + 8) != *(_DWORD *)GUID_a24745fc_7a2e_4b7c_b092_8cb224694bbf.Data4 )
      {
        goto LABEL_5;
      }
      v5 = *(_DWORD *)&GUID_a24745fc_7a2e_4b7c_b092_8cb224694bbf.Data4[4];
    }
    else
    {
      if ( *(_DWORD *)a2 != 659858260
        || *(_DWORD *)(a2 + 4) != *(_DWORD *)&GUID_2754a354_56cd_4a4a_a0ed_ec256a88d6b7.Data2
        || *(_DWORD *)(a2 + 8) != *(_DWORD *)GUID_2754a354_56cd_4a4a_a0ed_ec256a88d6b7.Data4 )
      {
        goto LABEL_5;
      }
      v5 = *(_DWORD *)&GUID_2754a354_56cd_4a4a_a0ed_ec256a88d6b7.Data4[4];
    }
    if ( *(_DWORD *)(a2 + 12) == v5 )
    {
      *a3 = v3;
LABEL_14:
      CanCastTo = 0;
LABEL_15:
      (*(void (__fastcall **)(void *))(*(_QWORD *)*a3 + 8LL))(*a3);
      return (unsigned int)CanCastTo;
    }
LABEL_5:
    CanCastTo = Microsoft::WRL::FtmBase::CanCastTo((Microsoft::WRL::FtmBase *)(v3 + 8), (const struct _GUID *)a2, a3);
    if ( CanCastTo == -2147467262 )
      CanCastTo = -2147467262;
    if ( CanCastTo < 0 )
      return (unsigned int)CanCastTo;
    goto LABEL_15;
  }
  if ( *(_DWORD *)(a2 + 4) != *(_DWORD *)&GUID_00000000_0000_0000_c000_000000000046.Data2
    || *(_DWORD *)(a2 + 8) != *(_DWORD *)GUID_00000000_0000_0000_c000_000000000046.Data4
    || *(_DWORD *)(a2 + 12) != *(_DWORD *)&GUID_00000000_0000_0000_c000_000000000046.Data4[4] )
  {
    goto LABEL_3;
  }
  *a3 = a1;
  (*(void (__fastcall **)(char *))(*(_QWORD *)a1 + 8LL))(a1);
  return 0LL;
}
