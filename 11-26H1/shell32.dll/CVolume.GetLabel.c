/*
 * XREFs of ?GetLabel@CVolume@@QEAAJPEAGK@Z
 * Callers:
 *     ?_GetGVILabel@CMtPtLocal@@EEAAHPEAGK@Z
 *     ?_VolumeAddedOrUpdated@CMountPoint@@CAJHPEAUtagVOLUMEINFO2@@@Z
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z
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
  {
    v7 = StringCchCopyW(a2, a3, v8);
  }
  LeaveCriticalSection(v3);
  return v7;
}
