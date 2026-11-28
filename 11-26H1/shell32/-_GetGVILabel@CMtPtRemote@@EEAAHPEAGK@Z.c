/*
 * XREFs of ?_GetGVILabel@CMtPtRemote@@EEAAHPEAGK@Z @ 0x1805AC110
 * Callers:
 *     ?_GetGVILabelOrMixedCaseFromReg@CMtPtRemote@@EEAAHPEAGK@Z @ 0x1805AC170 (-_GetGVILabelOrMixedCaseFromReg@CMtPtRemote@@EEAAHPEAGK@Z.c)
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x180083B20 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?_UpdateGFAAndGVIInfo@CMtPtRemote@@AEAAHXZ @ 0x1805AC730 (-_UpdateGFAAndGVIInfo@CMtPtRemote@@AEAAHXZ.c)
 */

__int64 __fastcall CMtPtRemote::_GetGVILabel(CMtPtRemote *this, unsigned __int16 *a2, unsigned int a3)
{
  unsigned int v6; // ebx
  __int64 v7; // r8

  *a2 = 0;
  v6 = 0;
  if ( (unsigned int)CMtPtRemote::_UpdateGFAAndGVIInfo(this) )
  {
    v7 = *((_QWORD *)this + 72);
    if ( *(_DWORD *)(v7 + 144) )
      LOBYTE(v6) = (int)StringCchCopyW(a2, a3, (unsigned __int16 *)(v7 + 4)) >= 0;
  }
  return v6;
}
