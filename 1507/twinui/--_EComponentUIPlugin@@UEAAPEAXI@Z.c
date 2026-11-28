/*
 * XREFs of ??_EComponentUIPlugin@@UEAAPEAXI@Z @ 0x180109018
 * Callers:
 *     ??_EComponentUIPlugin@@WCA@EAAPEAXI@Z @ 0x1801600C0 (--_EComponentUIPlugin@@WCA@EAAPEAXI@Z.c)
 * Callees:
 *     ??1ComponentUIPlugin@@UEAA@XZ @ 0x180108F38 (--1ComponentUIPlugin@@UEAA@XZ.c)
 */

ComponentUIPlugin *__fastcall ComponentUIPlugin::`vector deleting destructor'(ComponentUIPlugin *this, char a2)
{
  ComponentUIPlugin::~ComponentUIPlugin(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
