/*
 * XREFs of ?ShouldDefer@CBatch@DirectComposition@@QEAA_N_KPEA_NPEAW4DeferReason@12@@Z
 * Callers:
 *     ?KeepOrDeferBatches@CConnection@DirectComposition@@AEAAX_KPEAPEAVCBatch@2@@Z
 *     ?UpdateSynchronizationObjects@CConnection@DirectComposition@@AEAAXPEAVCBatch@2@@Z
 * Callees:
 *     ?IsReady@CSynchronizationInfo@DirectComposition@@QEBA_NXZ
 *     ?IsWaitingForChannelEvent@CApplicationChannel@DirectComposition@@QEAA_NXZ
 *     ?ShouldDeferUntilEventsSignaled@CBatch@DirectComposition@@AEAA_NXZ
 *     ?WaitingForEffectCompile@CBatch@DirectComposition@@AEAA_NXZ
 */

char __fastcall DirectComposition::CBatch::ShouldDefer(
        DirectComposition::CBatch *this,
        unsigned __int64 a2,
        bool *a3,
        enum DirectComposition::CBatch::DeferReason *a4)
{
  __int64 v7; // rax
  __int64 v8; // rcx
  unsigned __int64 v9; // rax
  __int64 v10; // rax
  __int64 v11; // rcx
  __int64 v12; // rcx

  if ( (*((_BYTE *)this + 32) & 1) == 0 )
  {
    v7 = *((_QWORD *)this + 1);
    v8 = *(_QWORD *)(v7 + 2792);
    *(_QWORD *)(v7 + 2792) = 0LL;
    if ( v8 )
    {
      *((_QWORD *)this + 12) = v8;
    }
  }
  if ( *((_DWORD *)this + 5) != 5 )
  {
    if ( *(_BYTE *)(*((_QWORD *)this + 1) + 49LL) )
    {
      *(_DWORD *)a4 = 1;
      return 1;
    }
    if ( *(_BYTE *)(*((_QWORD *)this + 1) + 266LL) )
    {
      *(_DWORD *)a4 = 2;
      goto LABEL_26;
    }
    if ( (*((_BYTE *)this + 32) & 9) == 0 )
    {
      v9 = *((_QWORD *)this + 7);
      if ( v9 )
      {
        if ( a2 && v9 > a2 )
        {
          *(_DWORD *)a4 = 3;
          goto LABEL_26;
        }
      }
    }
    v10 = *((_QWORD *)this + 5);
    if ( v10 && *(_DWORD *)(v10 + 16) )
    {
      *(_DWORD *)a4 = 4;
      return 1;
    }
    if ( DirectComposition::CBatch::WaitingForEffectCompile(this) )
    {
      *(_DWORD *)a4 = 9;
      return 1;
    }
    if ( DirectComposition::CApplicationChannel::IsWaitingForChannelEvent(*((DirectComposition::CApplicationChannel **)this
                                                                          + 1)) )
    {
      *(_DWORD *)a4 = 8;
      return 1;
    }
    if ( DirectComposition::CBatch::ShouldDeferUntilEventsSignaled(this) )
    {
      *(_DWORD *)a4 = 5;
      goto LABEL_26;
    }
    v11 = *((_QWORD *)this + 10);
    if ( v11 && !DirectComposition::CSynchronizationInfo::IsReady((DirectComposition::CSynchronizationInfo *)(v11 + 24)) )
    {
      v12 = *((_QWORD *)this + 10);
      *(_DWORD *)a4 = 6;
      if ( *(_BYTE *)(v12 + 33) )
      {
        return 1;
      }
LABEL_26:
      *a3 = 1;
      return 1;
    }
  }
  *(_DWORD *)a4 = 0;
  return 0;
}
