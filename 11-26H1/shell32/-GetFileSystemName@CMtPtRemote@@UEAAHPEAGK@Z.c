/*
 * XREFs of ?GetFileSystemName@CMtPtRemote@@UEAAHPEAGK@Z @ 0x1805AB9B0
 * Callers:
 *     <none>
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x180083B20 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?_UpdateGFAAndGVIInfo@CMtPtRemote@@AEAAHXZ @ 0x1805AC730 (-_UpdateGFAAndGVIInfo@CMtPtRemote@@AEAAHXZ.c)
 */

__int64 __fastcall CMtPtRemote::GetFileSystemName(CMtPtRemote *this, unsigned __int16 *a2, unsigned int a3)
{
  unsigned int v6; // ebx
  __int64 v7; // r8

  *a2 = 0;
  v6 = 0;
  if ( (unsigned int)CMtPtRemote::_UpdateGFAAndGVIInfo(this) )
  {
    v7 = *((_QWORD *)this + 72);
    if ( *(_DWORD *)(v7 + 144) )
      LOBYTE(v6) = (int)StringCchCopyW(a2, a3, (unsigned __int16 *)(v7 + 84)) >= 0;
  }
  return v6;
}
