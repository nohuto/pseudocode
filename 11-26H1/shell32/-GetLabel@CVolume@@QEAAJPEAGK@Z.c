/*
 * XREFs of ?GetLabel@CVolume@@QEAAJPEAGK@Z @ 0x1800D6568
 * Callers:
 *     ?_GetGVILabel@CMtPtLocal@@EEAAHPEAGK@Z @ 0x1800D5AD0 (-_GetGVILabel@CMtPtLocal@@EEAAHPEAGK@Z.c)
 *     ?_VolumeAddedOrUpdated@CMountPoint@@CAJHPEAUtagVOLUMEINFO2@@@Z @ 0x1805AB020 (-_VolumeAddedOrUpdated@CMountPoint@@CAJHPEAUtagVOLUMEINFO2@@@Z.c)
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x180083B20 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 */

__int64 __fastcall CVolume::GetLabel(CVolume *this, unsigned __int16 *a2, unsigned int a3)
{
  _RTL_CRITICAL_SECTION *v3; // rsi
  unsigned int v7; // edi
  unsigned __int16 *v8; // r8

  v3 = (_RTL_CRITICAL_SECTION *)((char *)this + 192);
  *a2 = 0;
  v7 = 0;
  EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 192));
  v8 = (unsigned __int16 *)*((_QWORD *)this + 29);
  if ( v8 )
    v7 = StringCchCopyW(a2, a3, v8);
  LeaveCriticalSection(v3);
  return v7;
}
