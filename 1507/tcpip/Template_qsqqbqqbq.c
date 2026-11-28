/*
 * XREFs of Template_qsqqbqqbq @ 0x1C015F6BC
 * Callers:
 *     IppHandleNeighborAdvertisement @ 0x1C0006180 (IppHandleNeighborAdvertisement.c)
 *     IppHandleNeighborSolicitation @ 0x1C0039460 (IppHandleNeighborSolicitation.c)
 *     IppDadComplete @ 0x1C0083ABC (IppDadComplete.c)
 *     IppCreateLocalAddress @ 0x1C0084EB8 (IppCreateLocalAddress.c)
 *     IppNotifyAddressChange @ 0x1C0085BF4 (IppNotifyAddressChange.c)
 *     IppRestartDad @ 0x1C00879E8 (IppRestartDad.c)
 *     IppRemoveLocalAddressUnderLock @ 0x1C008CB74 (IppRemoveLocalAddressUnderLock.c)
 * Callees:
 *     __security_check_cookie @ 0x1C00B3BB0 (__security_check_cookie.c)
 */

NTSTATUS __fastcall Template_qsqqbqqbq(
        __int64 a1,
        const EVENT_DESCRIPTOR *a2,
        __int64 a3,
        int a4,
        const char *a5,
        char a6,
        int a7,
        __int64 a8,
        int a9,
        char a10,
        __int64 a11,
        char a12)
{
  __int64 v12; // rcx
  int v13; // ecx
  const char *v14; // rax
  _QWORD UserData[3]; // [rsp+30h] [rbp-89h] BYREF
  int v17; // [rsp+48h] [rbp-71h]
  int v18; // [rsp+4Ch] [rbp-6Dh]
  char *v19; // [rsp+50h] [rbp-69h]
  __int64 v20; // [rsp+58h] [rbp-61h]
  int *v21; // [rsp+60h] [rbp-59h]
  __int64 v22; // [rsp+68h] [rbp-51h]
  __int64 v23; // [rsp+70h] [rbp-49h]
  int v24; // [rsp+78h] [rbp-41h]
  int v25; // [rsp+7Ch] [rbp-3Dh]
  int *v26; // [rsp+80h] [rbp-39h]
  __int64 v27; // [rsp+88h] [rbp-31h]
  char *v28; // [rsp+90h] [rbp-29h]
  __int64 v29; // [rsp+98h] [rbp-21h]
  __int64 v30; // [rsp+A0h] [rbp-19h]
  int v31; // [rsp+A8h] [rbp-11h]
  int v32; // [rsp+ACh] [rbp-Dh]
  char *v33; // [rsp+B0h] [rbp-9h]
  __int64 v34; // [rsp+B8h] [rbp-1h]
  int v35; // [rsp+F8h] [rbp+3Fh] BYREF

  v35 = a4;
  UserData[0] = &v35;
  UserData[1] = 4LL;
  if ( a5 )
  {
    v12 = -1LL;
    do
      ++v12;
    while ( a5[v12] );
    v13 = v12 + 1;
  }
  else
  {
    v13 = 5;
  }
  v17 = v13;
  v18 = 0;
  v14 = "NULL";
  if ( a5 )
    v14 = a5;
  v25 = 0;
  UserData[2] = v14;
  v32 = 0;
  v19 = &a6;
  v20 = 4LL;
  v21 = &a7;
  v23 = a8;
  v24 = a7;
  v26 = &a9;
  v28 = &a10;
  v30 = a11;
  v31 = a9;
  v33 = &a12;
  v22 = 4LL;
  v27 = 4LL;
  v29 = 4LL;
  v34 = 4LL;
  return EtwWrite(Microsoft_Windows_TCPIPHandle, a2, &MICROSOFT_TCPIP_PROVIDER, 9u, (PEVENT_DATA_DESCRIPTOR)UserData);
}
