/*
 * XREFs of ??_ECImmersiveShellNotifier@@UEAAPEAXI@Z @ 0x180229850
 * Callers:
 *     ??_ECImmersiveShellNotifier@@WBI@EAAPEAXI@Z @ 0x180229800 (--_ECImmersiveShellNotifier@@WBI@EAAPEAXI@Z.c)
 * Callees:
 *     ??1CImmersiveShellNotifier@@UEAA@XZ @ 0x1800F7CB0 (--1CImmersiveShellNotifier@@UEAA@XZ.c)
 *     ??3@YAXPEAX@Z @ 0x180106DB4 (--3@YAXPEAX@Z.c)
 */

CImmersiveShellNotifier *__fastcall CImmersiveShellNotifier::`vector deleting destructor'(
        CImmersiveShellNotifier *this,
        char a2)
{
  CImmersiveShellNotifier::~CImmersiveShellNotifier(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
