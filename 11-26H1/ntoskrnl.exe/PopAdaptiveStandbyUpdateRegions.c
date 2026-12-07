/*
 * XREFs of PopAdaptiveStandbyUpdateRegions
 * Callers:
 *     PopAdaptiveStandbyPowerSettingCallback
 * Callees:
 *     Feature_AdaptiveHibernateEnhancements__private_GetVariant
 */

__int64 __fastcall PopAdaptiveStandbyUpdateRegions(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 result; // rax

  result = Feature_AdaptiveHibernateEnhancements__private_GetVariant(a1, a2, a3);
  if ( (_DWORD)result == 6 )
  {
    *(_QWORD *)((char *)&PopAdaptiveStandbyRegions + 4) = *(_QWORD *)(a1 + 4);
    HIDWORD(PopAdaptiveStandbyRegions) = *(_DWORD *)(a1 + 12);
    result = *(unsigned int *)(a1 + 16);
    LODWORD(xmmword_140E0C540) = *(_DWORD *)(a1 + 16);
  }
  else if ( (_DWORD)result == 9 )
  {
    *((_QWORD *)&xmmword_140E0C540 + 1) = *(_QWORD *)(a1 + 4);
    LODWORD(xmmword_140E0C550) = *(_DWORD *)(a1 + 12);
    DWORD1(xmmword_140E0C550) = *(_DWORD *)(a1 + 16) >> 1;
    dword_140E0C560 = *(_DWORD *)(a1 + 8);
    HIDWORD(xmmword_140E0C550) = *(_DWORD *)(a1 + 4);
    dword_140E0C564 = *(_DWORD *)(a1 + 12);
    result = *(unsigned int *)(a1 + 16);
    dword_140E0C568 = *(_DWORD *)(a1 + 16);
  }
  return result;
}
