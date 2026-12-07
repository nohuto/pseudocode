/*
 * XREFs of ?FindAndDequeueFromTimeList@CApplicationChannel@DirectComposition@@IEAAXPEAVCAnimationMarshaler@2@@Z
 * Callers:
 *     ?ReleaseResource@CApplicationChannel@DirectComposition@@QEAA_KPEAVCResourceMarshaler@2@@Z
 * Callees:
 *     ?Release@CAnimationTimeList@DirectComposition@@QEAAKXZ
 */

void __fastcall DirectComposition::CApplicationChannel::FindAndDequeueFromTimeList(
        DirectComposition::CApplicationChannel *this,
        struct DirectComposition::CAnimationMarshaler *a2)
{
  __int64 v3; // rcx
  _QWORD *i; // rdx

  v3 = *((_QWORD *)a2 + 10);
  if ( v3 && (*(_DWORD *)(v3 + 24) & 3) == 1 )
  {
    for ( i = (_QWORD *)((char *)this + 504); *i != v3; i = (_QWORD *)(*i + 8LL) )
    {
      ;
    }
    *i = *(_QWORD *)(v3 + 8);
    *(_QWORD *)(v3 + 8) = 0LL;
    DirectComposition::CAnimationTimeList::Release((DirectComposition::CAnimationTimeList *)v3);
  }
}
