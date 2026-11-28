/*
 * XREFs of ?Release@CStandardEnum@@UEAAKXZ @ 0x1805406C0
 * Callers:
 *     ??1CStandardEnum@@UEAA@XZ @ 0x180540324 (--1CStandardEnum@@UEAA@XZ.c)
 *     ?Clone@CStandardEnum@@UEAAJPEAPEAVIEnumGeneric@@@Z @ 0x1805403F0 (-Clone@CStandardEnum@@UEAAJPEAPEAVIEnumGeneric@@@Z.c)
 * Callees:
 *     ??_ECStandardEnum@@UEAAPEAXI@Z @ 0x1805403B0 (--_ECStandardEnum@@UEAAPEAXI@Z.c)
 */

__int64 __fastcall CStandardEnum::Release(CStandardEnum *this)
{
  bool v1; // zf
  unsigned int v2; // ebx

  v1 = (*((_DWORD *)this + 2))-- == 1;
  v2 = *((_DWORD *)this + 2);
  if ( v1 )
    CStandardEnum::`vector deleting destructor'(this, 1);
  return v2;
}
