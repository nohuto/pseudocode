/*
 * XREFs of ?DetachAndDelete@CAnimationBinding@DirectComposition@@QEAAXPEAVCApplicationChannel@2@@Z
 * Callers:
 *     ?BuildBatch@CApplicationChannel@DirectComposition@@IEAA_NPEAPEAVCBatch@2@0K_NAEAVCMilCommandBatchParser@12@PEAII@Z
 *     ?CompleteDisconnection@CApplicationChannel@DirectComposition@@MEAAX_N@Z
 *     ?DeleteAddingBinding@CApplicationChannel@DirectComposition@@IEAAXPEAVCAnimationBinding@2@@Z
 *     ?NewRemovingBinding@CApplicationChannel@DirectComposition@@IEAAXPEAVCAnimationBinding@2@@Z
 *     ?SetRectangleHelper@CRectangleClipMarshaler@DirectComposition@@AEAAXPEAVCApplicationChannel@2@PEBUD2D_RECT_F@@PEA_N@Z
 *     ?Shutdown@CApplicationChannel@DirectComposition@@MEAAXXZ
 *     ?UnbindAllAnimations@CApplicationChannel@DirectComposition@@QEAAXPEAVCResourceMarshaler@2@@Z
 * Callees:
 *     ?ReleaseResource@CApplicationChannel@DirectComposition@@QEAA_KPEAVCResourceMarshaler@2@@Z
 *     _guard_dispatch_icall
 *     GreDeleteFastMutex
 */

void __fastcall DirectComposition::CAnimationBinding::DetachAndDelete(
        _DWORD *Buffer,
        struct DirectComposition::CApplicationChannel *this)
{
  _QWORD *i; // rcx
  _QWORD *j; // rcx
  struct DirectComposition::CResourceMarshaler *v6; // rax

  if ( !Buffer[2] )
  {
    goto LABEL_9;
  }
  for ( i = (_QWORD *)(*((_QWORD *)Buffer + 2) + 40LL); (_DWORD *)*i != Buffer; i = (_QWORD *)(*i + 32LL) )
  {
    ;
  }
  *i = *((_QWORD *)Buffer + 4);
  for ( j = (_QWORD *)(*((_QWORD *)Buffer + 3) + 8LL); (_DWORD *)*j != Buffer; j = (_QWORD *)(*j + 40LL) )
  {
    ;
  }
  *j = *((_QWORD *)Buffer + 5);
  if ( (Buffer[2] & 3) != 0 )
  {
    v6 = (struct DirectComposition::CResourceMarshaler *)(***((__int64 (__fastcall ****)(_QWORD))Buffer + 3))(*((_QWORD *)Buffer + 3));
    DirectComposition::CApplicationChannel::ReleaseResource(this, v6);
  }
  if ( !*((_QWORD *)this + 47) )
  {
    *((_QWORD *)this + 47) = Buffer;
    *(_OWORD *)Buffer = 0LL;
    *((_OWORD *)Buffer + 1) = 0LL;
    *((_OWORD *)Buffer + 2) = 0LL;
  }
  else
  {
LABEL_9:
    GreDeleteFastMutex((char *)Buffer);
  }
}
