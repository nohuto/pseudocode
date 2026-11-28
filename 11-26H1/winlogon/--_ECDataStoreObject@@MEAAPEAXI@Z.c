/*
 * XREFs of ??_ECDataStoreObject@@MEAAPEAXI@Z @ 0x140062EC0
 * Callers:
 *     <none>
 * Callees:
 *     ??1CDataStoreObject@@MEAA@XZ @ 0x14004ED2C (--1CDataStoreObject@@MEAA@XZ.c)
 *     ??3@YAXPEAX_K@Z @ 0x1400556AC (--3@YAXPEAX_K@Z.c)
 */

CDataStoreObject *__fastcall CDataStoreObject::`vector deleting destructor'(CDataStoreObject *this, char a2)
{
  CDataStoreObject::~CDataStoreObject(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
