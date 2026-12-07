/*
 * XREFs of _lambda_45b452eeef8f878a1390d07846441040_::operator()
 * Callers:
 *     ?ConsumerImmediateTokenCompleted@CFlipManager@@QEAAXPEAVCFlipManagerToken@@PEAPEAVCToken@@PEAPEAVCFlipManagerSignal@@@Z
 * Callees:
 *     ?GetTracingId@CFlipManager@@QEAAIXZ
 *     ?ReleaseKernelPresentUpdateReferences@CFlipManager@@AEAAXPEAVCFlipPresentUpdate@@@Z
 *     _guard_dispatch_icall
 *     DxgkGetWin32kImportTable
 */

__int64 __fastcall lambda_45b452eeef8f878a1390d07846441040_::operator()(struct CFlipPresentUpdate ***a1)
{
  __int64 v2; // rcx
  unsigned int TracingId; // eax
  __int64 (__fastcall *v4)(_QWORD); // r8

  CFlipManager::ReleaseKernelPresentUpdateReferences((CFlipManager *)a1, *a1[1]);
  v2 = (__int64)*a1[1];
  if ( v2 )
  {
    (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)v2 + 24LL))(v2, 1LL);
  }
  DxgkGetWin32kImportTable();
  (*a1)[21] = (struct CFlipPresentUpdate *)((char *)(*a1)[21] - 1);
  TracingId = CFlipManager::GetTracingId((CFlipManager *)*a1);
  return v4(TracingId);
}
