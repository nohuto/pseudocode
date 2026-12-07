/*
 * XREFs of ?InsertQueueTail@BLTQUEUE@@AEAAXPEAU_LIST_ENTRY@@PEAVBLTENTRY@@W4BltQueueEntryAddReason@1@@Z
 * Callers:
 *     ?DiscardPendingPresent@BLTQUEUE@@AEAAXXZ
 *     ?Present@BLTQUEUE@@QEAAJPEAVDXGCONTEXT@@PEBU_D3DKMT_PRESENT@@PEBU_DXGKARG_PRESENT@@PEAVCOREDEVICEACCESS@@@Z
 *     ?ProcessBltQueue@BLTQUEUE@@AEAAJW4_QUEUEEVENT@1@PEAU__BLTWAITINFO@1@@Z
 *     ?SetQueuedPresentLimit@BLTQUEUE@@QEAAXI@Z
 * Callees:
 *     McTemplateK0xqdtqi_EtwWriteTransfer
 */

LONG __fastcall BLTQUEUE::InsertQueueTail(__int64 a1, __int64 a2, __int64 a3)
{
  _KMUTANT *v3; // rbp
  __int64 v7; // rdx
  __int64 v8; // rcx
  __int64 v9; // r8
  _QWORD *v10; // rcx
  PLARGE_INTEGER Timeout; // [rsp+20h] [rbp-58h]
  int v13; // [rsp+28h] [rbp-50h]

  v3 = (_KMUTANT *)(a1 + 160);
  KeWaitForSingleObject((PVOID)(a1 + 160), Executive, 0, 0, 0LL);
  if ( a2 == a1 + 216 && a3 && (Microsoft_Windows_DxgKrnlEnableBits & 0x100) != 0 )
  {
    v13 = *(_DWORD *)(a3 + 60);
    LODWORD(Timeout) = *(_DWORD *)(a1 + 260);
    McTemplateK0xqdtqi_EtwWriteTransfer(v8, v7, v9, *(_QWORD *)(a1 + 248), Timeout, v13);
  }
  v10 = *(_QWORD **)(a2 + 8);
  if ( *v10 != a2 )
  {
    __fastfail(3u);
  }
  *(_QWORD *)(a3 + 16) = v10;
  *(_QWORD *)(a3 + 8) = a2;
  *v10 = a3 + 8;
  *(_QWORD *)(a2 + 8) = a3 + 8;
  return KeReleaseMutex(v3, 0);
}
