/*
 * XREFs of ??_GCBriefcasePropertyStore@@AEAAPEAXI@Z @ 0x1802C8038
 * Callers:
 *     ?Release@CBriefcasePropertyStore@@UEAAKXZ @ 0x1802C99A0 (-Release@CBriefcasePropertyStore@@UEAAKXZ.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18005D148 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ??$SafeRelease@VCBriefcase@@@@YAXPEAPEAVCBriefcase@@@Z @ 0x1802C7A3C (--$SafeRelease@VCBriefcase@@@@YAXPEAPEAVCBriefcase@@@Z.c)
 *     ?_ReleaseBriefcaseStorage@CBriefcase@@AEAAJXZ @ 0x1802C9FDC (-_ReleaseBriefcaseStorage@CBriefcase@@AEAAJXZ.c)
 */

CBriefcasePropertyStore *__fastcall CBriefcasePropertyStore::`scalar deleting destructor'(
        CBriefcasePropertyStore *this)
{
  bool v1; // zf

  v1 = *((_DWORD *)this + 10) == 0;
  *(_QWORD *)this = &CBriefcasePropertyStore::`vftable'{for `IPropertyStore'};
  *((_QWORD *)this + 1) = &CBriefcasePropertyStore::`vftable'{for `IObjectWithClassIdentity'};
  if ( !v1 )
    CBriefcase::_ReleaseBriefcaseStorage(*((CBriefcase **)this + 3));
  SafeRelease<CBriefcase>((CFSFolder **)this + 3);
  CoTaskMemFree(*((LPVOID *)this + 4));
  CZeroInitNew::operator delete(this);
  return this;
}
