/*
 * XREFs of EtwpSysModuleRunDown
 * Callers:
 *     EtwpProcessEnumCallback
 * Callees:
 *     __security_check_cookie
 *     EtwpLogKernelEvent
 *     HvlQueryConnection
 *     memset_0
 *     MmEnumerateSystemImages
 */

__int64 __fastcall EtwpSysModuleRunDown(int *a1, char a2)
{
  __int16 v4; // ax
  int v6; // r8d
  __int64 v7; // rdx
  int v8; // r8d
  __int64 v9; // rdx
  __int64 v10; // [rsp+30h] [rbp-59h] BYREF
  __int128 v11; // [rsp+38h] [rbp-51h] BYREF
  __int128 v12; // [rsp+48h] [rbp-41h]
  _BYTE v13[16]; // [rsp+60h] [rbp-29h] BYREF
  int v14; // [rsp+70h] [rbp-19h]
  int v15; // [rsp+78h] [rbp-11h]
  __int16 v16; // [rsp+7Eh] [rbp-Bh]
  __int64 v17; // [rsp+80h] [rbp-9h]
  __int128 v18; // [rsp+88h] [rbp-1h]
  PVOID *v19; // [rsp+A0h] [rbp+17h] BYREF
  __int64 v20; // [rsp+A8h] [rbp+1Fh]
  __int64 *v21; // [rsp+C0h] [rbp+37h]
  __int64 v22; // [rsp+C8h] [rbp+3Fh]

  v11 = 0LL;
  v12 = 0LL;
  memset_0(v13, 0, 0x40uLL);
  v10 = 0LL;
  if ( !a2 )
  {
    v6 = *a1;
    v7 = *((_QWORD *)a1 + 170);
    v19 = &PsNtosImageBase;
    v20 = 8LL;
    EtwpLogKernelEvent((unsigned int)&v19, v7, v6, 1, 5153, 5249026);
    if ( !(unsigned int)HvlQueryConnection(&v10) )
    {
      v8 = *a1;
      v9 = *((_QWORD *)a1 + 170);
      v19 = (PVOID *)&v10;
      v20 = 8LL;
      EtwpLogKernelEvent((unsigned int)&v19, v9, v8, 1, 5154, 5249026);
    }
  }
  *(_QWORD *)&v12 = a1;
  *((_QWORD *)&v11 + 1) = &v19;
  *(_QWORD *)&v11 = v13;
  v4 = 5123;
  if ( !a2 )
  {
    v4 = 5124;
  }
  WORD4(v12) = v4;
  v14 = 0;
  v16 = 0;
  v17 = 0LL;
  v19 = (PVOID *)v13;
  v15 = 0;
  v21 = &EtwpNull;
  v18 = 0LL;
  v20 = 56LL;
  v22 = 2LL;
  return MmEnumerateSystemImages((__int64)EtwpSystemImageEnumCallback, (__int64)&v11);
}
