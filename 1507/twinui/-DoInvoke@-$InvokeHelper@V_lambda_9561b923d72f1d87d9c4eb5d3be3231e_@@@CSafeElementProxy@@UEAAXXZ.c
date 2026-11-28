/*
 * XREFs of ?DoInvoke@?$InvokeHelper@V_lambda_9561b923d72f1d87d9c4eb5d3be3231e_@@@CSafeElementProxy@@UEAAXXZ @ 0x1803069F0
 * Callers:
 *     <none>
 * Callees:
 *     ??$IsSubclassOf@VCSystemTileElement@@@@YAHPEAVElement@DirectUI@@@Z @ 0x180109EFC (--$IsSubclassOf@VCSystemTileElement@@@@YAHPEAVElement@DirectUI@@@Z.c)
 *     ??4?$ComPtr@VCSwitchUserDataEngine@@@WRL@Microsoft@@QEAAAEAV012@PEAVCSwitchUserDataEngine@@@Z @ 0x1803068B4 (--4-$ComPtr@VCSwitchUserDataEngine@@@WRL@Microsoft@@QEAAAEAV012@PEAVCSwitchUserDataEngine@@@Z.c)
 */

int __fastcall CSafeElementProxy::InvokeHelper<_lambda_9561b923d72f1d87d9c4eb5d3be3231e_>::DoInvoke(__int64 a1)
{
  __int64 v1; // rax
  __int64 v3; // rdi
  void *v4; // rcx

  v1 = *(_QWORD *)(a1 + 16);
  v3 = *(_QWORD *)(v1 + 16);
  if ( v3 )
  {
    LODWORD(v1) = IsSubclassOf<CSystemTileElement>(*(CSystemTileElement **)(v1 + 16));
    if ( (_DWORD)v1 )
    {
      if ( !*(_QWORD *)(v3 + 376) )
        LODWORD(v1) = (unsigned int)Microsoft::WRL::ComPtr<CSwitchUserDataEngine>::operator=(
                                      (CSwitchUserDataEngine **)(v3 + 376),
                                      *(CSwitchUserDataEngine **)(a1 + 8));
    }
  }
  v4 = *(void **)(a1 + 24);
  if ( v4 )
    LODWORD(v1) = SetEvent(v4);
  return v1;
}
