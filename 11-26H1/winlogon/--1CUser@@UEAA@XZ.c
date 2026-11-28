/*
 * XREFs of ??1CUser@@UEAA@XZ @ 0x14004EC2C
 * Callers:
 *     ??_ECUser@@UEAAPEAXI@Z @ 0x140045D00 (--_ECUser@@UEAAPEAXI@Z.c)
 * Callees:
 *     ?CleanUp@CUser@@AEAAXXZ @ 0x14004A3EC (-CleanUp@CUser@@AEAAXXZ.c)
 */

void __fastcall CUser::~CUser(HANDLE *this)
{
  *this = &CUser::`vftable';
  CUser::CleanUp(this);
  CDataStoreObject::~CDataStoreObject((CDataStoreObject *)this);
}
