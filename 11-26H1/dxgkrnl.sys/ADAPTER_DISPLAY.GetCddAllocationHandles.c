/*
 * XREFs of ?GetCddAllocationHandles@ADAPTER_DISPLAY@@QEBAXIPEAI0@Z
 * Callers:
 *     ?DxgkCddPresentOnScreen@@YAJPEAU_DXGKCDD_PRESENT_ON_SCREEN@@@Z
 *     ?PresentCddShadowBuffer@@YAJPEAVDXGCONTEXT@@PEAVDXGHWQUEUE@@I@Z
 * Callees:
 *     ?IsCddPrimaryStale@ADAPTER_DISPLAY@@QEBAEI@Z
 *     ?IsCoreResourceSharedOwner@ADAPTER_DISPLAY@@QEBAEXZ
 *     DxgkLogInternalTriageEvent
 */

void __fastcall ADAPTER_DISPLAY::GetCddAllocationHandles(
        ADAPTER_DISPLAY *this,
        unsigned int a2,
        unsigned int *a3,
        unsigned int *a4)
{
  __int64 v7; // rdi
  __int64 v8; // r9
  __int64 v9; // rdx
  unsigned int v10; // ecx
  unsigned int v11; // eax

  v7 = a2;
  if ( a2 >= *((_DWORD *)this + 24) )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 1564;
    DxgkLogInternalTriageEvent(
      0LL,
      262146LL,
      0xFFFFFFFFLL,
      L"VidPnSourceId < m_NumVidPnSources",
      1564LL,
      0LL,
      0LL,
      0LL,
      0LL);
  }
  if ( !ADAPTER_DISPLAY::IsCoreResourceSharedOwner(this) )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 1565;
    DxgkLogInternalTriageEvent(0LL, 262146LL, 0xFFFFFFFFLL, L"IsCoreResourceSharedOwner()", 1565LL, 0LL, 0LL, 0LL, 0LL);
  }
  if ( ADAPTER_DISPLAY::IsCddPrimaryStale(this, v7)
    || (v8 = *((_QWORD *)this + 16), (v9 = *(_QWORD *)(4024 * v7 + v8 + 88)) == 0)
    || (*(_DWORD *)(*(_QWORD *)(v9 + 48) + 4LL) & 0x10) != 0 )
  {
    v10 = 0;
    v11 = 0;
  }
  else
  {
    v10 = *(_DWORD *)(*(_QWORD *)(4024 * v7 + v8 + 600) + 16LL);
    v11 = *(_DWORD *)(v9 + 16);
  }
  *a3 = v11;
  *a4 = v10;
}
