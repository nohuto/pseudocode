/*
 * XREFs of MiAllocateFastLargePagesForMdl
 * Callers:
 *     MiFindPagesForMdl
 * Callees:
 *     __security_check_cookie
 *     memset_0
 *     MiAllocateLargeZeroPages
 *     MiFreeLargeZeroPages
 *     MiInitializeFastLargePagesMdlPfns
 *     MiInitializeLargePfnList
 */

unsigned __int64 __fastcall MiAllocateFastLargePagesForMdl(__int64 *a1, unsigned int a2, char a3)
{
  int v6; // eax
  __int64 v7; // r14
  int v8; // edx
  unsigned int v9; // ecx
  unsigned __int64 v10; // r12
  unsigned __int64 v11; // r8
  bool v12; // zf
  unsigned __int64 v13; // rax
  __int64 v14; // r15
  unsigned __int64 result; // rax
  __int64 v16; // rsi
  unsigned int v17; // [rsp+20h] [rbp-A9h] BYREF
  __int64 v18; // [rsp+28h] [rbp-A1h]
  unsigned __int64 v19; // [rsp+30h] [rbp-99h]
  __int64 v20; // [rsp+38h] [rbp-91h]
  unsigned int v21; // [rsp+40h] [rbp-89h]
  int v22; // [rsp+44h] [rbp-85h]
  __int64 v23; // [rsp+48h] [rbp-81h]
  __int64 *v24; // [rsp+60h] [rbp-69h]
  __int64 v25; // [rsp+68h] [rbp-61h]
  _BYTE *v26; // [rsp+70h] [rbp-59h]
  _BYTE v27[96]; // [rsp+80h] [rbp-49h] BYREF

  memset_0(v27, 0, sizeof(v27));
  memset_0(&v17, 0, 0x58uLL);
  v6 = *((_DWORD *)a1 + 36);
  v7 = a1[8];
  if ( v6 )
  {
    v8 = 4;
    if ( v6 == 2 )
    {
      v8 = 28;
    }
  }
  else
  {
    v8 = 12;
  }
  v9 = 8;
  v10 = a1[6];
  v11 = v10 * ((unsigned __int64)*(unsigned int *)(v7 + 40) >> 12);
  if ( (a3 & 1) != 0 )
  {
    v9 = 12;
  }
  v12 = a1[1] == 0x100000;
  v17 = v9;
  if ( v12 )
  {
    v9 |= 1u;
    v17 = v9;
  }
  if ( (*((_DWORD *)a1 + 37) & 4) != 0 )
  {
    v17 = v9 | 0x10;
  }
  v18 = *a1;
  v13 = a1[4] - v11;
  v21 = a2;
  v19 = v13;
  v20 = a1[3];
  v24 = a1 + 10;
  v26 = v27;
  v22 = v8;
  v23 = -1LL;
  while ( 1 )
  {
    v14 = qword_140E2DB88;
    result = *a1;
    if ( (unsigned __int64)a1[2] < *(_QWORD *)(*a1 + 22280) )
    {
      break;
    }
    MiInitializeLargePfnList((__int64)v27);
    result = MiAllocateLargeZeroPages(&v17);
    v16 = v25;
    if ( !v25 )
    {
      break;
    }
    if ( v14 == qword_140E2DB88 )
    {
      MiInitializeFastLargePagesMdlPfns((__int64)a1, a2, (__int64)v27, v25);
      *(_QWORD *)(v7 + 16) = 0LL;
      result = (v16 << 12) / v10;
      *(_DWORD *)(v7 + 40) += result;
      *(_WORD *)(v7 + 10) |= 2u;
      return result;
    }
    MiFreeLargeZeroPages(*a1, (__int64)v27, (v17 >> 2) & 1);
    v25 = 0LL;
  }
  return result;
}
