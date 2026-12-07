/*
 * XREFs of ?IsProcessGpuAccessBlocked@ADAPTER_RENDER@@QEAAEPEAVDXGPROCESS@@@Z
 * Callers:
 *     ?DxgkOpenAdapterFromLuidImpl@@YAJPEAU_D3DKMT_OPENADAPTERFROMLUID@@E@Z
 *     ?EnumAdaptersCallback@@YAJPEAVDXGADAPTER@@PEAX@Z
 * Callees:
 *     _guard_dispatch_icall
 *     DxgkLogInternalTriageEvent
 */

unsigned __int8 __fastcall ADAPTER_RENDER::IsProcessGpuAccessBlocked(ADAPTER_RENDER *this, struct DXGPROCESS *a2)
{
  __int64 v2; // rbx
  __int64 v3; // rdi
  __int64 v4; // rsi

  if ( *(_BYTE *)(*((_QWORD *)this + 2) + 209LL) )
  {
    return 0;
  }
  v2 = *((_QWORD *)a2 + 8);
  v3 = *((_QWORD *)this + 92);
  v4 = *((_QWORD *)this + 93);
  if ( !v2 || (v2 = *(_QWORD *)(v2 + 8LL * (unsigned int)(*(_DWORD *)v3 - 1) + 16)) == 0 )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 1079;
    DxgkLogInternalTriageEvent(0LL, 262146LL, 0xFFFFFFFFLL, L"pVidSchProcess", 1079LL, 0LL, 0LL, 0LL, 0LL);
  }
  return (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)(v3 + 8) + 864LL))(v4, v2);
}
