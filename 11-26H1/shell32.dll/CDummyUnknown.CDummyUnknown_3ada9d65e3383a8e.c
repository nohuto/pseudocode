/*
 * XREFs of ??0CDummyUnknown@@QEAA@AEBU_GUID@@@Z
 * Callers:
 *     ?BindCtx_AddSkipBindCtx@@YAJPEAUIBindCtx@@AEBU_GUID@@PEAPEAU1@@Z
 * Callees:
 *     <none>
 */

CDummyUnknown *__fastcall CDummyUnknown::CDummyUnknown(CDummyUnknown *this, const struct _GUID *a2)
{
  CDummyUnknown *result; // rax
  __int128 v3; // xmm0

  *((_DWORD *)this + 6) = 1;
  *(_QWORD *)this = &CDummyUnknown::`vftable'{for `IOleWindow'};
  *((_QWORD *)this + 1) = &CDummyUnknown::`vftable'{for `IPersist'};
  *((_QWORD *)this + 2) = &CDummyUnknown::`vftable'{for `IObjectWithFolderEnumMode'};
  result = this;
  *((_QWORD *)this + 4) = 0LL;
  v3 = (__int128)*a2;
  *((_DWORD *)this + 14) = 0;
  *(_OWORD *)((char *)this + 40) = v3;
  return result;
}
