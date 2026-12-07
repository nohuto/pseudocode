/*
 * XREFs of ?GetClippedCursor@DISPLAY_SOURCE@@QEAAPEAU_DXGKARG_SETPOINTERSHAPE@@_N@Z
 * Callers:
 *     ?SetPointerPositionForDisplaySource@@YAJPEAVDISPLAY_SOURCE@@PEAVSESSION_VIEW@@PEBU_DXGKARG_SETPOINTERPOSITION@@HH@Z
 *     ?SetPointerShapeForDisplaySource@@YAJPEAVDISPLAY_SOURCE@@PEBU_DXGKARG_SETPOINTERPOSITION@@PEBU_DXGKARG_SETPOINTERSHAPE@@PEAVSESSION_VIEW@@QEAXII_N55@Z
 * Callees:
 *     ??_U@YAPEAX_KIW4DXGK_POOL_FLAGS@@@Z
 *     ?IsCoreResourceSharedOwner@ADAPTER_DISPLAY@@QEBAEXZ
 *     DxgkLogInternalTriageEvent
 *     memset
 */

struct _DXGKARG_SETPOINTERSHAPE *__fastcall DISPLAY_SOURCE::GetClippedCursor(ADAPTER_DISPLAY **this, char a2)
{
  __int64 v4; // rdi
  ADAPTER_DISPLAY *v5; // rax
  SIZE_T v6; // rax

  if ( !ADAPTER_DISPLAY::IsCoreResourceSharedOwner(this[1]) )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 5612;
    DxgkLogInternalTriageEvent(
      0LL,
      262146LL,
      0xFFFFFFFFLL,
      L"m_DisplayCore->IsCoreResourceSharedOwner()",
      5612LL,
      0LL,
      0LL,
      0LL,
      0LL);
  }
  v4 = *((_QWORD *)this[1] + 2);
  v5 = this[111];
  if ( v5 )
  {
    goto LABEL_8;
  }
  if ( a2 )
  {
    v6 = 4LL * (unsigned int)(*(_DWORD *)(v4 + 2536) * *(_DWORD *)(v4 + 2540));
    if ( !is_mul_ok((unsigned int)(*(_DWORD *)(v4 + 2536) * *(_DWORD *)(v4 + 2540)), 4uLL) )
    {
      v6 = -1LL;
    }
    v5 = (ADAPTER_DISPLAY *)operator new[](v6, 0x4B677844u, POOL_FLAG_PAGED);
    this[111] = v5;
    if ( v5 )
    {
LABEL_8:
      memset(v5, 0, 4 * *(unsigned int *)(v4 + 2536) * (unsigned __int64)*(unsigned int *)(v4 + 2540));
    }
  }
  return (struct _DXGKARG_SETPOINTERSHAPE *)(this + 108);
}
