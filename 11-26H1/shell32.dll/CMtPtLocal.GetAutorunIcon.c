/*
 * XREFs of ?GetAutorunIcon@CMtPtLocal@@QEAAJPEAGK@Z
 * Callers:
 *     ?GetIcon@CMtPtLocal@@UEAAIPEAGK@Z
 *     ?InitializeAutorun@CAutoplayHandler@@UEAAJPEBGK@Z
 * Callees:
 *     ?CanUseVolume@CMtPtLocal@@QEBAHXZ
 *     ?StringCchCatW@@YAJPEAG_KPEBG@Z
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z
 */

__int64 __fastcall CMtPtLocal::GetAutorunIcon(CMtPtLocal *this, unsigned __int16 *a2)
{
  __int64 v3; // rcx
  unsigned int v4; // r8d
  int v5; // r9d
  __int64 v6; // r10
  unsigned int v7; // r11d

  if ( CMtPtLocal::CanUseVolume(this) )
  {
    if ( *(_QWORD *)(*(_QWORD *)(v3 + 576) + 144LL) )
    {
      v5 = StringCchCopyW(a2, v4, (unsigned __int16 *)(v3 + 52));
      if ( v5 >= 0 )
      {
        return (unsigned int)StringCchCatW(a2, v7, *(unsigned __int16 **)(*(_QWORD *)(v6 + 576) + 144LL));
      }
    }
  }
  return (unsigned int)v5;
}
