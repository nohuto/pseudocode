/*
 * XREFs of ?SetSegmentPowerState@VIDMM_PHYSICAL_ADAPTER_LEGACY@@UEAAXII_N@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?NotifyMemorySegmentIdle@VIDMM_GLOBAL@@QEAAXPEAVVIDMM_SEGMENT@@@Z
 */

void __fastcall VIDMM_PHYSICAL_ADAPTER_LEGACY::SetSegmentPowerState(
        VIDMM_PHYSICAL_ADAPTER_LEGACY *this,
        unsigned int a2,
        int a3,
        char a4)
{
  __int64 v4; // rcx

  v4 = *(_QWORD *)(*((_QWORD *)this + 221) + 8LL * a2);
  if ( a3 == *(_DWORD *)(v4 + 408) )
  {
    *(_BYTE *)(v4 + 412) = a4;
    if ( !a4 )
    {
      VIDMM_GLOBAL::NotifyMemorySegmentIdle(*(VIDMM_GLOBAL **)(v4 + 8), (struct VIDMM_SEGMENT *)v4);
    }
  }
}
