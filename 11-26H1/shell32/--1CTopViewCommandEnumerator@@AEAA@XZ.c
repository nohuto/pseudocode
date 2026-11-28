/*
 * XREFs of ??1CTopViewCommandEnumerator@@AEAA@XZ @ 0x18024FAFC
 * Callers:
 *     ?Release@CTopViewCommandEnumerator@@UEAAKXZ @ 0x180367060 (-Release@CTopViewCommandEnumerator@@UEAAKXZ.c)
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

void __fastcall CTopViewCommandEnumerator::~CTopViewCommandEnumerator(CTopViewCommandEnumerator *this)
{
  __int64 v2; // rcx

  *(_QWORD *)this = &CTopViewCommandEnumerator::`vftable';
  v2 = *((_QWORD *)this + 7);
  *((_QWORD *)this + 7) = 0LL;
  if ( v2 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 16LL))(v2);
  CDPA_Base<IUnknown,CTContainer_PolicyRelease<IUnknown>>::~CDPA_Base<IUnknown,CTContainer_PolicyRelease<IUnknown>>((char *)this + 72);
}
