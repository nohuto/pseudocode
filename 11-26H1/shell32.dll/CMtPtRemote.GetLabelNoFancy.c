/*
 * XREFs of ?GetLabelNoFancy@CMtPtRemote@@UEAAJPEAGK@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_UpdateGFAAndGVIInfo@CMtPtRemote@@AEAAHXZ
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z
 */

__int64 __fastcall CMtPtRemote::GetLabelNoFancy(CMtPtRemote *this, unsigned __int16 *a2, unsigned int a3)
{
  if ( (unsigned int)CMtPtRemote::_UpdateGFAAndGVIInfo(this) )
  {
    return StringCchCopyW(a2, a3, (unsigned __int16 *)(*((_QWORD *)this + 72) + 4LL));
  }
  *a2 = 0;
  return 2147500037LL;
}
