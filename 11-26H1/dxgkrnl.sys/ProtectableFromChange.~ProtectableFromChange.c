/*
 * XREFs of ??1ProtectableFromChange@@UEAA@XZ
 * Callers:
 *     ??1DMMVIDPNTOPOLOGY@@UEAA@XZ
 *     ??_EProtectableFromChange@@UEAAPEAXI@Z
 * Callees:
 *     ??3?$DXGQUOTAALLOCATOR@$0BAA@$0GNGCEDEG@@@SAXPEAX@Z
 */

void __fastcall ProtectableFromChange::~ProtectableFromChange(ProtectableFromChange *this)
{
  void *v2; // rcx

  *((_QWORD *)this + 8) = &Vector<unsigned __int64>::`vftable';
  DXGQUOTAALLOCATOR<256,1835156294>::operator delete(*((void **)this + 11));
  v2 = (void *)*((_QWORD *)this + 6);
  *((_QWORD *)this + 3) = &Vector<unsigned __int64>::`vftable';
  DXGQUOTAALLOCATOR<256,1835156294>::operator delete(v2);
}
