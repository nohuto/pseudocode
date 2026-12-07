/*
 * XREFs of ??_ECImmersiveShellNotifier@@UEAAPEAXI@Z
 * Callers:
 *     ??_ECImmersiveShellNotifier@@WBI@EAAPEAXI@Z
 * Callees:
 *     ??1CImmersiveShellNotifier@@UEAA@XZ
 *     ??3@YAXPEAX@Z
 */

CImmersiveShellNotifier *__fastcall CImmersiveShellNotifier::`vector deleting destructor'(
        CImmersiveShellNotifier *this,
        char a2)
{
  CImmersiveShellNotifier::~CImmersiveShellNotifier(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this);
  }
  return this;
}
