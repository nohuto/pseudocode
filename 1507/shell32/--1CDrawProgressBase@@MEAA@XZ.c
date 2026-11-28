/*
 * XREFs of ??1CDrawProgressBase@@MEAA@XZ @ 0x1802FBC08
 * Callers:
 *     ??_ECDrawProgressBar@@UEAAPEAXI@Z @ 0x1802FBF60 (--_ECDrawProgressBar@@UEAAPEAXI@Z.c)
 *     ??_GCDrawPercentFull@@UEAAPEAXI@Z @ 0x1802FBFC0 (--_GCDrawPercentFull@@UEAAPEAXI@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall CDrawProgressBase::~CDrawProgressBase(CDrawProgressBase *this)
{
  void *v1; // rcx

  *((_DWORD *)this + 10) += 1000;
  *(_QWORD *)this = &CDrawProgressBase::`vftable';
  v1 = (void *)*((_QWORD *)this + 6);
  if ( v1 )
    CloseThemeData(v1);
}
