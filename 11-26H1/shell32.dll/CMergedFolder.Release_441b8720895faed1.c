/*
 * XREFs of ?Release@CMergedFolder@@UEAAKXZ
 * Callers:
 *     ??$SafeRelease@VCCDBurnFolder@@@@YAXPEAPEAVCCDBurnFolder@@@Z
 *     ??1CCDBurnFolder@@MEAA@XZ
 *     ??1CCDBurnFolderViewCB@@EEAA@XZ
 *     ?Release@CCDBurnFolder@@UEAAKXZ
 *     ?Release@CMergedFolder@@W7EAAKXZ
 *     ?Release@CMergedFolder@@WBA@EAAKXZ
 *     ?Release@CMergedFolder@@WBI@EAAKXZ
 *     ?Release@CMergedFolder@@WCA@EAAKXZ
 *     ?Release@CMergedFolder@@WCI@EAAKXZ
 *     ?Release@CMergedFolder@@WDA@EAAKXZ
 *     ?Release@CMergedFolder@@WDI@EAAKXZ
 *     ?Release@CMergedFolder@@WEA@EAAKXZ
 *     ?Release@CMergedFolder@@WEI@EAAKXZ
 *     CCDBurnFolder_CreateInstance
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CMergedFolder::Release(CMergedFolder *this)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 20);
  if ( !v1 && this )
  {
    (*(void (__fastcall **)(CMergedFolder *, __int64))(*(_QWORD *)this + 176LL))(this, 1LL);
  }
  return v1;
}
