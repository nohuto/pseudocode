/*
 * XREFs of MiInitializeSlabIdentities
 * Callers:
 *     MiCreateSlabIdentity
 * Callees:
 *     ExAllocatePoolMm
 *     ExFreePoolWithTag
 *     MiInitializeSlabAllocator
 */

__int64 __fastcall MiInitializeSlabIdentities(__int64 a1)
{
  unsigned int v2; // ebx
  PVOID *PoolMm; // rax
  PVOID *v4; // rcx
  unsigned int v5; // ebx
  __int64 v6; // rbx
  unsigned int v7; // esi
  _QWORD *v8; // rdx
  __int64 v9; // rax
  PVOID v10; // rcx
  _QWORD *v11; // rax
  PVOID P; // [rsp+20h] [rbp-18h] BYREF
  PVOID *p_P; // [rsp+28h] [rbp-10h]

  p_P = &P;
  v2 = 0;
  P = &P;
  while ( v2 < (unsigned __int16)KeNumberNodes )
  {
    PoolMm = (PVOID *)ExAllocatePoolMm(64LL, 315392LL, 1850960205LL, v2 | 0x80000000);
    if ( !PoolMm )
    {
      v5 = -1073741670;
      goto LABEL_13;
    }
    v4 = p_P;
    if ( *p_P != &P )
    {
      goto LABEL_17;
    }
    PoolMm[1] = p_P;
    *PoolMm = &P;
    ++v2;
    *v4 = PoolMm;
    p_P = PoolMm;
  }
  v6 = *(_QWORD *)(a1 + 16);
  v7 = 0;
  if ( KeNumberNodes )
  {
    while ( 1 )
    {
      v8 = P;
      if ( *((PVOID **)P + 1) != &P )
      {
        break;
      }
      v9 = *(_QWORD *)P;
      if ( *(PVOID *)(*(_QWORD *)P + 8LL) != P )
      {
        break;
      }
      P = *(PVOID *)P;
      *(_QWORD *)(v9 + 8) = &P;
      *(_QWORD *)(*(_QWORD *)(a1 + 16) + 56320LL * v7 + 56112) = v8;
      v8[39259] = v8 + 39260;
      *((_DWORD *)v8 + 78516) = 65;
      v8[39263] = v8 + 39264;
      *((_DWORD *)v8 + 78524) = 65;
      MiInitializeSlabAllocator(v6 + 16608, 8, v7++, a1);
      if ( v7 >= (unsigned __int16)KeNumberNodes )
      {
        goto LABEL_12;
      }
      v6 += 56320LL;
    }
LABEL_17:
    __fastfail(3u);
  }
LABEL_12:
  v5 = 0;
LABEL_13:
  while ( 1 )
  {
    v10 = P;
    if ( P == &P )
    {
      return v5;
    }
    if ( *((PVOID **)P + 1) != &P )
    {
      goto LABEL_17;
    }
    v11 = *(_QWORD **)P;
    if ( *(PVOID *)(*(_QWORD *)P + 8LL) != P )
    {
      goto LABEL_17;
    }
    P = *(PVOID *)P;
    v11[1] = &P;
    ExFreePoolWithTag(v10, 0);
  }
}
