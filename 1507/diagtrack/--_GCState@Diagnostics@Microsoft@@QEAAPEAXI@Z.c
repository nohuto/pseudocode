/*
 * XREFs of ??_GCState@Diagnostics@Microsoft@@QEAAPEAXI@Z @ 0x18001A91C
 * Callers:
 *     _std::shared_ptr_Microsoft::Diagnostics::CState_::_Resetp_Microsoft::Diagnostics::CState__::_1_::catch$0 @ 0x1800DF95D (_std--shared_ptr_Microsoft--Diagnostics--CState_--_Resetp_Microsoft--Diagnostics--CState__--_1_-.c)
 * Callees:
 *     ?_Destroy@?$vector@V?$shared_ptr@VCEventBasedMetadata@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VCEventBasedMetadata@Diagnostics@Microsoft@@@std@@@2@@std@@IEAAXPEAV?$shared_ptr@VCEventBasedMetadata@Diagnostics@Microsoft@@@2@0@Z @ 0x18001E154 (-_Destroy@-$vector@V-$shared_ptr@VCEventBasedMetadata@Diagnostics@Microsoft@@@std@@V-$allocator@.c)
 */

Microsoft::Diagnostics::CState *__fastcall Microsoft::Diagnostics::CState::`scalar deleting destructor'(
        Microsoft::Diagnostics::CState *this,
        char a2)
{
  __int64 v4; // rdx

  v4 = *((_QWORD *)this + 1);
  if ( v4 )
  {
    std::vector<std::shared_ptr<Microsoft::Diagnostics::CEventBasedMetadata>>::_Destroy(this, v4, *((_QWORD *)this + 2));
    operator delete(*((void **)this + 1));
    *((_QWORD *)this + 1) = 0LL;
    *((_QWORD *)this + 2) = 0LL;
    *((_QWORD *)this + 3) = 0LL;
  }
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
