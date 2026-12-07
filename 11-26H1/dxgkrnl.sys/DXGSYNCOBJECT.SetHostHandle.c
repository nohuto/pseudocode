/*
 * XREFs of ?SetHostHandle@DXGSYNCOBJECT@@QEAAJII@Z
 * Callers:
 *     ?CreateSynchronizationObjectInternal@@YAJPEAVDXGDEVICE@@_NPEAVADAPTER_RENDER@@PEAU_D3DKMT_CREATESYNCHRONIZATIONOBJECT2@@U_VIDSCH_SYNC_OBJECT_CLIENTHINT@@IPEAPEAVDXGSYNCOBJECT@@PEAPEAVDXGDEVICESYNCOBJECT@@PEAPEAVDXGADAPTERSYNCOBJECT@@@Z
 *     ?VmBusSendOpenSyncObject@DXG_GUEST_GLOBAL_VMBUS@@QEAAJPEAVDXGPROCESS@@PEAVDXGDEVICE@@IPEAVDXGSYNCOBJECT@@PEAVDXGDEVICESYNCOBJECT@@IU_D3DDDI_SYNCHRONIZATIONOBJECT_FLAGS@@@Z
 * Callees:
 *     ??2@YAPEAX_KIW4DXGK_POOL_FLAGS@@@Z
 *     ?Acquire@DXGFASTMUTEX@@QEAAXXZ
 *     ?Release@DXGFASTMUTEX@@QEAAXXZ
 *     DxgkLogInternalTriageEvent
 */

__int64 __fastcall DXGSYNCOBJECT::SetHostHandle(DXGSYNCOBJECT *this, int a2, int a3)
{
  _QWORD *v6; // rax
  _QWORD *v7; // rbx
  DXGFASTMUTEX *v8; // rsi
  char *v9; // rdi
  __int64 v10; // rax

  if ( (*((_DWORD *)this + 106) & 1) == 0 )
  {
    *((_DWORD *)this + 24) = a3;
    return 0LL;
  }
  v6 = operator new(0x18uLL, 0x4B677844u, POOL_FLAG_PAGED);
  v7 = v6;
  if ( v6 )
  {
    v6[1] = 0LL;
    *v6 = 0LL;
    *((_DWORD *)v6 + 5) = a3;
    v8 = (DXGSYNCOBJECT *)((char *)this + 32);
    *((_DWORD *)v6 + 4) = a2;
    DXGFASTMUTEX::Acquire((DXGSYNCOBJECT *)((char *)this + 32));
    v9 = (char *)this + 104;
    v10 = *(_QWORD *)v9;
    if ( *(char **)(*(_QWORD *)v9 + 8LL) != v9 )
    {
      __fastfail(3u);
    }
    *v7 = v10;
    v7[1] = v9;
    *(_QWORD *)(v10 + 8) = v7;
    *(_QWORD *)v9 = v7;
    DXGFASTMUTEX::Release(v8);
    return 0LL;
  }
  WdLogSingleEntry0(6LL);
  WdLogGlobalForLineNumber = 6349;
  DxgkLogInternalTriageEvent(
    0LL,
    262145LL,
    0xFFFFFFFFLL,
    L"Failed to allocate DXG_HOST_HANDLE_MAP",
    6349LL,
    0LL,
    0LL,
    0LL,
    0LL);
  return 3221225495LL;
}
