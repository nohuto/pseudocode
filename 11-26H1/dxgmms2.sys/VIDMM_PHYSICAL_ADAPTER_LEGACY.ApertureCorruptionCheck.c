/*
 * XREFs of ?ApertureCorruptionCheck@VIDMM_PHYSICAL_ADAPTER_LEGACY@@UEBAJ_N@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?VidMmCheckForApertureGuardPageCorruption@@YAJPEBUVIDMM_SEGMENT_BASE@@PEAPEAK_N@Z
 */

// write access to const memory has been detected, the output may be wrong!
__int64 __fastcall VIDMM_PHYSICAL_ADAPTER_LEGACY::ApertureCorruptionCheck(VIDMM_PHYSICAL_ADAPTER_LEGACY *this, char a2)
{
  unsigned __int16 i; // bx
  __int64 v5; // rax
  const struct VIDMM_SEGMENT_BASE *v6; // rsi
  int v7; // ecx
  __int64 v8; // r9
  unsigned int *v10; // [rsp+50h] [rbp+8h] BYREF

  for ( i = 0; ; ++i )
  {
    if ( (unsigned int)i >= *((_DWORD *)this + 37) )
    {
      return 0LL;
    }
    v5 = *((_QWORD *)this + 221);
    v10 = 0LL;
    v6 = (const struct VIDMM_SEGMENT_BASE *)((*(_QWORD *)(v5 + 8LL * i) + 8LL) & -(__int64)(*(_QWORD *)(v5 + 8LL * i) != 0LL));
    v7 = VidMmCheckForApertureGuardPageCorruption(v6, &v10, a2);
    if ( v7 < 0 )
    {
      break;
    }
  }
  if ( (VIDMM_GLOBAL::_Config & 0x10) != 0 )
  {
    v8 = *(_QWORD *)(*((_QWORD *)this + 7) + 24LL);
    g_DxgMmsBugcheckExportIndex = 1;
    WdLogSingleEntry5(0LL, 270LL, 37LL, v8, (__int64)v6, (__int64)v10);
    WdLogGlobalForLineNumber = 217;
  }
  return (unsigned int)v7;
}
