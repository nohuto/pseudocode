/*
 * XREFs of ??_EXamlLauncher@@UEAAPEAXI@Z @ 0x18036CCD0
 * Callers:
 *     <none>
 * Callees:
 *     ??1XamlLauncher@@UEAA@XZ @ 0x18036C9CC (--1XamlLauncher@@UEAA@XZ.c)
 */

XamlLauncher *__fastcall XamlLauncher::`vector deleting destructor'(XamlLauncher *this, char a2)
{
  XamlLauncher::~XamlLauncher(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
