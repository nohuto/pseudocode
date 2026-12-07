/*
 * XREFs of ?Create@CBufferRealization@@SAJAEBUCSM_REALIZATION_INFO@@_NPEAPEAV1@@Z
 * Callers:
 *     ?Initialize@CCompositionBuffer@@AEAAJAEBUCSM_BUFFER_ATTRIBUTES@@AEBUCSM_REALIZATION_INFO@@@Z
 *     ?Initialize@CFlipExBuffer@@AEAAJAEBUCSM_BUFFER_ATTRIBUTES@@AEBUCSM_SWAPCHAIN_BUFFER_INFO_@@_N@Z
 *     ?PrepareCompTexOptimizedUpdateForStateManager@CEndpointResourceStateManager@@QEAAJPEAVCFlipPresentUpdate@@_K@Z
 *     ?PrepareIncrementalUpdateForStateManager@CEndpointResourceStateManager@@QEAAJPEAVCFlipPresentUpdate@@_K@Z
 * Callees:
 *     ?Initialize@CBufferRealization@@IEAAJ_N@Z
 *     _guard_dispatch_icall
 */

__int64 __fastcall CBufferRealization::Create(
        const struct CSM_REALIZATION_INFO *a1,
        char a2,
        struct CBufferRealization **a3)
{
  int v3; // r9d
  int v7; // r9d
  int v8; // r9d
  int v9; // edi
  char *Pool2; // rbx

  v3 = *(_DWORD *)a1;
  *a3 = 0LL;
  v7 = v3 - 1;
  if ( v7 && (v8 = v7 - 1) != 0 && (unsigned int)(v8 - 1) > 1 || !*((_QWORD *)a1 + 1) )
  {
    return (unsigned int)-1073741811;
  }
  else
  {
    Pool2 = (char *)ExAllocatePool2(POOL_FLAG_PAGED, 0x58uLL, 'rMSC');
    if ( Pool2 )
    {
      *(_QWORD *)Pool2 = &CBufferRealization::`vftable';
      *(_OWORD *)(Pool2 + 24) = *(_OWORD *)a1;
      *(_OWORD *)(Pool2 + 40) = *((_OWORD *)a1 + 1);
      *(_OWORD *)(Pool2 + 56) = *((unsigned __int64 *)a1 + 4);
      *((_QWORD *)Pool2 + 9) = 0LL;
      *((_DWORD *)Pool2 + 20) = 0;
      v9 = CBufferRealization::Initialize((PVOID *)Pool2, a2);
      if ( v9 < 0 )
      {
        (**(void (__fastcall ***)(PVOID, __int64))Pool2)(Pool2, 1LL);
      }
      else
      {
        *a3 = (struct CBufferRealization *)Pool2;
      }
    }
    else
    {
      return (unsigned int)-1073741801;
    }
  }
  return (unsigned int)v9;
}
