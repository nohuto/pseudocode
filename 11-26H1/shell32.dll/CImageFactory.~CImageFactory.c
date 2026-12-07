/*
 * XREFs of ??1CImageFactory@@EEAA@XZ
 * Callers:
 *     ??_ECImageFactory@@EEAAPEAXI@Z
 *     ?Release@CImageFactory@@UEAAKXZ
 * Callees:
 *     ??1CGraphicsInit@@QEAA@XZ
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
