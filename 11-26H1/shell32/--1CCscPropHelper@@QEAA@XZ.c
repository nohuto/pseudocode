/*
 * XREFs of ??1CCscPropHelper@@QEAA@XZ @ 0x180551BB0
 * Callers:
 *     ?GetOfflineStatus@@YAJPEBGPEAJ@Z @ 0x180552070 (-GetOfflineStatus@@YAJPEBGPEAJ@Z.c)
 *     _GetOfflineStatus_::_1_::dtor$0 @ 0x1805D99DC (_GetOfflineStatus_--_1_--dtor$0.c)
 * Callees:
 *     ?Release@?$CComTaskThread@VCCscUiComTaskContext@@@@QEAAKXZ @ 0x180304998 (-Release@-$CComTaskThread@VCCscUiComTaskContext@@@@QEAAKXZ.c)
 *     ?TerminateThread@?$CComTaskThread@VCCscUiComTaskContext@@@@QEAAJXZ @ 0x180305890 (-TerminateThread@-$CComTaskThread@VCCscUiComTaskContext@@@@QEAAJXZ.c)
 */

void __fastcall CCscPropHelper::~CCscPropHelper(CCscPropHelper *this)
{
  __int64 v2; // rcx

  v2 = *((_QWORD *)this + 4);
  if ( v2 )
  {
    CComTaskThread<CCscUiComTaskContext>::TerminateThread(v2);
    CComTaskThread<CCscUiComTaskContext>::Release(*((volatile signed __int32 **)this + 4));
    *((_QWORD *)this + 4) = 0LL;
  }
  *(_QWORD *)this = &CComTaskContext::`vftable';
}
