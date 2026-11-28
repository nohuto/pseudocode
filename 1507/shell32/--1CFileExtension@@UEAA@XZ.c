/*
 * XREFs of ??1CFileExtension@@UEAA@XZ @ 0x180016DFC
 * Callers:
 *     ?FormatForDisplay@CFormatForDisplayHelper@@UEAAJW4PROPDESC_DISPLAYTYPE@@W4tagPSFORMATAS@@AEBU_tagpropertykey@@AEBUtagPROPVARIANT@@PEAPEAGPEAH@Z @ 0x18009C890 (-FormatForDisplay@CFormatForDisplayHelper@@UEAAJW4PROPDESC_DISPLAYTYPE@@W4tagPSFORMATAS@@AEBU_ta.c)
 *     ??_ECFileExtension@@UEAAPEAXI@Z @ 0x180397140 (--_ECFileExtension@@UEAAPEAXI@Z.c)
 *     ??1CFileSysItemString@@UEAA@XZ @ 0x18043A5F8 (--1CFileSysItemString@@UEAA@XZ.c)
 *     ?HideExtension@@YAJPEAG@Z @ 0x18043B9E0 (-HideExtension@@YAJPEAG@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall CFileExtension::~CFileExtension(LPVOID *this)
{
  *this = &CFileExtension::`vftable';
  CoTaskMemFree(this[1]);
  CoTaskMemFree(this[2]);
}
