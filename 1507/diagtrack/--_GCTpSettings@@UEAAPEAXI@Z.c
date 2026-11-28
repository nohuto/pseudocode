/*
 * XREFs of ??_GCTpSettings@@UEAAPEAXI@Z @ 0x1800D12D0
 * Callers:
 *     <none>
 * Callees:
 *     ??1CTpSettings@@UEAA@XZ @ 0x1800D1308 (--1CTpSettings@@UEAA@XZ.c)
 */

CTpSettings *__fastcall CTpSettings::`scalar deleting destructor'(CTpSettings *this, char a2)
{
  CTpSettings::~CTpSettings(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
