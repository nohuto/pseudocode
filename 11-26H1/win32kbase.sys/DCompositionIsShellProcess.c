/*
 * XREFs of DCompositionIsShellProcess
 * Callers:
 *     DrvpDisplayConfigGetDisplayDeviceInfo
 * Callees:
 *     ?GetDefaultConnection@CConnection@DirectComposition@@SAPEAV12@XZ
 *     ?Release@CConnection@DirectComposition@@QEAAKXZ
 */

bool __fastcall DCompositionIsShellProcess(__int64 a1)
{
  bool v1; // bl
  __int64 v2; // rdx
  __int64 v3; // rcx
  struct DirectComposition::CConnection *DefaultConnection; // rdi

  v1 = 0;
  DefaultConnection = DirectComposition::CConnection::GetDefaultConnection(a1);
  if ( DefaultConnection )
  {
    v1 = PsGetCurrentProcess(v3, v2) == *((_QWORD *)DefaultConnection + 33);
    DirectComposition::CConnection::Release(DefaultConnection);
  }
  return v1;
}
