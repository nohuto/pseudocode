/*
 * XREFs of ??_GCLanguageHandWritingRecognizeRareCharacters@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x1800F0C00
 * Callers:
 *     ??_ECLanguageHandWritingRecognizeRareCharacters@DataModel@SystemSettings@@WEA@EAAPEAXI@Z @ 0x180013C20 (--_ECLanguageHandWritingRecognizeRareCharacters@DataModel@SystemSettings@@WEA@EAAPEAXI@Z.c)
 * Callees:
 *     ??1CLanguageHandWritingRecognizeRareCharacters@DataModel@SystemSettings@@UEAA@XZ @ 0x1800EF484 (--1CLanguageHandWritingRecognizeRareCharacters@DataModel@SystemSettings@@UEAA@XZ.c)
 */

SystemSettings::DataModel::CLanguageHandWritingRecognizeRareCharacters *__fastcall SystemSettings::DataModel::CLanguageHandWritingRecognizeRareCharacters::`scalar deleting destructor'(
        SystemSettings::DataModel::CLanguageHandWritingRecognizeRareCharacters *this,
        char a2)
{
  SystemSettings::DataModel::CLanguageHandWritingRecognizeRareCharacters::~CLanguageHandWritingRecognizeRareCharacters(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
