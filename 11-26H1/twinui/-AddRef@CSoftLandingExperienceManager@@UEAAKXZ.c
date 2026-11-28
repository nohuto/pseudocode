/*
 * XREFs of ?AddRef@CSoftLandingExperienceManager@@UEAAKXZ @ 0x1800A9FC0
 * Callers:
 *     ?AddRef@CSoftLandingExperienceManager@@W7EAAKXZ @ 0x180200130 (-AddRef@CSoftLandingExperienceManager@@W7EAAKXZ.c)
 *     ?AddRef@CSoftLandingExperienceManager@@WBA@EAAKXZ @ 0x180200140 (-AddRef@CSoftLandingExperienceManager@@WBA@EAAKXZ.c)
 *     ?AddRef@CSoftLandingExperienceManager@@WBI@EAAKXZ @ 0x180200150 (-AddRef@CSoftLandingExperienceManager@@WBI@EAAKXZ.c)
 *     ?AddRef@CSoftLandingExperienceManager@@WCA@EAAKXZ @ 0x180200160 (-AddRef@CSoftLandingExperienceManager@@WCA@EAAKXZ.c)
 *     ?AddRef@CSoftLandingExperienceManager@@WCI@EAAKXZ @ 0x180200170 (-AddRef@CSoftLandingExperienceManager@@WCI@EAAKXZ.c)
 *     ?AddRef@CSoftLandingExperienceManager@@WDA@EAAKXZ @ 0x180200180 (-AddRef@CSoftLandingExperienceManager@@WDA@EAAKXZ.c)
 *     ?AddRef@CSoftLandingExperienceManager@@WDI@EAAKXZ @ 0x180200190 (-AddRef@CSoftLandingExperienceManager@@WDI@EAAKXZ.c)
 *     ?AddRef@CSoftLandingExperienceManager@@WEA@EAAKXZ @ 0x1802001A0 (-AddRef@CSoftLandingExperienceManager@@WEA@EAAKXZ.c)
 * Callees:
 *     ?SafeUnknownIncrementReference@Details@WRL@Microsoft@@YAKAECJ@Z @ 0x180016D50 (-SafeUnknownIncrementReference@Details@WRL@Microsoft@@YAKAECJ@Z.c)
 */

__int64 __fastcall CSoftLandingExperienceManager::AddRef(CSoftLandingExperienceManager *this, volatile int *a2)
{
  signed __int64 v2; // rax
  signed __int64 v3; // rtt

  v2 = *((_QWORD *)this + 10);
  while ( v2 >= 0 )
  {
    if ( (_DWORD)v2 == 0x7FFFFFFF )
    {
      LODWORD(a2) = 0x7FFFFFFF;
      return (unsigned int)a2;
    }
    a2 = (volatile int *)(v2 + 1);
    v3 = v2;
    v2 = _InterlockedCompareExchange64((volatile signed __int64 *)this + 10, v2 + 1, v2);
    if ( v3 == v2 )
      return (unsigned int)a2;
  }
  LODWORD(a2) = Microsoft::WRL::Details::SafeUnknownIncrementReference((Microsoft::WRL::Details *)(2 * v2 + 16), a2);
  return (unsigned int)a2;
}
