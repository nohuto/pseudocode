/*
 * XREFs of SmHwAcceleratorIssueRequest
 * Callers:
 *     SmStoreCompressBuffer
 *     SmStoreDecompressBuffer
 * Callees:
 *     AccelCompressBuffer
 *     AccelDecompressBuffer
 *     memset_0
 */

__int64 __fastcall SmHwAcceleratorIssueRequest(__int64 a1, int a2, int a3, __int64 a4, int a5, __int64 a6, int a7)
{
  __int64 v11; // rax
  __int64 v12; // r8
  __int64 v13; // rdx
  unsigned int v14; // ebx
  __int64 v15; // rdx
  int v16; // eax
  int v17; // ecx
  __int64 result; // rax
  int v19; // [rsp+20h] [rbp-B1h] BYREF
  __int64 v20; // [rsp+28h] [rbp-A9h]
  int v21; // [rsp+30h] [rbp-A1h]
  int v22; // [rsp+34h] [rbp-9Dh]
  __int64 v23; // [rsp+38h] [rbp-99h]
  __int64 v24; // [rsp+40h] [rbp-91h]
  __int64 v25; // [rsp+48h] [rbp-89h]
  int v26; // [rsp+50h] [rbp-81h]
  __int64 v27; // [rsp+58h] [rbp-79h]
  int v28; // [rsp+60h] [rbp-71h]
  int v29; // [rsp+80h] [rbp-51h] BYREF
  __int64 v30; // [rsp+88h] [rbp-49h]
  int v31; // [rsp+90h] [rbp-41h]
  int v32; // [rsp+94h] [rbp-3Dh]
  __int64 v33; // [rsp+98h] [rbp-39h]
  __int64 v34; // [rsp+A0h] [rbp-31h]
  __int64 v35; // [rsp+A8h] [rbp-29h]
  int v36; // [rsp+B0h] [rbp-21h]
  __int64 v37; // [rsp+B8h] [rbp-19h]
  int v38; // [rsp+C0h] [rbp-11h]

  memset_0(&v29, 0, 0x58uLL);
  memset_0(&v19, 0, 0x58uLL);
  v11 = *(_QWORD *)(a1 + 8);
  v12 = *(_QWORD *)(v11 + 32);
  v13 = *(int *)(v11 + 60);
  LODWORD(v11) = a2;
  v14 = *(_DWORD *)(v12 + 40) * a2;
  v15 = *(_QWORD *)(a1 + 16) + (unsigned int)(*(_DWORD *)(v12 + 4 * v13 + 56) * v11);
  if ( a3 )
  {
    v21 = 1;
    v22 = 1;
    v25 = a6;
    v26 = a7;
    v28 = a5;
    v19 = 5767169;
    v20 = v14 + a1 + 32;
    v23 = v15;
    v24 = 5LL;
    v27 = a4;
  }
  else
  {
    v31 = 1;
    v32 = 1;
    v36 = a5;
    v37 = a6;
    v38 = a7;
    v29 = 5767169;
    v30 = v14 + a1 + 32;
    v33 = v15;
    v34 = 4LL;
    v35 = a4;
  }
  do
  {
    if ( a3 )
    {
      v16 = AccelDecompressBuffer((__int64)&v19);
    }
    else
    {
      v16 = AccelCompressBuffer((__int64)&v29);
    }
    v17 = v16;
  }
  while ( v16 == -1058078719 );
  result = 259LL;
  if ( v17 < 0 )
  {
    return (unsigned int)v17;
  }
  return result;
}
