/*
 * XREFs of PspChooseSystemDll
 * Callers:
 *     PsLocateSystemDlls
 * Callees:
 *     PspIsApxNtdllEnabled
 *     PspPersistApxState
 *     RtlIsProcessorFeaturePresent
 */

int __fastcall PspChooseSystemDll(__int64 a1)
{
  BOOLEAN IsProcessorFeaturePresent; // al
  __int64 v3; // rcx
  int v4; // ebx
  __int128 v5; // xmm0
  char v6; // dl

  IsProcessorFeaturePresent = RtlIsProcessorFeaturePresent(0x5Au);
  v4 = *(_DWORD *)(*(_QWORD *)(KeLoaderBlock_0 + 240) + 3856LL) & 0x10;
  if ( IsProcessorFeaturePresent && PspIsApxNtdllEnabled(v3, KeLoaderBlock_0) && !v4 )
  {
    v5 = *(_OWORD *)PspNativeSystemApxDllPath;
    v6 = 1;
  }
  else
  {
    v5 = *(_OWORD *)PspNativeSystemMpDllPath;
    v6 = 0;
  }
  *(_OWORD *)(a1 + 16) = v5;
  return PspPersistApxState(v4 != 0, v6);
}
