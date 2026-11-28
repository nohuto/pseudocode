/*
 * XREFs of ??_GCDataPersistence@DataPersistence@@UEAAPEAXI@Z @ 0x1801BAB00
 * Callers:
 *     ??_ECDataPersistence@DataPersistence@@WEI@EAAPEAXI@Z @ 0x1801BAAB0 (--_ECDataPersistence@DataPersistence@@WEI@EAAPEAXI@Z.c)
 * Callees:
 *     ??3@YAXPEAX@Z @ 0x180106DB4 (--3@YAXPEAX@Z.c)
 *     ??1CDataPersistence@DataPersistence@@UEAA@XZ @ 0x1801BAA40 (--1CDataPersistence@DataPersistence@@UEAA@XZ.c)
 */

HKEY *__fastcall DataPersistence::CDataPersistence::`scalar deleting destructor'(HKEY *this, char a2)
{
  DataPersistence::CDataPersistence::~CDataPersistence(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
