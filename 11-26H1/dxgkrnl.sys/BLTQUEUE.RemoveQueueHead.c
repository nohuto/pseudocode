/*
 * XREFs of ?RemoveQueueHead@BLTQUEUE@@AEAAPEAVBLTENTRY@@PEAU_LIST_ENTRY@@@Z
 * Callers:
 *     ?Present@BLTQUEUE@@QEAAJPEAVDXGCONTEXT@@PEBU_D3DKMT_PRESENT@@PEBU_DXGKARG_PRESENT@@PEAVCOREDEVICEACCESS@@@Z
 *     ?ProcessBltQueue@BLTQUEUE@@AEAAJW4_QUEUEEVENT@1@PEAU__BLTWAITINFO@1@@Z
 * Callees:
 *     McTemplateK0pqq_EtwWriteTransfer
 */

_LIST_ENTRY **__fastcall BLTQUEUE::RemoveQueueHead(BLTQUEUE *this, struct _LIST_ENTRY *a2)
{
  _KMUTANT *v2; // rbp
  __int64 v5; // rcx
  __int64 v6; // r8
  _LIST_ENTRY *Flink; // rbx
  _LIST_ENTRY **p_Blink; // rbx
  _LIST_ENTRY *v10; // rax
  PLARGE_INTEGER Timeout; // [rsp+20h] [rbp-38h]
  int v12; // [rsp+28h] [rbp-30h]

  v2 = (_KMUTANT *)((char *)this + 160);
  KeWaitForSingleObject((char *)this + 160, Executive, 0, 0, 0LL);
  Flink = a2->Flink;
  if ( a2->Flink == a2 )
  {
    p_Blink = 0LL;
  }
  else
  {
    if ( Flink->Blink != a2 || (v10 = Flink->Flink, Flink->Flink->Blink != Flink) )
    {
      __fastfail(3u);
    }
    a2->Flink = v10;
    p_Blink = &Flink[-1].Blink;
    v10->Blink = a2;
  }
  if ( a2 == (struct _LIST_ENTRY *)((char *)this + 216) && p_Blink && (Microsoft_Windows_DxgKrnlEnableBits & 0x100) != 0 )
  {
    v12 = *((_DWORD *)p_Blink + 15);
    LODWORD(Timeout) = *((_DWORD *)this + 65);
    McTemplateK0pqq_EtwWriteTransfer(v5, &EventBltQueueRemoveEntry, v6, *((_QWORD *)this + 31), Timeout, v12);
  }
  KeReleaseMutex(v2, 0);
  return p_Blink;
}
