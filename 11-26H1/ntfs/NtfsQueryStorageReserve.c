/*
 * XREFs of NtfsQueryStorageReserve @ 0x14024AA88
 * Callers:
 *     NtfsUserFsRequest @ 0x1401DA400 (NtfsUserFsRequest.c)
 * Callees:
 *     NtfsExtendedCompleteRequestInternal @ 0x140004D80 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x140006FE0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsRaiseStatusInternal @ 0x140011510 (NtfsRaiseStatusInternal.c)
 *     NtfsTelemetryGuard @ 0x14001E910 (NtfsTelemetryGuard.c)
 *     memmove @ 0x14005A340 (memmove.c)
 */

__int64 __fastcall NtfsQueryStorageReserve(__int64 a1, __int64 a2)
{
  __int64 v2; // rbx
  unsigned int v4; // edi
  __int64 v5; // r8
  __int64 v6; // rax
  __int64 v7; // r15
  __int64 v8; // rax
  int v9; // edx
  int v10; // eax
  unsigned int v11; // ecx
  unsigned int *v12; // r13
  unsigned int *v13; // r14
  unsigned int v14; // edx
  unsigned int v15; // r12d
  __int64 v16; // r9
  unsigned int v17; // r10d
  unsigned int *v18; // r10
  int i; // r9d
  unsigned int v20; // edx
  unsigned int v21; // r8d
  unsigned int v22; // ebx
  __int64 j; // rcx
  __int64 v24; // rsi
  char v26; // [rsp+30h] [rbp-88h]
  unsigned int *P; // [rsp+40h] [rbp-78h]
  unsigned int v29; // [rsp+48h] [rbp-70h]
  __int128 v30; // [rsp+58h] [rbp-60h] BYREF
  int v31; // [rsp+68h] [rbp-50h]
  __int64 v32; // [rsp+70h] [rbp-48h]
  __int64 v33; // [rsp+78h] [rbp-40h]
  unsigned int *v34; // [rsp+80h] [rbp-38h]

  v2 = a2;
  v33 = a2;
  v30 = 0LL;
  v31 = 0;
  P = 0LL;
  v26 = 0;
  v4 = 0;
  v5 = *(_QWORD *)(a2 + 184);
  v6 = *(_QWORD *)(v5 + 48);
  v7 = *(_QWORD *)(v6 + 24);
  if ( v7 )
  {
    v8 = *(_QWORD *)(v6 + 32);
    v7 = *(_QWORD *)(v7 + 192);
    v32 = v7;
    v9 = *(_DWORD *)(v7 + 4);
    if ( (v9 & 1) == 0 && (!v8 || *(_BYTE *)(v8 + 88) != 4 || (v9 & 2) == 0) )
      NtfsRaiseStatusInternal(a1, 3221226094LL, 0LL, 0LL, 0LL);
    if ( !v8 )
      goto LABEL_66;
    v10 = *(unsigned __int8 *)(v8 + 88);
  }
  else
  {
    v32 = 0LL;
    v10 = 1;
  }
  if ( v10 != 6 && (unsigned int)(v10 - 2) > 2 )
  {
LABEL_66:
    v4 = -1073741811;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC000000D, 0x450450u);
    NtfsExtendedCompleteRequestInternal(a1, v2, -1073741811, v2 != 0, 0);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 0xC000000D, 0x450451u);
    return v4;
  }
  v11 = *(_DWORD *)(v5 + 16);
  v12 = *(unsigned int **)(v2 + 24);
  v13 = v12;
  v14 = *(_DWORD *)(v5 + 8);
  v29 = v14;
  if ( v11 && v11 < 4 || v14 < 4 )
  {
    v4 = -1073741789;
    if ( !NtfsStatusDebugFlags )
      goto LABEL_54;
    v21 = 4523113;
    goto LABEL_41;
  }
  if ( !v11 )
  {
    *(_QWORD *)&v30 = 1LL;
    *((_QWORD *)&v30 + 1) = 16LL;
    v11 = 16;
    v13 = (unsigned int *)&v30;
  }
  if ( !*v13 )
  {
    v4 = -1073741811;
    if ( !NtfsStatusDebugFlags )
      goto LABEL_54;
    v21 = 4523138;
    goto LABEL_41;
  }
  if ( *v13 != 1 )
  {
    v4 = -1073741637;
    if ( !NtfsStatusDebugFlags )
      goto LABEL_54;
    v21 = 4523144;
    goto LABEL_41;
  }
  if ( v11 < 0x10 || (v15 = 8, v14 < 8) )
  {
    v4 = -1073741789;
    if ( !NtfsStatusDebugFlags )
      goto LABEL_54;
    v21 = 4523155;
    goto LABEL_41;
  }
  v16 = v13[2];
  if ( v16 != ((v16 + 3) & 0xFFFFFFFFFFFFFFFCuLL)
    || (unsigned int)v16 < 0x10
    || (unsigned int)v16 > v11
    || (v17 = v13[3], v17 > (v11 - (unsigned int)v16) >> 2)
    || (v14 - 8) / 0x18uLL < (v17 != 0)
    || v17 > 0xF )
  {
    v4 = -1073741811;
    if ( !NtfsStatusDebugFlags )
      goto LABEL_54;
    v21 = 4523166;
    goto LABEL_41;
  }
  if ( v13 != (unsigned int *)&v30 )
  {
    v22 = v16 + 4 * v17;
    P = (unsigned int *)ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), v22, 0x7253744Eu);
    memmove(P, v13, v22);
    v13 = P;
    v2 = v33;
  }
  ExAcquireResourceSharedLite((PERESOURCE)(v7 + 10688), 1u);
  v26 = 1;
  if ( (*(_DWORD *)(v7 + 4) & 1) != 0 )
  {
    *(_QWORD *)v12 = *v13;
    if ( *(_QWORD *)(v7 + 10904) )
    {
      v18 = v12 + 2;
      v34 = v12 + 2;
      for ( i = 1; i <= 15; ++i )
      {
        if ( *(_QWORD *)(v7 + 8LL * i + 10904) )
        {
          v20 = v13[3];
          if ( v20 )
          {
            for ( j = 0LL; (unsigned int)j < v20; j = (unsigned int)(j + 1) )
            {
              if ( v13[j + 4] == i )
                goto LABEL_29;
            }
          }
          else
          {
LABEL_29:
            ++v12[1];
            if ( v29 - v15 < 0x18 )
            {
              if ( v4 != -2147483643 )
                v4 = -2147483643;
            }
            else
            {
              *v18 = i;
              v18[1] = *(_DWORD *)(*(_QWORD *)(v7 + 8LL * i + 10904) + 4LL);
              *((_QWORD *)v18 + 1) = (unsigned __int64)*(unsigned int *)(*(_QWORD *)(v7 + 8LL * i + 10904) + 8LL) << *(_BYTE *)(v7 + 488);
              *((_QWORD *)v18 + 2) = (unsigned __int64)**(unsigned int **)(v7 + 8LL * i + 11032) << *(_BYTE *)(v7 + 488);
              v18 += 6;
              v34 = v18;
              v15 += 24;
            }
          }
        }
      }
    }
    *(_QWORD *)(v2 + 56) = v15;
    goto LABEL_54;
  }
  v4 = -1073741202;
  if ( NtfsStatusDebugFlags )
  {
    v21 = 4523194;
LABEL_41:
    NtfsStatusTraceAndDebugInternal(0LL, v4, v21);
  }
LABEL_54:
  if ( v26 )
    ExReleaseResourceLite((PERESOURCE)(v7 + 10688));
  if ( P )
    ExFreePoolWithTag(P, 0);
  NtfsTelemetryGuard(0x1000u);
  if ( NtfsStatusDebugFlags && v4 && v4 - 298 > 1 && v4 + 2147483643 > 1 )
  {
    v24 = a1;
    NtfsStatusTraceAndDebugInternal(a1, v4, 0x450513u);
  }
  else
  {
    v24 = a1;
  }
  NtfsExtendedCompleteRequestInternal(v24, v2, v4, v2 != 0, (v4 & 0x80000000) == 0);
  return v4;
}
