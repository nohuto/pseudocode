/*
 * XREFs of DpiRemoveAdapter
 * Callers:
 *     DpiFdoHandleStopDevice
 *     DpiFdoStartAdapter
 *     DpiFdoStopAdapter
 *     DpiPowerArbiterThread
 * Callees:
 *     ??0DXGAUTOMUTEX@@QEAA@QEAVDXGFASTMUTEX@@E@Z
 *     ??1DXGPROCESSCOPYPROTECTIONMUTEX@@QEAA@XZ
 *     ?Acquire@DXGAUTOMUTEX@@QEAAXXZ
 *     ?RemoveChildPairing@DISPLAY_MUX_PAIRING@@AEAAXU_LUID@@PEAW4DISPLAY_MUX_PAIRING_DESTROYED_REASON@@@Z
 *     DxgkNotifyAdapterRemoval
 *     DxgkRemoveAdapter
 */

void __fastcall DpiRemoveAdapter(
        struct _DXGK_DISPLAY_SCENARIO_CONTEXT *Buffer,
        __int64 a2,
        unsigned __int8 a3,
        char a4,
        char a5)
{
  DISPLAY_MUX_MGR *v5; // rdi
  struct _LUID v7; // rbx
  DISPLAY_MUX_PAIRING *v11; // rcx
  _BYTE v12[72]; // [rsp+20h] [rbp-48h] BYREF

  v5 = qword_14016B518;
  v7 = *(struct _LUID *)(a2 + 2696);
  DXGAUTOMUTEX::DXGAUTOMUTEX((DXGAUTOMUTEX *)v12, (DISPLAY_MUX_MGR *)((char *)qword_14016B518 + 16), 0);
  DXGAUTOMUTEX::Acquire((DXGAUTOMUTEX *)v12);
  if ( *((_DWORD *)v5 + 20) == 1 )
  {
    v11 = (DISPLAY_MUX_PAIRING *)*((_QWORD *)v5 + 9);
    if ( v11 )
    {
      DISPLAY_MUX_PAIRING::RemoveChildPairing(v11, v7, 0LL);
    }
  }
  else
  {
    WdLogSingleEntry0(4LL);
    WdLogGlobalForLineNumber = 3123;
  }
  DXGPROCESSCOPYPROTECTIONMUTEX::~DXGPROCESSCOPYPROTECTIONMUTEX((DXGPROCESSCOPYPROTECTIONMUTEX *)v12);
  DxgkRemoveAdapter(Buffer, *(DXGADAPTER **)(a2 + 4032), a3, a4);
  if ( a5 )
  {
    DxgkNotifyAdapterRemoval();
  }
}
