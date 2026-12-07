/*
 * XREFs of ?OpmCreateHandle@ADAPTER_DISPLAY@@QEAAJPEAXPEAPEAX@Z
 * Callers:
 *     DxgkOpmCreateHandle
 * Callees:
 *     ??2@YAPEAX_KIW4DXGK_POOL_FLAGS@@@Z
 *     ?FindOpmAdapterMapping@ADAPTER_DISPLAY@@AEAAPEAU_OPM_HANDLE_MAPPING@@_K@Z
 *     ?IsCoreResourceSharedOwner@ADAPTER_DISPLAY@@QEBAEXZ
 *     DxgkLogInternalTriageEvent
 */

__int64 __fastcall ADAPTER_DISPLAY::OpmCreateHandle(ADAPTER_DISPLAY *this, void *a2, void **a3)
{
  _QWORD *v6; // rax
  _QWORD *v7; // rbx
  __int64 v9; // rsi
  _QWORD *v10; // rax
  __int64 v11; // rcx

  if ( !ADAPTER_DISPLAY::IsCoreResourceSharedOwner(this) )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 6835;
    DxgkLogInternalTriageEvent(0LL, 262146LL, 0xFFFFFFFFLL, L"IsCoreResourceSharedOwner()", 6835LL, 0LL, 0LL, 0LL, 0LL);
  }
  if ( *((struct _KTHREAD **)this + 50) != KeGetCurrentThread() )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 6836;
    DxgkLogInternalTriageEvent(0LL, 262146LL, 0xFFFFFFFFLL, L"m_OpmI2CMutex.IsOwner()", 6836LL, 0LL, 0LL, 0LL, 0LL);
  }
  v6 = operator new(0x28uLL, 0x4B677844u, POOL_FLAG_PAGED);
  v7 = v6;
  if ( !v6 )
  {
    return 3221225495LL;
  }
  *((_BYTE *)v6 + 32) = 0;
  v6[2] = a2;
  do
  {
    do
    {
      v9 = *((_QWORD *)this + 46);
      *((_QWORD *)this + 46) = v9 + 1;
    }
    while ( !v9 );
  }
  while ( ADAPTER_DISPLAY::FindOpmAdapterMapping(this, v9) );
  v10 = (_QWORD *)((char *)this + 352);
  v7[3] = v9;
  v11 = *((_QWORD *)this + 44);
  if ( *(ADAPTER_DISPLAY **)(v11 + 8) != (ADAPTER_DISPLAY *)((char *)this + 352) )
  {
    __fastfail(3u);
  }
  v7[1] = v10;
  *v7 = v11;
  *(_QWORD *)(v11 + 8) = v7;
  *v10 = v7;
  *a3 = (void *)v7[3];
  return 0LL;
}
