/*
 * XREFs of ?InsertQueueHead@BLTQUEUE@@AEAAXPEAU_LIST_ENTRY@@PEAVBLTENTRY@@W4BltQueueEntryAddReason@1@@Z
 * Callers:
 *     ?Present@BLTQUEUE@@QEAAJPEAVDXGCONTEXT@@PEBU_D3DKMT_PRESENT@@PEBU_DXGKARG_PRESENT@@PEAVCOREDEVICEACCESS@@@Z
 *     ?ProcessBltQueue@BLTQUEUE@@AEAAJW4_QUEUEEVENT@1@PEAU__BLTWAITINFO@1@@Z
 * Callees:
 *     McTemplateK0xqdtqi_EtwWriteTransfer
 */

LONG __fastcall BLTQUEUE::InsertQueueHead(__int64 a1, struct _LIST_ENTRY *a2, __int64 a3, __int64 a4)
{
  _KMUTANT *v4; // rbp
  __int64 v8; // rdx
  __int64 v9; // rcx
  __int64 v10; // r8
  _LIST_ENTRY *Flink; // rcx
  PLARGE_INTEGER Timeout; // [rsp+20h] [rbp-58h]
  int v14; // [rsp+28h] [rbp-50h]

  v4 = (_KMUTANT *)(a1 + 160);
  KeWaitForSingleObject((PVOID)(a1 + 160), Executive, 0, 0, 0LL);
  if ( a2 == (struct _LIST_ENTRY *)(a1 + 216) && a3 && (Microsoft_Windows_DxgKrnlEnableBits & 0x100) != 0 )
  {
    v14 = *(_DWORD *)(a3 + 60);
    LODWORD(Timeout) = *(_DWORD *)(a1 + 260);
    McTemplateK0xqdtqi_EtwWriteTransfer(v9, v8, v10, *(_QWORD *)(a1 + 248), Timeout, v14);
  }
  Flink = a2->Flink;
  if ( a2->Flink->Blink != a2 )
  {
    __fastfail(3u);
  }
  *(_QWORD *)(a3 + 16) = a2;
  *(_QWORD *)(a3 + 8) = Flink;
  Flink->Blink = (_LIST_ENTRY *)(a3 + 8);
  a2->Flink = (_LIST_ENTRY *)(a3 + 8);
  return KeReleaseMutex(v4, 0);
}
