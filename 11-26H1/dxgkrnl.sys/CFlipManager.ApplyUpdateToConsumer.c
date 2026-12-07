/*
 * XREFs of ?ApplyUpdateToConsumer@CFlipManager@@AEAAJPEAVCFlipPresentUpdate@@@Z
 * Callers:
 *     ?ConsumerBeginProcessPresent@CFlipManager@@QEAAJPEAI0@Z
 *     ?ConsumerDwmApplyUpdate@CFlipManager@@AEAAXPEAUFlipManagerTokenObject@@PEAVCCompositionFrame@@PEAPEAVCFlipPresentUpdate@@@Z
 *     ?ConsumerImmediateTokenCompleted@CFlipManager@@QEAAXPEAVCFlipManagerToken@@PEAPEAVCToken@@PEAPEAVCFlipManagerSignal@@@Z
 * Callees:
 *     ?ApplyIncrementalUpdate@CEndpointResourceStateManager@@QEAAJPEBVCFlipPresentUpdate@@@Z
 *     ?GetTracingId@CFlipManager@@QEAAIXZ
 *     ?MarkAsLost@CFlipManager@@AEAAXJW4Operation@PresentHistory@1@_K@Z
 *     _guard_dispatch_icall
 *     DxgkGetWin32kImportTable
 */

__int64 __fastcall CFlipManager::ApplyUpdateToConsumer(CFlipManager *this, struct CFlipPresentUpdate *a2)
{
  int v4; // eax
  __int64 v5; // r9
  unsigned int v6; // edi
  unsigned __int64 v7; // r9
  unsigned int TracingId; // eax
  __int64 v9; // rdx

  if ( *((_BYTE *)this + 32) )
  {
    return 128;
  }
  else
  {
    v4 = CEndpointResourceStateManager::ApplyIncrementalUpdate((struct _LIST_ENTRY *)((char *)this + 104), a2);
    v5 = *((_QWORD *)a2 + 8);
    v6 = v4;
    if ( v4 < 0 )
    {
      CFlipManager::MarkAsLost((__int64)this, v4, 21, v5);
    }
    else
    {
      v7 = v5 + 1;
      if ( v7 > *((_QWORD *)this + 31) )
      {
        *((_QWORD *)this + 31) = v7;
        DxgkGetWin32kImportTable();
        TracingId = CFlipManager::GetTracingId(this);
        (*(void (__fastcall **)(_QWORD, _QWORD, __int64))(v9 + 384))(TracingId, *((_QWORD *)this + 31), 1LL);
      }
    }
  }
  return v6;
}
