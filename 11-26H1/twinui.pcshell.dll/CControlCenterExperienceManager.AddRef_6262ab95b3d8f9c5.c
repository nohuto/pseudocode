/*
 * XREFs of ?AddRef@CControlCenterExperienceManager@@UEAAKXZ
 * Callers:
 *     ?AddRef@CControlCenterExperienceManager@@W7EAAKXZ
 *     ?AddRef@CControlCenterExperienceManager@@WBA@EAAKXZ
 *     ?AddRef@CControlCenterExperienceManager@@WBI@EAAKXZ
 *     ?AddRef@CControlCenterExperienceManager@@WCA@EAAKXZ
 *     ?AddRef@CControlCenterExperienceManager@@WCI@EAAKXZ
 *     ?AddRef@CControlCenterExperienceManager@@WDA@EAAKXZ
 *     ?AddRef@CControlCenterExperienceManager@@WDI@EAAKXZ
 *     ?AddRef@CControlCenterExperienceManager@@WEA@EAAKXZ
 *     ?AddRef@CControlCenterExperienceManager@@WEI@EAAKXZ
 *     ?AddRef@CControlCenterExperienceManager@@WFA@EAAKXZ
 * Callees:
 *     ?SafeUnknownIncrementReference@Details@WRL@Microsoft@@YAKAECJ@Z
 */

__int64 __fastcall CControlCenterExperienceManager::AddRef(CControlCenterExperienceManager *this, volatile int *a2)
{
  signed __int64 v2; // rax
  signed __int64 v3; // rtt

  v2 = *((_QWORD *)this + 12);
  while ( v2 >= 0 )
  {
    if ( (_DWORD)v2 == 0x7FFFFFFF )
    {
      LODWORD(a2) = 0x7FFFFFFF;
      return (unsigned int)a2;
    }
    a2 = (volatile int *)(v2 + 1);
    v3 = v2;
    v2 = _InterlockedCompareExchange64((volatile signed __int64 *)this + 12, v2 + 1, v2);
    if ( v3 == v2 )
    {
      return (unsigned int)a2;
    }
  }
  LODWORD(a2) = Microsoft::WRL::Details::SafeUnknownIncrementReference((Microsoft::WRL::Details *)(2 * v2 + 16), a2);
  return (unsigned int)a2;
}
