/*
 * XREFs of ??1StateRepoNewMenuCache@@QEAA@XZ @ 0x1804E0B40
 * Callers:
 *     ?_ProcessDetach@@YAXH@Z @ 0x18001E04C (-_ProcessDetach@@YAXH@Z.c)
 * Callees:
 *     ?FreeNewMenuEntries@@YAXAEAV?$CCoSimpleArray@PEAUNewMenuEntry@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@PEAUNewMenuEntry@@@@@@@Z @ 0x18002EFA4 (-FreeNewMenuEntries@@YAXAEAV-$CCoSimpleArray@PEAUNewMenuEntry@@$0PPPPPPPO@V-$CSimpleArrayStandar.c)
 *     ??1?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@_E$1?CloseHandle@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@QEAA@XZ @ 0x18004ACB4 (--1-$unique_storage@U-$resource_policy@PEAXP6AXPEAX@_E$1-CloseHandle@details@wil@@YAX0@ZU-$integ.c)
 *     ?ShellNew_CentennialCacheReset@FileExplorerTelemetry@@SAXXZ @ 0x18022D950 (-ShellNew_CentennialCacheReset@FileExplorerTelemetry@@SAXXZ.c)
 */

void __fastcall StateRepoNewMenuCache::~StateRepoNewMenuCache(wil::details **this, unsigned int a2)
{
  __int64 v3; // rcx
  void *v4; // rdx

  FreeNewMenuEntries(this, a2);
  FileExplorerTelemetry::ShellNew_CentennialCacheReset(v3);
  __1__unique_storage_U__resource_policy_PEAXP6AXPEAX__E_1_CloseHandle_details_wil__YAX0_ZU__integral_constant__K_0A__wistd__PEAXPEAX_0A___T_details_wil___details_wil__QEAA_XZ(
    this + 5,
    v4);
  CTSimpleArray<IImeCompatibleChangedSink *,4294967294,CTPolicyCoTaskMem<IImeCompatibleChangedSink *>,CSimpleArrayStandardCompareHelper<IImeCompatibleChangedSink *>,CSimpleArrayStandardMergeHelper<IImeCompatibleChangedSink *>>::RemoveAll((__int64)this);
}
