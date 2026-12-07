/*
 * XREFs of ?HRLoadString@@YAJPEAUHINSTANCE__@@IPEAGH@Z
 * Callers:
 *     ?_EnsureStatusView@COperationStatusService@@AEAAJXZ
 * Callees:
 *     ResultFromKnownLastError
 */

__int64 __fastcall HRLoadString(HINSTANCE a1, UINT a2, unsigned __int16 *a3)
{
  unsigned int v3; // ebx

  v3 = 0;
  if ( !LoadStringW(g_hinst, a2, a3, 260) )
  {
    return (unsigned int)ResultFromKnownLastError();
  }
  return v3;
}
