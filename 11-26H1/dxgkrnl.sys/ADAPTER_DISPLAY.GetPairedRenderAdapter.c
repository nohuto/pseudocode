/*
 * XREFs of ?GetPairedRenderAdapter@ADAPTER_DISPLAY@@QEBAXAEAVDXGADAPTER_REFERENCE@@PEAU_GUID@@@Z
 * Callers:
 *     ?DxgkCheckAndUpdatePairingForNewAdapter@@YAXPEAVDXGADAPTER@@PEAE@Z
 *     ?DxgkCheckPairedRenderAdapterForStopCallBack@@YAJPEAVDXGADAPTER@@PEAX@Z
 *     ?DxgkDrtTestEscape@@YAJPEAVDXGADAPTER@@PEAU_D3DKMT_DRT_ESCAPE_HEAD@@PEAVCOREADAPTERACCESS@@@Z
 *     DxgkGetIndirectDisplayRenderAdapterByHandle
 *     DxgpAcquireExclusiveEngineAccessImpl
 *     DxgpCheckEngineAccessImpl
 * Callees:
 *     ??1DXGPROCESSCOPYPROTECTIONMUTEX@@QEAA@XZ
 *     ?Acquire@DXGAUTOMUTEX@@QEAAXXZ
 *     ?ReleaseReference@DXGADAPTER@@QEAAX_K@Z
 *     McTemplateK0zqqzxxxxx_EtwWriteTransfer
 */

void __fastcall ADAPTER_DISPLAY::GetPairedRenderAdapter(ADAPTER_DISPLAY *this, DXGADAPTER **a2, struct _GUID *a3)
{
  volatile signed __int64 *v6; // rbx
  __int64 v7; // rdx
  __int64 v8; // r8
  __int64 v9; // rdx
  __int64 v10; // r8
  struct _KTHREAD **v11; // [rsp+60h] [rbp-38h] BYREF
  char v12; // [rsp+68h] [rbp-30h]

  v12 = 0;
  v11 = (struct _KTHREAD **)((char *)this + 200);
  if ( this == (ADAPTER_DISPLAY *)-200LL )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 622;
    if ( bTracingEnabled )
    {
      if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x1000000000LL) != 0 )
      {
        McTemplateK0zqqzxxxxx_EtwWriteTransfer(622LL, v7, v8, 0LL, 2, -1, L"m_pMutex != NULL", 110, 0, 0, 0, 0);
      }
    }
  }
  if ( v11[3] == KeGetCurrentThread() )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 629;
    if ( bTracingEnabled )
    {
      if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x1000000000LL) != 0 )
      {
        McTemplateK0zqqzxxxxx_EtwWriteTransfer(629LL, v9, v10, 0LL, 2, -1, L"!m_pMutex->IsOwner()", 117, 0, 0, 0, 0);
      }
    }
  }
  DXGAUTOMUTEX::Acquire((DXGAUTOMUTEX *)&v11);
  v6 = (volatile signed __int64 *)*((_QWORD *)this + 31);
  if ( *a2 )
  {
    DXGADAPTER::ReleaseReference(*a2);
  }
  *a2 = (DXGADAPTER *)v6;
  if ( v6 )
  {
    _InterlockedIncrement64(v6 + 3);
    a2[1] = (DXGADAPTER *)-1LL;
  }
  if ( a3 )
  {
    *a3 = *(struct _GUID *)((char *)this + 264);
  }
  DXGPROCESSCOPYPROTECTIONMUTEX::~DXGPROCESSCOPYPROTECTIONMUTEX((DXGPROCESSCOPYPROTECTIONMUTEX *)&v11);
}
