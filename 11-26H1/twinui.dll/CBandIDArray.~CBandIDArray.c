/*
 * XREFs of ??1CBandIDArray@@EEAA@XZ
 * Callers:
 *     ??_GCBandIDArray@@EEAAPEAXI@Z
 * Callees:
 *     DSA_Destroy
 */

void __fastcall CBandIDArray::~CBandIDArray(CBandIDArray *this)
{
  struct _DSA *v2; // rcx

  *(_QWORD *)this = &CBandIDArray::`vftable';
  v2 = (struct _DSA *)*((_QWORD *)this + 2);
  if ( v2 )
  {
    DSA_Destroy(v2);
    *((_QWORD *)this + 2) = 0LL;
  }
  *((_DWORD *)this + 3) = -1073741823;
}
