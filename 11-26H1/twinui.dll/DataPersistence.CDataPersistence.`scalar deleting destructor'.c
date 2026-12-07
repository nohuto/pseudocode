/*
 * XREFs of ??_GCDataPersistence@DataPersistence@@UEAAPEAXI@Z
 * Callers:
 *     ??_ECDataPersistence@DataPersistence@@WEI@EAAPEAXI@Z
 * Callees:
 *     ??1CDataPersistence@DataPersistence@@UEAA@XZ
 *     ??3@YAXPEAX@Z
 */

HKEY *__fastcall DataPersistence::CDataPersistence::`scalar deleting destructor'(HKEY *this, char a2)
{
  DataPersistence::CDataPersistence::~CDataPersistence(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this);
  }
  return this;
}
