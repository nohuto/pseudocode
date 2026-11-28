/*
 * XREFs of ??1CMachine@@UEAA@XZ @ 0x14003FF9C
 * Callers:
 *     ??_ECMachine@@UEAAPEAXI@Z @ 0x14003FF60 (--_ECMachine@@UEAAPEAXI@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall CMachine::~CMachine(CMachine *this)
{
  void *v1; // r8
  HKEY v3; // rcx

  v1 = (void *)*((_QWORD *)this + 8);
  *(_QWORD *)this = &CMachine::`vftable';
  if ( v1 )
  {
    HeapFree(*((HANDLE *)this + 1), 0, v1);
    *((_QWORD *)this + 8) = 0LL;
  }
  v3 = (HKEY)*((_QWORD *)this + 10);
  if ( v3 )
    RegCloseKey(v3);
  CDataStoreObject::~CDataStoreObject(this);
}
