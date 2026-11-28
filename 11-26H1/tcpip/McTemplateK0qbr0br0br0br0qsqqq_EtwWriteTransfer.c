/*
 * XREFs of McTemplateK0qbr0br0br0br0qsqqq_EtwWriteTransfer @ 0x1400DAD80
 * Callers:
 *     IppTraceSortedAddressPairs @ 0x1400D9CA8 (IppTraceSortedAddressPairs.c)
 *     IppCreateSortedAddressPairs @ 0x1400DA190 (IppCreateSortedAddressPairs.c)
 * Callees:
 *     McGenEventWrite_EtwWriteTransfer @ 0x140034920 (McGenEventWrite_EtwWriteTransfer.c)
 *     __security_check_cookie @ 0x1401C5A80 (__security_check_cookie.c)
 */

NTSTATUS __fastcall McTemplateK0qbr0br0br0br0qsqqq_EtwWriteTransfer(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        char a9,
        const char *a10,
        char a11,
        char a12,
        char a13)
{
  const char *v13; // rcx
  __int64 v14; // rax
  int v15; // eax
  int v17; // [rsp+30h] [rbp-C1h] BYREF
  _BYTE v18[16]; // [rsp+40h] [rbp-B1h] BYREF
  int *v19; // [rsp+50h] [rbp-A1h]
  __int64 v20; // [rsp+58h] [rbp-99h]
  __int64 v21; // [rsp+60h] [rbp-91h]
  __int64 v22; // [rsp+68h] [rbp-89h]
  __int64 v23; // [rsp+70h] [rbp-81h]
  __int64 v24; // [rsp+78h] [rbp-79h]
  __int64 v25; // [rsp+80h] [rbp-71h]
  __int64 v26; // [rsp+88h] [rbp-69h]
  __int64 v27; // [rsp+90h] [rbp-61h]
  __int64 v28; // [rsp+98h] [rbp-59h]
  char *v29; // [rsp+A0h] [rbp-51h]
  __int64 v30; // [rsp+A8h] [rbp-49h]
  const char *v31; // [rsp+B0h] [rbp-41h]
  int v32; // [rsp+B8h] [rbp-39h]
  int v33; // [rsp+BCh] [rbp-35h]
  char *v34; // [rsp+C0h] [rbp-31h]
  __int64 v35; // [rsp+C8h] [rbp-29h]
  char *v36; // [rsp+D0h] [rbp-21h]
  __int64 v37; // [rsp+D8h] [rbp-19h]
  char *v38; // [rsp+E0h] [rbp-11h]
  __int64 v39; // [rsp+E8h] [rbp-9h]

  v20 = 4LL;
  v17 = 28;
  v19 = &v17;
  v21 = a5;
  v23 = a6;
  v25 = a7;
  v22 = 28LL;
  v24 = 28LL;
  v26 = 28LL;
  v28 = 28LL;
  v13 = a10;
  v27 = a8;
  v29 = &a9;
  v30 = 4LL;
  if ( a10 )
  {
    v14 = -1LL;
    do
      ++v14;
    while ( a10[v14] );
    v15 = v14 + 1;
  }
  else
  {
    v15 = 5;
  }
  v32 = v15;
  v33 = 0;
  v35 = 4LL;
  v34 = &a11;
  if ( !a10 )
    v13 = "NULL";
  v37 = 4LL;
  v31 = v13;
  v36 = &a12;
  v39 = 4LL;
  v38 = &a13;
  return McGenEventWrite_EtwWriteTransfer(
           MICROSOFT_TCPIP_PROVIDER_Context,
           &IP_SORTED_ADDRESS_PAIRS_V1,
           &MICROSOFT_TCPIP_PROVIDER,
           0xBu,
           (PEVENT_DATA_DESCRIPTOR)v18);
}
