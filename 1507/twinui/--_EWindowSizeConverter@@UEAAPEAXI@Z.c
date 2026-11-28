/*
 * XREFs of ??_EWindowSizeConverter@@UEAAPEAXI@Z @ 0x180492958
 * Callers:
 *     ??_EWindowSizeConverter@@WBA@EAAPEAXI@Z @ 0x18015DDB0 (--_EWindowSizeConverter@@WBA@EAAPEAXI@Z.c)
 * Callees:
 *     ??1WindowSizeConverter@@UEAA@XZ @ 0x1804927AC (--1WindowSizeConverter@@UEAA@XZ.c)
 */

WindowSizeConverter *__fastcall WindowSizeConverter::`vector deleting destructor'(WindowSizeConverter *this, char a2)
{
  WindowSizeConverter::~WindowSizeConverter(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
