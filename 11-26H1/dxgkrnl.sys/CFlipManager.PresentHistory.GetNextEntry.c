/*
 * XREFs of ?GetNextEntry@PresentHistory@CFlipManager@@QEAAAEAUEntry@12@XZ
 * Callers:
 *     ?ConsumerDwmApplyUpdates@CFlipManager@@QEAAXPEAU_LIST_ENTRY@@PEAVCCompositionFrame@@@Z
 *     ?ConsumerIFlipTokenSubmitted@CFlipManager@@QEAAXPEAVCFlipManagerToken@@@Z
 *     ?ConsumerImmediateTokenCompleted@CFlipManager@@QEAAXPEAVCFlipManagerToken@@PEAPEAVCToken@@PEAPEAVCFlipManagerSignal@@@Z
 *     ?CreatePresentUpdateForProducer@CFlipManager@@QEAAJ_N_K0PEAVCFlipPropertySet@@PEAPEAVCFlipPresentUpdate@@PEAPEAUFlipManagerTokenIFlipInfo@@@Z
 *     ?IssueAndFreeSignal@CFlipManager@@AEAAXPEAVCFlipManagerSignal@@_K_N@Z
 *     ?MarkAsLost@CFlipManager@@AEAAXJW4Operation@PresentHistory@1@_K@Z
 *     ?PresentCancel@CFlipManager@@QEAAJ_K@Z
 *     ?ProcessCompletedProducerPresentUpdate@CFlipManager@@QEAAXPEAVCFlipPresentUpdate@@@Z
 *     ?ProcessPendingProducerPresentUpdate@CFlipManager@@QEAAXPEAVCFlipPresentUpdate@@@Z
 *     ?ProcessSignal@CFlipManager@@QEAAXPEAVCFlipManagerSignal@@_K_N@Z
 *     ?PurgeSkippedTokens@CFlipManager@@AEAAX_K_N@Z
 * Callees:
 *     memset
 */

struct CFlipManager::PresentHistory::Entry *__fastcall CFlipManager::PresentHistory::GetNextEntry(
        CFlipManager::PresentHistory *this)
{
  __int64 v1; // rax
  __int64 v3; // rbx
  char *v4; // rdi
  __int128 v5; // xmm1
  __int128 v6; // xmm0
  __int128 v7; // xmm1
  __int128 v8; // xmm0
  _OWORD v10[6]; // [rsp+20h] [rbp-68h] BYREF

  v1 = *(unsigned int *)this;
  v3 = 88 * v1;
  *(_DWORD *)this = (unsigned __int8)(v1 + 1);
  v4 = (char *)this + 88 * v1;
  memset(v10, 0, 0x58uLL);
  v5 = v10[1];
  *(_OWORD *)(v4 + 8) = v10[0];
  v6 = v10[2];
  *(_OWORD *)(v4 + 24) = v5;
  v7 = v10[3];
  *(_OWORD *)(v4 + 40) = v6;
  v8 = v10[4];
  *(_OWORD *)(v4 + 56) = v7;
  *(_QWORD *)&v7 = *(_QWORD *)&v10[5];
  *(_OWORD *)(v4 + 72) = v8;
  *((_QWORD *)v4 + 11) = v7;
  RtlCaptureStackBackTrace(1u, 4u, (PVOID *)((char *)this + v3 + 56), 0LL);
  return (struct CFlipManager::PresentHistory::Entry *)(v4 + 8);
}
