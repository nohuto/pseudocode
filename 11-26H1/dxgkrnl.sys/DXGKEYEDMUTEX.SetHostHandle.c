/*
 * XREFs of ?SetHostHandle@DXGKEYEDMUTEX@@QEAAJII@Z
 * Callers:
 *     ?VmBusSendOpenKeyedMutex@DXG_GUEST_GLOBAL_VMBUS@@QEAAJPEAVDXGPROCESS@@PEAVDXGKEYEDMUTEX@@I@Z
 * Callees:
 *     ??2@YAPEAX_KIW4DXGK_POOL_FLAGS@@@Z
 *     ?Acquire@DXGFASTMUTEX@@QEAAXXZ
 *     ?Release@DXGFASTMUTEX@@QEAAXXZ
 *     DxgkLogInternalTriageEvent
 */

__int64 __fastcall DXGKEYEDMUTEX::SetHostHandle(DXGKEYEDMUTEX *this, int a2, int a3)
{
  _QWORD *v6; // rax
  _QWORD *v7; // rbx
  _QWORD *v8; // rax
  __int64 v9; // rcx

  v6 = operator new(0x18uLL, 0x4B677844u, POOL_FLAG_PAGED);
  v7 = v6;
  if ( v6 )
  {
    v6[1] = 0LL;
    *v6 = 0LL;
    *((_DWORD *)v6 + 4) = a2;
    *((_DWORD *)v6 + 5) = a3;
    DXGFASTMUTEX::Acquire((DXGKEYEDMUTEX *)((char *)this + 112));
    v8 = (_QWORD *)((char *)this + 40);
    v9 = *((_QWORD *)this + 5);
    if ( *(DXGKEYEDMUTEX **)(v9 + 8) != (DXGKEYEDMUTEX *)((char *)this + 40) )
    {
      __fastfail(3u);
    }
    *v7 = v9;
    v7[1] = v8;
    *(_QWORD *)(v9 + 8) = v7;
    *v8 = v7;
    DXGFASTMUTEX::Release((DXGKEYEDMUTEX *)((char *)this + 112));
    return 0LL;
  }
  else
  {
    WdLogSingleEntry0(6LL);
    WdLogGlobalForLineNumber = 6490;
    DxgkLogInternalTriageEvent(
      0LL,
      262145LL,
      0xFFFFFFFFLL,
      L"Failed to allocate DXG_HOST_HANDLE_MAP",
      6490LL,
      0LL,
      0LL,
      0LL,
      0LL);
    return 3221225495LL;
  }
}
