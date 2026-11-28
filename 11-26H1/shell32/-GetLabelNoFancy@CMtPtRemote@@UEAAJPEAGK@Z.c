/*
 * XREFs of ?GetLabelNoFancy@CMtPtRemote@@UEAAJPEAGK@Z @ 0x1805ABA10
 * Callers:
 *     <none>
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x180083B20 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?_UpdateGFAAndGVIInfo@CMtPtRemote@@AEAAHXZ @ 0x1805AC730 (-_UpdateGFAAndGVIInfo@CMtPtRemote@@AEAAHXZ.c)
 */

__int64 __fastcall CMtPtRemote::GetLabelNoFancy(CMtPtRemote *this, unsigned __int16 *a2, unsigned int a3)
{
  if ( (unsigned int)CMtPtRemote::_UpdateGFAAndGVIInfo(this) )
    return StringCchCopyW(a2, a3, (unsigned __int16 *)(*((_QWORD *)this + 72) + 4LL));
  *a2 = 0;
  return 2147500037LL;
}
