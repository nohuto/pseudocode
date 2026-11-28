/*
 * XREFs of ??1CDrvExtIconBase@@EEAA@XZ @ 0x18016ACBC
 * Callers:
 *     ??_ECDrvExtIconBase@@EEAAPEAXI@Z @ 0x18016AC80 (--_ECDrvExtIconBase@@EEAAPEAXI@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall CDrvExtIconBase::~CDrvExtIconBase(CDrvExtIconBase *this)
{
  *(_QWORD *)this = &CDrvExtIconBase::`vftable'{for `IExtractIconA'};
  *((_QWORD *)this + 1) = &CDrvExtIconBase::`vftable'{for `IExtractIconW'};
  LocalFree(*((HLOCAL *)this + 3));
  *(_QWORD *)this = &CExtractIconBase::`vftable'{for `IExtractIconA'};
  *((_QWORD *)this + 1) = &CDrvExtIconBase::`vftable'{for `IExtractIconW'};
}
