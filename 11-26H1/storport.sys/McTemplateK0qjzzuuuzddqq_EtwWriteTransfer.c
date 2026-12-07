/*
 * XREFs of McTemplateK0qjzzuuuzddqq_EtwWriteTransfer
 * Callers:
 *     RaidBusEnumeratorVisitUnit
 * Callees:
 *     __security_check_cookie
 *     McGenEventWrite_EtwWriteTransfer
 */

NTSTATUS __fastcall McTemplateK0qjzzuuuzddqq_EtwWriteTransfer(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        int a4,
        __int64 a5,
        const wchar_t *a6,
        const wchar_t *a7,
        char a8,
        char a9,
        char a10,
        const wchar_t *a11,
        char a12,
        char a13,
        char a14,
        char a15)
{
  const wchar_t *v15; // rcx
  __int64 v16; // rax
  int v17; // r8d
  __int64 v18; // rdx
  int v19; // edx
  const wchar_t *v20; // rdx
  __int64 v21; // rcx
  int v22; // ecx
  const wchar_t *v23; // rcx
  bool v24; // zf
  _EVENT_DATA_DESCRIPTOR v26; // [rsp+30h] [rbp-D0h] BYREF
  int *v27; // [rsp+40h] [rbp-C0h]
  __int64 v28; // [rsp+48h] [rbp-B8h]
  __int64 v29; // [rsp+50h] [rbp-B0h]
  __int64 v30; // [rsp+58h] [rbp-A8h]
  const wchar_t *v31; // [rsp+60h] [rbp-A0h]
  int v32; // [rsp+68h] [rbp-98h]
  int v33; // [rsp+6Ch] [rbp-94h]
  const wchar_t *v34; // [rsp+70h] [rbp-90h]
  int v35; // [rsp+78h] [rbp-88h]
  int v36; // [rsp+7Ch] [rbp-84h]
  char *v37; // [rsp+80h] [rbp-80h]
  __int64 v38; // [rsp+88h] [rbp-78h]
  char *v39; // [rsp+90h] [rbp-70h]
  __int64 v40; // [rsp+98h] [rbp-68h]
  char *v41; // [rsp+A0h] [rbp-60h]
  __int64 v42; // [rsp+A8h] [rbp-58h]
  const wchar_t *v43; // [rsp+B0h] [rbp-50h]
  int v44; // [rsp+B8h] [rbp-48h]
  int v45; // [rsp+BCh] [rbp-44h]
  char *v46; // [rsp+C0h] [rbp-40h]
  __int64 v47; // [rsp+C8h] [rbp-38h]
  char *v48; // [rsp+D0h] [rbp-30h]
  __int64 v49; // [rsp+D8h] [rbp-28h]
  char *v50; // [rsp+E0h] [rbp-20h]
  __int64 v51; // [rsp+E8h] [rbp-18h]
  char *v52; // [rsp+F0h] [rbp-10h]
  __int64 v53; // [rsp+F8h] [rbp-8h]
  int v54; // [rsp+138h] [rbp+38h] BYREF

  v54 = a4;
  v15 = a6;
  v27 = &v54;
  v29 = a5;
  v16 = -1LL;
  v28 = 4LL;
  v30 = 16LL;
  v17 = 10;
  if ( a6 )
  {
    v18 = -1LL;
    do
    {
      ++v18;
    }
    while ( a6[v18] );
    v19 = 2 * v18 + 2;
  }
  else
  {
    v19 = 10;
  }
  v32 = v19;
  v20 = a7;
  if ( !a6 )
  {
    v15 = L"NULL";
  }
  v33 = 0;
  v31 = v15;
  if ( a7 )
  {
    v21 = -1LL;
    do
    {
      ++v21;
    }
    while ( a7[v21] );
    v22 = 2 * v21 + 2;
  }
  else
  {
    v22 = 10;
  }
  v35 = v22;
  v36 = 0;
  v37 = &a8;
  if ( !a7 )
  {
    v20 = L"NULL";
  }
  v34 = v20;
  v39 = &a9;
  v41 = &a10;
  v23 = a11;
  v38 = 1LL;
  v40 = 1LL;
  v42 = 1LL;
  v24 = a11 == 0LL;
  if ( a11 )
  {
    do
    {
      ++v16;
    }
    while ( a11[v16] );
    v17 = 2 * v16 + 2;
    v24 = a11 == 0LL;
  }
  if ( v24 )
  {
    v23 = L"NULL";
  }
  v44 = v17;
  v45 = 0;
  v46 = &a12;
  v43 = v23;
  v48 = &a13;
  v47 = 4LL;
  v50 = &a14;
  v49 = 4LL;
  v52 = &a15;
  v51 = 4LL;
  v53 = 4LL;
  return McGenEventWrite_EtwWriteTransfer((__int64)v23, &NVMeICEStorportDeviceSupported, 0LL, 0xDu, &v26);
}
