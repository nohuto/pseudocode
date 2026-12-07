/*
 * XREFs of EditionUpdateRemoteLights
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __fastcall EditionUpdateRemoteLights(int a1, int a2, __int64 a3)
{
  __int64 UserSessionState; // rax
  int v4; // edx
  int v5; // ecx
  __int64 v6; // r8
  void *InputBuffer; // rdi
  int v8; // edx
  int v9; // ecx
  __int64 v10; // r8
  _IO_STATUS_BLOCK *IoStatusBlock; // rbx
  int v12; // edx
  int v13; // ecx
  __int64 v14; // r8
  __int64 v15; // rax

  UserSessionState = W32GetUserSessionState(a1, a2, a3);
  if ( *(_DWORD *)(UserSessionState + 70132) )
  {
    InputBuffer = (void *)(W32GetUserSessionState(v5, v4, v6) + 13868);
    IoStatusBlock = (_IO_STATUS_BLOCK *)(W32GetUserSessionState(v9, v8, v10) + 13888);
    v15 = W32GetUserSessionState(v13, v12, v14);
    LODWORD(UserSessionState) = ZwDeviceIoControlFile(
                                  *(HANDLE *)(v15 + 70160),
                                  0LL,
                                  0LL,
                                  0LL,
                                  IoStatusBlock,
                                  0xB0008u,
                                  InputBuffer,
                                  4u,
                                  0LL,
                                  0);
  }
  return UserSessionState;
}
