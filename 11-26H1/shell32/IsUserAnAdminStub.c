/*
 * XREFs of IsUserAnAdminStub @ 0x18021F0F0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

BOOL __stdcall IsUserAnAdminStub()
{
  DWORD LastError; // ebx
  BOOL v1; // edi

  LastError = GetLastError();
  v1 = IsUserAnAdmin();
  SetLastError(LastError);
  return v1;
}
