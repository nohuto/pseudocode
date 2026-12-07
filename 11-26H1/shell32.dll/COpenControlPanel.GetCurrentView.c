/*
 * XREFs of ?GetCurrentView@COpenControlPanel@@UEAAJPEAW4CPVIEW@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?CPL_GetPreferredView@@YA?AW4CPVIEW@@XZ
 */

__int64 __fastcall COpenControlPanel::GetCurrentView(COpenControlPanel *this, enum CPVIEW *a2)
{
  unsigned int v3; // ebx
  enum CPVIEW v4; // eax

  if ( a2 )
  {
    v3 = 0;
    LOBYTE(v4) = CPL_GetPreferredView();
    *a2 = v4;
  }
  else
  {
    return (unsigned int)-2147024809;
  }
  return v3;
}
