/*
 * XREFs of ?SetIndirectSwapChainHandles@BLTQUEUE@@QEAAJPEAX@Z
 * Callers:
 *     ?Cleanup@BLTQUEUE@@QEAAXXZ
 *     ?DodSetIndirectSwapchain@ADAPTER_DISPLAY@@QEAAJIPEAX@Z
 * Callees:
 *     ??0DXGAUTOMUTEX@@QEAA@QEAVDXGFASTMUTEX@@E@Z
 *     ??1DXGPROCESSCOPYPROTECTIONMUTEX@@QEAA@XZ
 *     ?SwapChainAbandonInternal@@YAJPEAVDXGSWAPCHAIN@@_N@Z
 *     ?SwapChainOpenInternal@@YAPEAUDXGSWAPCHAIN_CONTAINER@@PEAX@Z
 *     DxgkLogInternalTriageEvent
 */

__int64 __fastcall BLTQUEUE::SetIndirectSwapChainHandles(BLTQUEUE *this, void *a2)
{
  _KMUTANT *v2; // rbp
  struct DXGSWAPCHAIN **v5; // rcx
  int v6; // ebx
  struct DXGFASTMUTEX *const *v7; // rax
  struct DXGFASTMUTEX *v8; // rbx
  __int64 v10; // [rsp+28h] [rbp-60h]
  _BYTE v11[56]; // [rsp+50h] [rbp-38h] BYREF

  v2 = (_KMUTANT *)((char *)this + 2840);
  KeWaitForSingleObject((char *)this + 2840, Executive, 0, 0, 0LL);
  v5 = (struct DXGSWAPCHAIN **)*((_QWORD *)this + 354);
  if ( !v5 )
  {
    goto LABEL_5;
  }
  v6 = SwapChainAbandonInternal(*v5);
  if ( v6 < 0 )
  {
    WdLogSingleEntry2(2LL, (__int64)this, **((_QWORD **)this + 354));
    v10 = **((_QWORD **)this + 354);
    WdLogGlobalForLineNumber = 4455;
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"BLTQUEUE 0x%I64 Failed to abandon the indirect swapchain at 0x%I64.",
      (__int64)this,
      v10,
      0LL,
      0LL,
      0LL);
  }
  ObfDereferenceObject(*((PVOID *)this + 354));
  *((_QWORD *)this + 354) = 0LL;
  if ( v6 >= 0 )
  {
LABEL_5:
    if ( a2 )
    {
      v7 = (struct DXGFASTMUTEX *const *)SwapChainOpenInternal(a2);
      *((_QWORD *)this + 354) = v7;
      if ( !v7 )
      {
        v6 = -1073741823;
        goto LABEL_10;
      }
      v8 = *v7;
      DXGAUTOMUTEX::DXGAUTOMUTEX((DXGAUTOMUTEX *)v11, *v7, 0);
      LODWORD(v8) = *((_DWORD *)v8 + 50);
      DXGPROCESSCOPYPROTECTIONMUTEX::~DXGPROCESSCOPYPROTECTIONMUTEX((DXGPROCESSCOPYPROTECTIONMUTEX *)v11);
      *((_DWORD *)this + 725) = (_DWORD)v8;
      *((_DWORD *)this + 724) = 1;
    }
    v6 = 0;
  }
LABEL_10:
  KeReleaseMutex(v2, 0);
  return (unsigned int)v6;
}
