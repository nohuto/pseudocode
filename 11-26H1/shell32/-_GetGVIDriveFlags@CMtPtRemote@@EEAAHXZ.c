/*
 * XREFs of ?_GetGVIDriveFlags@CMtPtRemote@@EEAAHXZ @ 0x1805AC0A0
 * Callers:
 *     <none>
 * Callees:
 *     ?_UpdateGFAAndGVIInfo@CMtPtRemote@@AEAAHXZ @ 0x1805AC730 (-_UpdateGFAAndGVIInfo@CMtPtRemote@@AEAAHXZ.c)
 */

__int64 __fastcall CMtPtRemote::_GetGVIDriveFlags(CMtPtRemote *this)
{
  unsigned int v2; // ebx
  _DWORD *v3; // rdx

  v2 = 0;
  if ( (unsigned int)CMtPtRemote::_UpdateGFAAndGVIInfo(this) )
  {
    v3 = (_DWORD *)*((_QWORD *)this + 72);
    if ( v3[36] )
    {
      v2 = (v3[20] & 0x10) != 0 ? 0x2000 : 0;
      if ( v3[19] > 0xCu )
        v2 = (v3[20] & 0x10) != 0 ? 8224 : 32;
      if ( (v3[20] & 8) != 0 )
        v2 |= 0x800u;
    }
  }
  return v2;
}
