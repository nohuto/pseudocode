/*
 * XREFs of ??1CImageFactory@@EEAA@XZ @ 0x180140EC4
 * Callers:
 *     ?Release@CImageFactory@@UEAAKXZ @ 0x180140E40 (-Release@CImageFactory@@UEAAKXZ.c)
 *     ??_ECImageFactory@@EEAAPEAXI@Z @ 0x180140E88 (--_ECImageFactory@@EEAAPEAXI@Z.c)
 * Callees:
 *     ??1CGraphicsInit@@QEAA@XZ @ 0x180141358 (--1CGraphicsInit@@QEAA@XZ.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall CImageFactory::~CImageFactory(CImageFactory *this)
{
  *(_QWORD *)this = &CImageFactory::`vftable'{for `IShellImageDataFactory'};
  *((_QWORD *)this + 1) = &CImageFactory::`vftable'{for `CEncoderInfo'};
  CGraphicsInit::~CGraphicsInit((CImageFactory *)((char *)this + 40));
  *((_QWORD *)this + 1) = &CEncoderInfo::`vftable';
  LocalFree(*((HLOCAL *)this + 3));
}
