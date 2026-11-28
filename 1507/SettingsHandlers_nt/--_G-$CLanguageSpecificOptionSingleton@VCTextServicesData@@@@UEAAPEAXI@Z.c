/*
 * XREFs of ??_G?$CLanguageSpecificOptionSingleton@VCTextServicesData@@@@UEAAPEAXI@Z @ 0x180110D70
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$CLanguageSpecificOptionSingleton@VCTextServicesData@@@@UEAA@XZ @ 0x180009078 (--1-$CLanguageSpecificOptionSingleton@VCTextServicesData@@@@UEAA@XZ.c)
 */

_QWORD *__fastcall CLanguageSpecificOptionSingleton<CTextServicesData>::`scalar deleting destructor'(
        _QWORD *a1,
        char a2)
{
  CLanguageSpecificOptionSingleton<CTextServicesData>::~CLanguageSpecificOptionSingleton<CTextServicesData>(a1);
  if ( (a2 & 1) != 0 )
    operator delete(a1);
  return a1;
}
