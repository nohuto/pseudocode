/*
 * XREFs of ??_GCApplicationDataCollection@DataPersistence@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1CApplicationDataCollection@DataPersistence@@UEAA@XZ
 *     ??3@YAXPEAX@Z
 */

DataPersistence::CApplicationDataCollection *__fastcall DataPersistence::CApplicationDataCollection::`scalar deleting destructor'(
        DataPersistence::CApplicationDataCollection *this,
        char a2)
{
  DataPersistence::CApplicationDataCollection::~CApplicationDataCollection(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this);
  }
  return this;
}
