/*
 * XREFs of ?Bind@CCompositionSurface@@QEAAJPEAVCCompositionBuffer@@PEA_K@Z
 * Callers:
 *     ?Bind@CCompositionSurface@@QEAAJAEBUCSM_BUFFER_INFO@@_N111PEA_K@Z
 *     ?RebindCompositionSurfaceBuffer@CContentResource@@QEAAJPEAVCCompositionSwapchainBuffer@@@Z
 *     NtBindCompositionSurface
 * Callees:
 *     ?GetActiveBuffer@CCompositionSurface@@IEBAPEAVCCompositionBuffer@@XZ
 *     ?NotifyNewBinding@CPresentRate@@QEAAXXZ
 */

__int64 __fastcall CCompositionSurface::Bind(
        CCompositionSurface *this,
        struct CCompositionBuffer *a2,
        unsigned __int64 *a3)
{
  __int64 v3; // r9
  __int64 v4; // r10
  _QWORD *v5; // r11
  unsigned int v6; // r8d
  _QWORD *v7; // rcx
  __int64 v8; // rdx
  __int64 v9; // rdx

  if ( CCompositionSurface::GetActiveBuffer(this) )
  {
    return (unsigned int)-1073740528;
  }
  else
  {
    v7 = (_QWORD *)(v3 + 104);
    v8 = *(_QWORD *)(v3 + 104);
    if ( *(_QWORD *)(v8 + 8) != v3 + 104 )
    {
      __fastfail(3u);
    }
    *(_QWORD *)(v4 + 32) = v7;
    *(_QWORD *)(v4 + 24) = v8;
    *(_QWORD *)(v8 + 8) = v4 + 24;
    *v7 = v4 + 24;
    ++*(_QWORD *)(v3 + 40);
    ++*(_DWORD *)(v3 + 120);
    v9 = *(_QWORD *)(v3 + 40);
    *(_QWORD *)(v4 + 8) = *(_QWORD *)(v3 - 16);
    *(_QWORD *)(v4 + 16) = v9;
    *(_BYTE *)(v4 + 40) = 1;
    *v5 = *(_QWORD *)(v3 + 40);
    CPresentRate::NotifyNewBinding((CPresentRate *)(v3 + 56));
  }
  return v6;
}
