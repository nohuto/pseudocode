/*
 * XREFs of ??1CCscPropHelper@@QEAA@XZ @ 0x1804F2F10
 * Callers:
 *     ??1CNetFolder@@EEAA@XZ @ 0x1803016D4 (--1CNetFolder@@EEAA@XZ.c)
 *     ??1CFSFolder@@MEAA@XZ @ 0x1803F1F70 (--1CFSFolder@@MEAA@XZ.c)
 *     ?GetOfflineStatus@@YAJPEBGPEAJ@Z @ 0x18052E308 (-GetOfflineStatus@@YAJPEBGPEAJ@Z.c)
 * Callees:
 *     ?Release@?$CComTaskThread@VCCscUiComTaskContext@@@@QEAAKXZ @ 0x180208E48 (-Release@-$CComTaskThread@VCCscUiComTaskContext@@@@QEAAKXZ.c)
 *     ?TerminateThread@?$CComTaskThread@VCCscUiComTaskContext@@@@QEAAJXZ @ 0x180209668 (-TerminateThread@-$CComTaskThread@VCCscUiComTaskContext@@@@QEAAJXZ.c)
 */

void __fastcall CCscPropHelper::~CCscPropHelper(CCscPropHelper *this)
{
  __int64 v2; // rcx

  v2 = *((_QWORD *)this + 4);
  if ( v2 )
  {
    CComTaskThread<CCscUiComTaskContext>::TerminateThread(v2);
    CComTaskThread<CCscUiComTaskContext>::Release(*((char **)this + 4));
    *((_QWORD *)this + 4) = 0LL;
  }
  *(_QWORD *)this = &CComTaskContext::`vftable';
}
