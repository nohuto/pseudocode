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
  int v3; // ebx
  __int128 v4; // xmm0
  char v5; // dl

  IsProcessorFeaturePresent = RtlIsProcessorFeaturePresent(0x5Au);
  v3 = *(_DWORD *)(*(_QWORD *)(KeLoaderBlock_0 + 240) + 3856LL) & 0x10;
  if ( IsProcessorFeaturePresent && PspIsApxNtdllEnabled() && !v3 )
  {
    v4 = *(_OWORD *)PspNativeSystemApxDllPath;
    v5 = 1;
  }
  else
  {
    v4 = *(_OWORD *)PspNativeSystemMpDllPath;
    v5 = 0;
  }
  *(_OWORD *)(a1 + 16) = v4;
  return PspPersistApxState(v3 != 0, v5);
}
