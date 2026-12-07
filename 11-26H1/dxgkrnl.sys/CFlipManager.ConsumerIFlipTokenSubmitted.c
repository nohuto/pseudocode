/*
 * XREFs of ?ConsumerIFlipTokenSubmitted@CFlipManager@@QEAAXPEAVCFlipManagerToken@@@Z
 * Callers:
 *     ?FlipManagerConsumerIFlipTokenSubmitted@@YAJPEAVCFlipManagerToken@@@Z
 * Callees:
 *     ?GetNextEntry@PresentHistory@CFlipManager@@QEAAAEAUEntry@12@XZ
 *     ?GetTracingId@CFlipManager@@QEAAIXZ
 *     _guard_dispatch_icall
 *     DxgkGetWin32kImportTable
 */

void __fastcall CFlipManager::ConsumerIFlipTokenSubmitted(
        CFlipManager::PresentHistory **this,
        struct CFlipManagerToken *a2)
{
  int v4; // esi
  unsigned int TracingId; // eax
  __int64 v6; // r9
  CFlipManager::PresentHistory *v7; // rcx
  struct CFlipManager::PresentHistory::Entry *NextEntry; // rax

  if ( !*((_BYTE *)this + 32) )
  {
    v4 = *(_DWORD *)(*(_QWORD *)(*((_QWORD *)a2 + 10) + 104LL) + 52LL);
    DxgkGetWin32kImportTable();
    TracingId = CFlipManager::GetTracingId((CFlipManager *)this);
    (*(void (__fastcall **)(_QWORD, _QWORD))(v6 + 200))(TracingId, *((_QWORD *)a2 + 12));
    v7 = this[3];
    if ( v7 )
    {
      NextEntry = CFlipManager::PresentHistory::GetNextEntry(v7);
      *((_QWORD *)NextEntry + 3) = *((_QWORD *)a2 + 14);
      *((_QWORD *)NextEntry + 2) = *((_QWORD *)a2 + 12);
      if ( v4 )
      {
        *((_DWORD *)NextEntry + 10) = 4;
      }
      else
      {
        *((_DWORD *)NextEntry + 10) = 3;
      }
    }
  }
}
