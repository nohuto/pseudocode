/*
 * XREFs of ??_GCShellExperienceViewStateChangedEventArgs@@UEAAPEAXI@Z @ 0x180030CE0
 * Callers:
 *     <none>
 * Callees:
 *     ??1CShellExperienceViewStateChangedEventArgs@@UEAA@XZ @ 0x180030D1C (--1CShellExperienceViewStateChangedEventArgs@@UEAA@XZ.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180106438 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

CShellExperienceViewStateChangedEventArgs *__fastcall CShellExperienceViewStateChangedEventArgs::`scalar deleting destructor'(
        CShellExperienceViewStateChangedEventArgs *this,
        char a2)
{
  CShellExperienceViewStateChangedEventArgs::~CShellExperienceViewStateChangedEventArgs(this);
  if ( (a2 & 1) != 0 )
    operator delete(this, (const struct std::nothrow_t *)0x68);
  return this;
}
