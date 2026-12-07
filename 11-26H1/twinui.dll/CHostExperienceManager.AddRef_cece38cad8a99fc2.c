/*
 * XREFs of ?AddRef@CHostExperienceManager@@UEAAKXZ
 * Callers:
 *     ?AddRef@CHostExperienceManager@@W7EAAKXZ
 *     ?AddRef@CHostExperienceManager@@WBA@EAAKXZ
 *     ?AddRef@CHostExperienceManager@@WBI@EAAKXZ
 *     ?AddRef@CHostExperienceManager@@WCA@EAAKXZ
 *     ?AddRef@CHostExperienceManager@@WCI@EAAKXZ
 * Callees:
 *     ?SafeUnknownIncrementReference@Details@WRL@Microsoft@@YAKAECJ@Z
 */

__int64 __fastcall CHostExperienceManager::AddRef(CHostExperienceManager *this, volatile int *a2)
{
  signed __int64 v2; // rax
  signed __int64 v4; // rtt

  v2 = *((_QWORD *)this + 10);
  while ( 1 )
  {
    if ( v2 < 0 )
    {
      LODWORD(a2) = Microsoft::WRL::Details::SafeUnknownIncrementReference((Microsoft::WRL::Details *)(2 * v2 + 16), a2);
      return (unsigned int)a2;
    }
    if ( (_DWORD)v2 == 0x7FFFFFFF )
    {
      break;
    }
    a2 = (volatile int *)(v2 + 1);
    v4 = v2;
    v2 = _InterlockedCompareExchange64((volatile signed __int64 *)this + 10, v2 + 1, v2);
    if ( v4 == v2 )
    {
      return (unsigned int)a2;
    }
  }
  LODWORD(a2) = 0x7FFFFFFF;
  return (unsigned int)a2;
}
