/*
 * XREFs of ?IsMachineOOBERunning@CATUtils@@SA_NXZ
 * Callers:
 *     ?LoadSettings@StartList@@AEAAJXZ
 * Callees:
 *     <none>
 */

bool CATUtils::IsMachineOOBERunning(void)
{
  HANDLE v0; // rax
  bool v1; // bl

  v0 = OpenMutexW(0x100000u, 0, L"Global\\Windows.Machine.OOBE");
  v1 = v0 != 0LL;
  if ( v0 )
  {
    CloseHandle(v0);
  }
  return v1;
}
