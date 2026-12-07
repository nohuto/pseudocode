/*
 * XREFs of PspInitPhase3
 * Callers:
 *     PsInitSystem
 * Callees:
 *     __security_check_cookie
 *     KiStackAttachProcess
 *     KiUnstackDetachProcess
 *     memset_0
 *     ObFastDereferenceObject
 *     PspMapSystemDll
 *     PspReferenceSystemDll
 *     VslpEnterIumSecureMode
 */

bool PspInitPhase3()
{
  int v0; // esi
  ULONG_PTR v1; // rbx
  ULONG_PTR v2; // rdi
  _OWORD v4[3]; // [rsp+20h] [rbp-B8h] BYREF
  _BYTE v5[8]; // [rsp+50h] [rbp-88h] BYREF
  ULONG_PTR v6; // [rsp+58h] [rbp-80h]
  ULONG_PTR v7; // [rsp+60h] [rbp-78h]
  __int64 v8; // [rsp+68h] [rbp-70h]

  memset(v4, 0, sizeof(v4));
  if ( !VslVsmEnabled )
  {
    return 1;
  }
  KiStackAttachProcess((_KPROCESS *)PsSecureSystemProcess, 0, (__int64)v4);
  v0 = PspMapSystemDll((struct _KPROCESS *)PsSecureSystemProcess, (__int64)PspSystemDlls[0], 0, 0);
  if ( v0 >= 0 )
  {
    v1 = 0LL;
    v2 = PspReferenceSystemDll((__int64)*PspSystemDlls[0]);
    if ( (int)PspMapSystemDll((struct _KPROCESS *)PsSecureSystemProcess, (__int64)off_140FD7138, 0, 0) >= 0 )
    {
      v1 = PspReferenceSystemDll((__int64)*off_140FD7138);
    }
    memset_0(v5, 0, 0x68uLL);
    v6 = v2;
    v7 = v1;
    v8 = 0LL;
    v0 = VslpEnterIumSecureMode(2u, 4, 0, (__int64)v5);
    if ( v1 )
    {
      ObFastDereferenceObject((signed __int64 *)*off_140FD7138, v1, 0x64537350u);
    }
    if ( v2 )
    {
      ObFastDereferenceObject(*(signed __int64 **)PspSystemDlls[0], v2, 0x64537350u);
    }
  }
  KiUnstackDetachProcess((__int64)v4, 0);
  return v0 >= 0;
}
