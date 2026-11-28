/*
 * XREFs of ??_ECLauncherText@@UEAAPEAXI@Z @ 0x18012D8A0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

CLauncherText *__fastcall CLauncherText::`vector deleting destructor'(CLauncherText *this, char a2)
{
  DirectUI::RichText::~RichText(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
