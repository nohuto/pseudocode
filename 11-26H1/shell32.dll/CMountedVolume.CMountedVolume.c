/*
 * XREFs of ??0CMountedVolume@@QEAA@XZ
 * Callers:
 *     CMountedVolume_CreateInstance
 * Callees:
 *     <none>
 */

CMountedVolume *__fastcall CMountedVolume::CMountedVolume(CMountedVolume *this)
{
  *((_DWORD *)this + 4) = 1;
  *(_QWORD *)this = &CMountedVolume::`vftable'{for `IMountedVolume'};
  *((_QWORD *)this + 1) = &CMountedVolume::`vftable'{for `IDataObject'};
  *((_WORD *)this + 10) = 0;
  return this;
}
