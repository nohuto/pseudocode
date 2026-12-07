/*
 * XREFs of DxgkCreateNtObjectType
 * Callers:
 *     ?DpiCreateNtObjectTypes@@YAJXZ
 *     CreateDxgkSharedObjectTypes
 * Callees:
 *     __security_check_cookie
 */

__int64 __fastcall DxgkCreateNtObjectType(
        PCWSTR SourceString,
        char a2,
        __int64 *a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        int a9)
{
  __int64 v9; // xmm0_8
  int v10; // r11d
  int v11; // r10d
  UNICODE_STRING DestinationString; // [rsp+20h] [rbp-99h] BYREF
  __int16 v14; // [rsp+30h] [rbp-89h] BYREF
  char v15; // [rsp+32h] [rbp-87h]
  char v16; // [rsp+33h] [rbp-86h]
  int v17; // [rsp+34h] [rbp-85h]
  int v18; // [rsp+38h] [rbp-81h]
  __int64 v19; // [rsp+3Ch] [rbp-7Dh]
  int v20; // [rsp+44h] [rbp-75h]
  int v21; // [rsp+48h] [rbp-71h]
  int v22; // [rsp+4Ch] [rbp-6Dh]
  int v23; // [rsp+50h] [rbp-69h]
  __int64 v24; // [rsp+54h] [rbp-65h]
  int v25; // [rsp+5Ch] [rbp-5Dh]
  __int64 v26; // [rsp+60h] [rbp-59h]
  __int64 v27; // [rsp+68h] [rbp-51h]
  __int64 v28; // [rsp+70h] [rbp-49h]
  __int64 v29; // [rsp+78h] [rbp-41h]
  __int64 v30; // [rsp+80h] [rbp-39h]
  __int64 v31; // [rsp+88h] [rbp-31h]
  __int64 v32; // [rsp+90h] [rbp-29h]
  __int64 v33; // [rsp+98h] [rbp-21h]
  __int64 v34; // [rsp+A0h] [rbp-19h]

  v9 = *a3;
  v10 = *((_DWORD *)a3 + 3);
  v11 = *((_DWORD *)a3 + 2);
  v16 = 0;
  v23 = 0;
  v34 = 0LL;
  v14 = 120;
  v19 = v9;
  v17 = a9;
  v18 = 256;
  v20 = v11;
  v21 = v10;
  v22 = v10;
  v15 = (2 * a2) | (a4 != 0 ? 29 : 13);
  v24 = 1LL;
  v25 = 0;
  v26 = 0LL;
  v27 = a4;
  v28 = a5;
  v29 = a6;
  v30 = 0LL;
  v31 = 0LL;
  v32 = 0LL;
  v33 = a7;
  DestinationString = 0LL;
  RtlInitUnicodeString(&DestinationString, SourceString);
  return ObCreateObjectType((__int64)&DestinationString, (__int64)&v14, 0LL, a8);
}
