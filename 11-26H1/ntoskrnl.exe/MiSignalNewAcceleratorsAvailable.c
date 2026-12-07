/*
 * XREFs of MiSignalNewAcceleratorsAvailable
 * Callers:
 *     MiAcceptNewAccelerators
 * Callees:
 *     __security_check_cookie
 *     ExAcquireSpinLockExclusive
 *     ExAcquireSpinLockExclusiveAtDpcLevel
 *     ExFreePoolWithTag
 *     ExReleaseSpinLockExclusive
 *     ExReleaseSpinLockExclusiveFromDpcLevel
 *     KeSetEvent
 *     PsGetNextPartition
 */

_QWORD *__fastcall MiSignalNewAcceleratorsAvailable(ULONG ***a1)
{
  int v2; // esi
  KIRQL v3; // r13
  ULONG **v4; // rbx
  ULONG **v5; // rax
  unsigned __int64 v6; // r15
  _QWORD *v7; // rax
  __int64 v8; // rsi
  ULONG *v9; // rax
  ULONG **v10; // rax
  ULONG *v11; // rcx
  ULONG **v12; // rcx
  ULONG **v13; // rax
  PVOID v14; // rcx
  _QWORD *result; // rax
  __int64 v16; // rax
  _QWORD *v17; // rdi
  int v18; // r12d
  _BOOL8 v19; // rbx
  __int64 v20; // r13
  unsigned int v21; // r9d
  unsigned int v22; // r10d
  unsigned int v23; // ecx
  unsigned int v24; // ebx
  char *v25; // rbx
  char *v26; // rdx
  __int64 i; // r8
  unsigned __int64 v28; // rax
  unsigned int v29; // ecx
  __int64 v30; // rcx
  __int64 v31; // rax
  __int64 v32; // r14
  LONG *v33; // rsi
  KIRQL v34; // al
  KIRQL v35; // r15
  PVOID P[2]; // [rsp+20h] [rbp-58h] BYREF
  int v37; // [rsp+30h] [rbp-48h]
  _BOOL8 v38; // [rsp+38h] [rbp-40h]
  unsigned int v39; // [rsp+40h] [rbp-38h]
  __int64 v40; // [rsp+50h] [rbp-28h] BYREF
  int v41; // [rsp+58h] [rbp-20h]
  _QWORD savedregs[8]; // [rsp+78h] [rbp+0h] BYREF

  v39 = 64;
  v40 = 0LL;
  v41 = 0;
  v2 = 0;
  P[1] = P;
  P[0] = P;
  v37 = 0;
  v3 = ExAcquireSpinLockExclusive(&dword_140E368F0);
  if ( !byte_140E368C4 )
  {
    while ( 1 )
    {
      v4 = *a1;
      if ( *a1 == (ULONG **)a1 || word_140E2DA6A == -1 )
      {
        break;
      }
      if ( v4[1] != (ULONG *)a1 || (v5 = (ULONG **)*v4, *((ULONG ***)*v4 + 1) != v4) )
      {
LABEL_25:
        __fastfail(3u);
      }
      *a1 = v5;
      v5[1] = (ULONG *)a1;
      v6 = *((unsigned int *)v4 + 6);
      if ( (unsigned int)v6 < 0x40 )
      {
        v8 = *(_QWORD *)(384 * v6 + qword_140E2DA78 + 376);
        ExAcquireSpinLockExclusiveAtDpcLevel((PEX_SPIN_LOCK)(v8 + 64));
        if ( *(_WORD *)(v8 + 18) == 0xFFFF )
        {
          ExReleaseSpinLockExclusiveFromDpcLevel((PEX_SPIN_LOCK)(v8 + 64));
          v9 = (ULONG *)P[0];
          if ( *((PVOID **)P[0] + 1) != P )
          {
            goto LABEL_25;
          }
          v2 = v37;
          v4[1] = (ULONG *)P;
          *v4 = v9;
          *((_QWORD *)v9 + 1) = v4;
          P[0] = v4;
        }
        else
        {
          *((_BYTE *)&v40 + (v6 >> 3)) |= 1 << (v6 & 7);
          v10 = (ULONG **)*((_QWORD *)&MiState + 2 * v6 + 4977);
          v11 = &MiState + 4 * v6 + 9952;
          if ( *v10 != v11 )
          {
            goto LABEL_25;
          }
          *v4 = v11;
          v4[1] = (ULONG *)v10;
          *v10 = (ULONG *)v4;
          *((_QWORD *)&MiState + 2 * v6 + 4977) = v4;
          ++dword_140E368C0;
          ++*(_WORD *)(v8 + 18);
          ++*(_WORD *)(v8 + 24);
          ++word_140E2DA6A;
          ++word_140E2DA70;
          ExReleaseSpinLockExclusiveFromDpcLevel((PEX_SPIN_LOCK)(v8 + 64));
          v2 = 1;
          v37 = 1;
        }
      }
      else
      {
        v7 = P[0];
        if ( *((PVOID **)P[0] + 1) != P )
        {
          goto LABEL_25;
        }
        *v4 = (ULONG *)P[0];
        v4[1] = (ULONG *)P;
        v7[1] = v4;
        P[0] = v4;
      }
    }
  }
  if ( v3 == 17 )
  {
    ExReleaseSpinLockExclusiveFromDpcLevel(&dword_140E368F0);
  }
  else
  {
    ExReleaseSpinLockExclusive(&dword_140E368F0, v3);
  }
  while ( 1 )
  {
    v12 = *a1;
    if ( *a1 == (ULONG **)a1 )
    {
      break;
    }
    if ( v12[1] != (ULONG *)a1 )
    {
      goto LABEL_25;
    }
    v13 = (ULONG **)*v12;
    if ( *((ULONG ***)*v12 + 1) != v12 )
    {
      goto LABEL_25;
    }
    *a1 = v13;
    v13[1] = (ULONG *)a1;
    ExFreePoolWithTag(v12, 0);
  }
  while ( 1 )
  {
    v14 = P[0];
    result = P;
    if ( P[0] == P )
    {
      break;
    }
    if ( *((PVOID **)P[0] + 1) != P )
    {
      goto LABEL_25;
    }
    v16 = *(_QWORD *)P[0];
    if ( *(PVOID *)(*(_QWORD *)P[0] + 8LL) != P[0] )
    {
      goto LABEL_25;
    }
    P[0] = *(PVOID *)P[0];
    *(_QWORD *)(v16 + 8) = P;
    ExFreePoolWithTag(v14, 0);
  }
  if ( v2 )
  {
    result = PsGetNextPartition(0LL);
    v17 = result;
    if ( result )
    {
      v18 = (((unsigned __int8)savedregs - 40) & 4) != 0LL ? 0x20 : 0;
      v19 = (((unsigned __int8)savedregs - 40) & 4) != 0LL;
      v38 = v19;
      do
      {
        v20 = *v17;
        KeSetEvent((PRKEVENT)(*v17 + 136LL), 0, 0);
        v21 = 0;
        do
        {
          v22 = v21 < v39 ? v21 : 0;
          v23 = v39 - 1;
          while ( 1 )
          {
            v37 = 0;
            if ( v23 - v22 == -1 )
            {
              v24 = -1;
              goto LABEL_40;
            }
            v25 = (char *)&v40 - 4 * v19;
            v26 = &v25[8 * ((unsigned __int64)(v18 + v22) >> 6)];
            for ( i = ~*(_QWORD *)v26 | ((1LL << ((unsigned __int8)v18 + (unsigned __int8)v22)) - 1);
                  i == -1;
                  i = ~*(_QWORD *)v26 )
            {
              v26 += 8;
              if ( v26 > &v25[8 * ((unsigned __int64)(v18 + v23) >> 6)] )
              {
                goto LABEL_37;
              }
            }
            _BitScanForward64(&v28, ~i);
            v24 = ((unsigned int)((v26 - v25) >> 3) << 6) + v28;
            if ( v24 > v18 + v23 )
            {
LABEL_37:
              v24 = -1;
              goto LABEL_40;
            }
            if ( v24 != -1 )
            {
              break;
            }
LABEL_40:
            if ( !v22 )
            {
              goto LABEL_45;
            }
            v19 = v38;
            v29 = v21 + 1;
            if ( v21 + 1 > v39 )
            {
              v29 = v39;
            }
            v23 = v29 - 1;
            v22 = 0;
          }
          v24 -= v18;
LABEL_45:
          if ( v24 < v21 || v24 == -1 )
          {
            break;
          }
          v30 = 56320LL * v24;
          v31 = *(_QWORD *)(v20 + 16);
          v32 = *(_QWORD *)(v30 + v31 + 14192);
          if ( v32 )
          {
            v33 = (LONG *)(v30 + v31 + 14200);
            v34 = ExAcquireSpinLockExclusive(v33);
            *(_BYTE *)(v32 + 163) = 0;
            v35 = v34;
            KeSetEvent((PRKEVENT)(v32 + 168), 0, 0);
            if ( v35 == 17 )
            {
              ExReleaseSpinLockExclusiveFromDpcLevel(v33);
            }
            else
            {
              ExReleaseSpinLockExclusive(v33, v35);
            }
          }
          v21 = v24 + 1;
          v19 = v38;
        }
        while ( v21 < 0x40 );
        result = PsGetNextPartition(v17);
        v19 = v38;
        v17 = result;
      }
      while ( result );
    }
  }
  return result;
}
