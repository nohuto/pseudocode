/*
 * XREFs of NtfsFsdDispatch @ 0x1C00FAFD0
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x1C0025BE0 (__security_check_cookie.c)
 *     memset @ 0x1C0026280 (memset.c)
 *     NtfsFsdDispatchSwitch @ 0x1C00CBC50 (NtfsFsdDispatchSwitch.c)
 */

__int64 __fastcall NtfsFsdDispatch(__int64 a1, _IRP *a2)
{
  BOOLEAN IsOperationSynchronous; // al
  _WORD *v4; // rcx
  char v5; // r8
  _WORD v7[280]; // [rsp+20h] [rbp-248h] BYREF

  IsOperationSynchronous = IoIsOperationSynchronous(a2);
  v4 = 0LL;
  if ( IsOperationSynchronous )
  {
    memset(v7, 0, sizeof(v7));
    v5 = 1;
    v4 = v7;
  }
  else
  {
    v5 = 0;
  }
  return NtfsFsdDispatchSwitch(v4, (__int64)a2, v5);
}
