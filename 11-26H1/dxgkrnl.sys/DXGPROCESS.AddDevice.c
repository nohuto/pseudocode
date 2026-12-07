/*
 * XREFs of ?AddDevice@DXGPROCESS@@QEAAXPEAVDXGDEVICE@@@Z
 * Callers:
 *     ?CreateDevice@ADAPTER_RENDER@@QEAAJPEAPEAVDXGDEVICE@@U_D3DKMT_CREATEDEVICEFLAGS@@W4DXGDEVICECLIENT_TYPE@@PEAVDXGADAPTER@@EEEPEAUDXGK_VIRTUAL_GPU_PARAV@@PEAPEAUDXG_SET_GUEST_DATA@@E@Z
 * Callees:
 *     DxgkLogInternalTriageEvent
 */

void __fastcall DXGPROCESS::AddDevice(DXGPROCESS *this, struct DXGDEVICE *a2)
{
  int v3; // edx
  _QWORD *v5; // r8
  _QWORD *v6; // rdx
  __int64 v7; // rcx
  __int64 v8; // rax

  v3 = *((_DWORD *)a2 + 116);
  if ( (*((_DWORD *)this + 102) & 1) != 0 )
  {
    if ( v3 == 2 )
    {
      goto LABEL_3;
    }
  }
  else if ( v3 != 2 )
  {
    goto LABEL_3;
  }
  WdLogSingleEntry0(1LL);
  WdLogGlobalForLineNumber = 6775;
  DxgkLogInternalTriageEvent(
    0LL,
    262146LL,
    0xFFFFFFFFLL,
    L"(m_bCsrssProcess && pDevice->IsCddDevice()) || (!m_bCsrssProcess && !pDevice->IsCddDevice())",
    6775LL,
    0LL,
    0LL,
    0LL,
    0LL);
LABEL_3:
  v5 = (_QWORD *)((char *)this + 320);
  v6 = (_QWORD *)(((unsigned __int64)a2 + 24) & ((unsigned __int128)-(__int128)(unsigned __int64)a2 >> 64));
  v7 = *((_QWORD *)this + 40);
  if ( *(DXGPROCESS **)(v7 + 8) != (DXGPROCESS *)((char *)this + 320) )
  {
    __fastfail(3u);
  }
  *v6 = v7;
  v8 = (__int64)a2 + 32;
  if ( !a2 )
  {
    v8 = 8LL;
  }
  *(_QWORD *)v8 = v5;
  *(_QWORD *)(v7 + 8) = v6;
  *v5 = v6;
  *((_BYTE *)this + 336) = 1;
}
