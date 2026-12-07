/*
 * XREFs of ObpAllocateObject
 * Callers:
 *     CmpCreateKeyBody
 *     EtwpRegisterUMProvider
 *     IopAllocRealFileObject
 *     NtCreateEvent
 *     ObCreateObject
 *     ObCreateObjectEx
 *     ObCreateObjectTypeEx
 * Callees:
 *     ExAllocatePoolWithTag
 *     SeAuditHeaderRequired
 */

__int64 __fastcall ObpAllocateObject(_DWORD *a1, __int64 a2, __int64 a3, __int128 *a4, int a5, char **a6, _BYTE *a7)
{
  int v8; // ebx
  bool v10; // al
  char v11; // dl
  int v12; // r8d
  _WORD *v13; // r10
  int v14; // r13d
  int v15; // r9d
  int v16; // r11d
  char v17; // si
  char v18; // cl
  char v19; // di
  char v20; // r12
  unsigned __int8 v21; // r15
  char v22; // si
  unsigned int v23; // eax
  char *PoolWithTag; // rax
  char *v25; // rcx
  unsigned int v26; // r8d
  char *v27; // r8
  __int64 v28; // rdx
  __int128 v29; // xmm0
  char v30; // r8
  signed __int32 v31; // r9d
  unsigned __int32 v32; // eax
  unsigned __int32 i; // r9d
  unsigned __int8 v35; // r9
  int v36; // [rsp+20h] [rbp-58h]
  int v37; // [rsp+24h] [rbp-54h]
  int v38; // [rsp+28h] [rbp-50h]
  int v39; // [rsp+80h] [rbp+8h]
  char v40; // [rsp+88h] [rbp+10h]
  int v41; // [rsp+90h] [rbp+18h]

  v40 = a2;
  v8 = *a1 & 0x20;
  LOBYTE(a2) = v8 != 0 ? 0x10 : 0;
  v10 = SeAuditHeaderRequired((POBJECT_TYPE *)a3, a2, v8 != 0 ? 0x10 : 0);
  v14 = 32;
  v39 = 16;
  v15 = 48;
  if ( v10 )
  {
    v41 = 16;
    v11 = 48;
    v36 = 64;
    if ( !v8 )
    {
      v11 = 32;
    }
  }
  else
  {
    v41 = 0;
    v36 = 48;
  }
  if ( KeGetCurrentThread()->ApcState.Process == PsInitialSystemProcess
    || KeGetCurrentThread()->ApcState.Process == PsIdleProcess
    || !PsInitialSystemProcess )
  {
    v16 = 0;
  }
  else
  {
    v16 = 32;
    v11 |= 8u;
  }
  v17 = *(_BYTE *)(a3 + 66);
  v37 = v16;
  v18 = v11 | 4;
  v19 = v17 & 0x10;
  if ( (v17 & 0x10) == 0 )
  {
    v18 = v11;
  }
  if ( *v13 )
  {
    if ( (v17 & 2) != 0 )
    {
      return 3221225523LL;
    }
    v18 |= 2u;
  }
  else
  {
    v14 = 0;
  }
  v20 = v18 | 1;
  v21 = (v17 >> 7) & 0x30;
  v22 = v17 & 0x20;
  if ( !v22 )
  {
    v20 = v18;
  }
  if ( a7 && (*a7 || a7[1]) )
  {
    v20 |= 0x40u;
    v15 = 96;
  }
  else
  {
    v39 = 0;
  }
  v38 = ((v19 != 0 ? 0x10 : 0) | v14) + (v12 | v16) + ((v22 != 0 ? 0x20 : 0) | v39);
  v23 = v38 + v41 + v15 + v21;
  if ( v23 + a5 < v23 )
  {
    return 3221225485LL;
  }
  PoolWithTag = (char *)ExAllocatePoolWithTag(
                          (POOL_TYPE)(*(_DWORD *)(a3 + 100) | 0x400),
                          v23 + a5,
                          *(_DWORD *)(a3 + 192));
  v25 = PoolWithTag;
  if ( !PoolWithTag )
  {
    return 3221225626LL;
  }
  v26 = v36 + v38;
  if ( v21 )
  {
    v35 = -(char)((_BYTE)PoolWithTag + v26) & 0x3F;
    if ( v35 )
    {
      v25 = &PoolWithTag[v35];
      v20 |= 0x80u;
      *((_DWORD *)v25 - 1) = v35;
    }
  }
  if ( v39 )
  {
    v27 = &v25[v26 + a5];
    *(_QWORD *)v25 = v27;
    *(_OWORD *)v27 = 0LL;
    *((_OWORD *)v27 + 1) = 0LL;
    *((_OWORD *)v27 + 2) = 0LL;
    v28 = *(_QWORD *)v25;
    v25 += 16;
    *(_BYTE *)(v28 + 24) = *a7;
  }
  if ( v41 )
  {
    *(_QWORD *)v25 = 0LL;
    *((_QWORD *)v25 + 1) = 0LL;
    v25 += 16;
  }
  if ( v8 )
  {
    *(_QWORD *)v25 = 0LL;
    v25 += 16;
  }
  if ( v37 )
  {
    *(_DWORD *)v25 = a1[5];
    *((_DWORD *)v25 + 1) = a1[6];
    *((_DWORD *)v25 + 2) = a1[7];
    *((_QWORD *)v25 + 2) = 0LL;
    v25 += 32;
  }
  if ( v19 )
  {
    *((_DWORD *)v25 + 2) &= 0xFF000000;
    v25[11] = 0;
    *(_QWORD *)v25 = 0LL;
    v25 += 16;
  }
  if ( v14 )
  {
    v29 = *a4;
    *(_QWORD *)v25 = 0LL;
    *((_DWORD *)v25 + 6) = 0;
    *(_OWORD *)(v25 + 8) = v29;
    v25 += 32;
  }
  if ( v22 )
  {
    *((_WORD *)v25 + 12) = 0;
    *((_QWORD *)v25 + 2) = KeGetCurrentThread()->ApcState.Process[1].Header.WaitListHead.Flink;
    *((_QWORD *)v25 + 1) = v25;
    *(_QWORD *)v25 = v25;
    v25 += 32;
  }
  v25[26] = v20;
  v30 = 1;
  v25[25] = 0;
  v25[27] = 1;
  if ( v19 )
  {
    v25[27] = 65;
    v30 = 65;
  }
  *((_QWORD *)v25 + 1) = 0LL;
  *(_QWORD *)v25 = 1LL;
  *((_QWORD *)v25 + 2) = 0LL;
  v25[24] = ObHeaderCookie ^ *(_BYTE *)(a3 + 40) ^ BYTE1(v25);
  if ( !v40 )
  {
    v25[27] = v30 | 2;
    if ( (*a1 & 0x10000) != 0 )
    {
      v30 |= 6u;
      v25[27] = v30;
    }
    else
    {
      v30 |= 2u;
    }
  }
  if ( (*a1 & 0x10) != 0 )
  {
    v30 |= 0x10u;
    v25[27] = v30;
  }
  if ( (*a1 & 0x20) != 0 )
  {
    v25[27] = v30 | 8;
  }
  *((_QWORD *)v25 + 4) = a1;
  *((_QWORD *)v25 + 5) = 0LL;
  v31 = _InterlockedExchangeAdd((volatile signed __int32 *)(a3 + 44), 1u);
  v32 = *(_DWORD *)(a3 + 52);
  for ( i = v31 + 1; i > v32; v32 = _InterlockedCompareExchange((volatile signed __int32 *)(a3 + 52), i, v32) )
  {
    ;
  }
  *a6 = v25;
  return 0LL;
}
