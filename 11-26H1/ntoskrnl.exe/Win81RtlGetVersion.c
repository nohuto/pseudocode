/*
 * XREFs of Win81RtlGetVersion
 * Callers:
 *     <none>
 * Callees:
 *     RtlGetVersion
 */

__int64 __fastcall Win81RtlGetVersion(_OSVERSIONINFOW *a1)
{
  NTSTATUS Version; // ecx
  int v3; // edx

  Version = RtlGetVersion(a1);
  if ( Version >= 0 )
  {
    a1->dwMajorVersion = 6;
    a1->szCSDVersion[0] = 0;
    v3 = a1->dwOSVersionInfoSize - 284;
    a1->dwMinorVersion = 3;
    a1->dwBuildNumber = 9600;
    if ( (v3 & 0xFFFFFFF7) == 0 )
    {
      a1[1].dwOSVersionInfoSize = 0;
    }
  }
  return (unsigned int)Version;
}
