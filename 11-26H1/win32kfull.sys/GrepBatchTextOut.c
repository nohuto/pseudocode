/*
 * XREFs of ?GrepBatchTextOut@@YAHAEAVXDCOBJ@@PEAU_BATCHTEXTOUT@@K@Z
 * Callers:
 *     ?NtGdiFlushUserBatchInternal@@YAXPEAX@Z
 * Callees:
 *     ?GrepExtTextOutWLocked@@YA?AV?$ReturnValueTracer@H@@AEAVXDCOBJ@@HHIPEBUtagRECT@@PEBGHPEBHKPEAXK@Z
 */

__int64 __fastcall GrepBatchTextOut(POINTL **a1, struct _BATCHTEXTOUT *a2, unsigned int a3)
{
  __int64 v6; // rax
  __int64 v7; // rsi
  __int64 v8; // r12
  int v9; // r14d
  int *v10; // r11
  int v11; // r9d
  unsigned int v12; // r10d
  __int64 v13; // r8
  unsigned int v14; // edx
  POINTL v15; // rcx
  int v16; // r13d
  int v17; // eax
  POINTL v18; // rcx
  int v19; // r15d
  int v20; // eax
  __int64 v21; // rcx
  POINTL v22; // rdx
  int v23; // ecx
  POINTL v24; // rdx
  POINTL v25; // rcx
  __int64 v26; // rbx
  int *v27; // rdx
  POINTL v28; // rcx
  POINTL v29; // rcx
  POINTL v30; // rcx
  int v32; // [rsp+60h] [rbp-38h] BYREF
  __int64 v33; // [rsp+68h] [rbp-30h]
  int v34; // [rsp+B0h] [rbp+18h]
  int v35; // [rsp+B8h] [rbp+20h]

  if ( a3 < 0x54 )
  {
    return 0LL;
  }
  if ( !a2 )
  {
    return 0LL;
  }
  v6 = AllocFreeTmpBuffer(a3);
  v7 = v6;
  if ( !v6 )
  {
    return 0LL;
  }
  GreProbeAndReadFromUntrustedVa(v6, a3, (__int64)a2, a3, 1LL);
  v8 = 0LL;
  v9 = -1;
  v10 = 0LL;
  v11 = *(_DWORD *)(v7 + 32);
  v12 = *(_DWORD *)(v7 + 56);
  v13 = *(unsigned int *)(v7 + 60);
  v14 = a3 - 84;
  if ( v12 > (a3 - 84) >> 1 )
  {
LABEL_33:
    FreeTmpBuffer(v7);
    return 0LL;
  }
  if ( (_DWORD)v13 )
  {
    if ( (unsigned int)v13 <= v14
      && v12 <= (v14 - (unsigned int)v13) >> (((*(_DWORD *)(v7 + 32) & 0x2000) != 0) + 2)
      && (_DWORD)v13 == (((_DWORD)v13 + 3) & 0xFFFFFFFC) )
    {
      v10 = (int *)(v7 + v13 + 84);
      goto LABEL_10;
    }
    goto LABEL_33;
  }
LABEL_10:
  v15 = (*a1)[122];
  v16 = *(_DWORD *)(*(_QWORD *)&v15 + 184LL);
  v34 = *(_DWORD *)(*(_QWORD *)&v15 + 188LL);
  v17 = *(_DWORD *)(v7 + 4);
  if ( v16 != v17 )
  {
    *(_DWORD *)(*(_QWORD *)&v15 + 184LL) = v17;
    *(_DWORD *)(*(_QWORD *)&(*a1)[122] + 188LL) = *(_DWORD *)(v7 + 16);
    *(_DWORD *)(*(_QWORD *)&(*a1)[122] + 152LL) |= 7u;
  }
  v18 = (*a1)[122];
  v19 = *(_DWORD *)(*(_QWORD *)&v18 + 176LL);
  v35 = *(_DWORD *)(*(_QWORD *)&v18 + 180LL);
  v20 = *(_DWORD *)(v7 + 8);
  if ( v19 != v20 )
  {
    *(_DWORD *)(*(_QWORD *)&v18 + 176LL) = v20;
    *(_DWORD *)(*(_QWORD *)&(*a1)[122] + 180LL) = *(_DWORD *)(v7 + 20);
    *(_DWORD *)(*(_QWORD *)&(*a1)[122] + 152LL) |= 0xBu;
  }
  v21 = *(_QWORD *)(v7 + 64);
  v22 = (*a1)[122];
  if ( *(_QWORD *)(*(_QWORD *)&v22 + 296LL) != v21 )
  {
    v8 = *(_QWORD *)(*(_QWORD *)&v22 + 296LL);
    *(_QWORD *)(*(_QWORD *)&v22 + 296LL) = v21;
    *(_DWORD *)(*(_QWORD *)&(*a1)[122] + 152LL) |= 0x10u;
    *(_DWORD *)(*(_QWORD *)&(*a1)[122] + 152LL) &= ~0x20u;
  }
  v23 = *(_DWORD *)(v7 + 72);
  v24 = (*a1)[122];
  if ( *(_DWORD *)(*(_QWORD *)&v24 + 272LL) != v23 )
  {
    v9 = *(_DWORD *)(*(_QWORD *)&v24 + 272LL);
    *(_DWORD *)(*(_QWORD *)&v24 + 272LL) = v23;
  }
  v25 = (*a1)[122];
  v26 = *(_QWORD *)(*(_QWORD *)&v25 + 324LL);
  v33 = v26;
  if ( v26 != *(_QWORD *)(v7 + 76) )
  {
    *(_DWORD *)(*(_QWORD *)&v25 + 324LL) = *(_DWORD *)(v7 + 76);
    *(_DWORD *)(*(_QWORD *)&(*a1)[122] + 328LL) = *(_DWORD *)(v7 + 80);
    *(_DWORD *)(*(_QWORD *)&(*a1)[122] + 340LL) |= 0x2010u;
  }
  if ( v11 >= 0 )
  {
    v27 = (int *)(v7 + 36);
  }
  else
  {
    v27 = 0LL;
    v11 &= ~0x80000000;
  }
  GrepExtTextOutWLocked(
    &v32,
    a1,
    *(_DWORD *)(v7 + 24),
    *(_DWORD *)(v7 + 28),
    v11,
    v27,
    (unsigned __int16 *)(v7 + 84),
    v12,
    v10,
    *(_DWORD *)(v7 + 12),
    0LL,
    *(_DWORD *)(v7 + 52));
  v28 = (*a1)[122];
  if ( *(_DWORD *)(*(_QWORD *)&v28 + 184LL) != v16 )
  {
    *(_DWORD *)(*(_QWORD *)&v28 + 184LL) = v16;
    *(_DWORD *)(*(_QWORD *)&(*a1)[122] + 188LL) = v34;
    *(_DWORD *)(*(_QWORD *)&(*a1)[122] + 152LL) |= 7u;
  }
  v29 = (*a1)[122];
  if ( *(_DWORD *)(*(_QWORD *)&v29 + 176LL) != v19 )
  {
    *(_DWORD *)(*(_QWORD *)&v29 + 176LL) = v19;
    *(_DWORD *)(*(_QWORD *)&(*a1)[122] + 180LL) = v35;
    *(_DWORD *)(*(_QWORD *)&(*a1)[122] + 152LL) |= 0xBu;
  }
  if ( v8 )
  {
    *(_QWORD *)(*(_QWORD *)&(*a1)[122] + 296LL) = v8;
    *(_DWORD *)(*(_QWORD *)&(*a1)[122] + 152LL) |= 0x10u;
    *(_DWORD *)(*(_QWORD *)&(*a1)[122] + 152LL) &= ~0x20u;
  }
  if ( v9 != -1 )
  {
    *(_DWORD *)(*(_QWORD *)&(*a1)[122] + 272LL) = v9;
  }
  v30 = (*a1)[122];
  if ( __PAIR64__(HIDWORD(v33), v26) != *(_QWORD *)(*(_QWORD *)&v30 + 324LL) )
  {
    *(_DWORD *)(*(_QWORD *)&v30 + 324LL) = v26;
    *(_DWORD *)(*(_QWORD *)&(*a1)[122] + 328LL) = HIDWORD(v33);
    *(_DWORD *)(*(_QWORD *)&(*a1)[122] + 340LL) |= 0x2010u;
  }
  FreeTmpBuffer(v7);
  return 1LL;
}
