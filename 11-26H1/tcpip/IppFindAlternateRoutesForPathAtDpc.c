/*
 * XREFs of IppFindAlternateRoutesForPathAtDpc @ 0x14009CF90
 * Callers:
 *     IpNlpSuspectPathReachability @ 0x14012A2B0 (IpNlpSuspectPathReachability.c)
 * Callees:
 *     IppGetNeighborReachability @ 0x140038C00 (IppGetNeighborReachability.c)
 *     RtlAcquireScalableReadLockAtDpcLevel @ 0x14009C4E0 (RtlAcquireScalableReadLockAtDpcLevel.c)
 *     IppIsOffLinkRoute @ 0x14009D580 (IppIsOffLinkRoute.c)
 *     IppCompareRoutes @ 0x14009D9B0 (IppCompareRoutes.c)
 */

__int64 __fastcall IppFindAlternateRoutesForPathAtDpc(__int64 a1, __int64 a2, _QWORD *a3, __int64 a4)
{
  unsigned int LockArray_high; // r12d
  __int64 v6; // rbx
  int NeighborReachability; // eax
  __int64 *v11; // r10
  __int64 v12; // r11
  __int64 v13; // r8
  __int64 v14; // r9
  __int64 v15; // rdi
  __int64 v16; // r13
  int v17; // edi
  int v18; // esi
  signed __int64 v19; // rdx
  char v20; // bp
  int v21; // edi
  __int64 Data; // rcx
  __int64 v23; // r8
  _QWORD *v24; // rax
  _QWORD *v25; // r12
  __int64 result; // rax
  _QWORD *v27; // rsi
  int v28; // eax
  int v29; // ebp
  int v30; // edi
  int v31; // eax
  __int64 v32; // rcx
  _QWORD *v33; // rax
  int v34; // [rsp+40h] [rbp-78h]
  int v35; // [rsp+44h] [rbp-74h]
  int v36; // [rsp+48h] [rbp-70h]
  int v37; // [rsp+4Ch] [rbp-6Ch]
  int v38; // [rsp+50h] [rbp-68h]
  int v39; // [rsp+54h] [rbp-64h]
  unsigned int v40; // [rsp+58h] [rbp-60h]
  int v41; // [rsp+5Ch] [rbp-5Ch]
  __int64 v42; // [rsp+60h] [rbp-58h]
  char v43; // [rsp+C0h] [rbp+8h]
  int v44; // [rsp+C8h] [rbp+10h]
  int v46; // [rsp+D8h] [rbp+20h]

  LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
  v6 = *(_QWORD *)(a1 + 184);
  v40 = LockArray_high;
  NeighborReachability = IppGetNeighborReachability(*(_QWORD *)(v6 + 160));
  v11 = *(__int64 **)(v6 + 56);
  v35 = NeighborReachability;
  v12 = *v11;
  v13 = *(_QWORD *)(*(_QWORD *)(*v11 + 40) + 16LL);
  v14 = *(unsigned __int16 *)(v13 + 6);
  if ( (*(_BYTE *)(a1 + 41) & 4) != 0 )
    v15 = **(_QWORD **)(*(_QWORD *)a1 + 16LL);
  else
    v15 = 0LL;
  v16 = *(unsigned __int16 *)(v13 + 6);
  if ( v15 )
    v17 = *(_DWORD *)(*(_QWORD *)(a1 + 16) + v14 - 4) & *(_DWORD *)(v15 + v14 - 4);
  else
    v17 = *(_DWORD *)(*(_QWORD *)(a1 + 16) + v14 - 4);
  v18 = *(_DWORD *)(v6 + v14 + 188);
  *(_QWORD *)a4 = v6;
  *a3 = 0LL;
  *(_QWORD *)a2 = 0LL;
  RtlAcquireScalableReadLockAtDpcLevel((PKSPIN_LOCK)(v12 + 256), LockArray_high);
  v19 = 1LL;
  if ( *(char *)(v6 + 28) < 0 )
  {
    v20 = 0;
    v39 = 0;
    v38 = 0;
    v37 = 0;
    v36 = 0;
    v21 = 1103515245 * v17 + 12345;
    v44 = v21;
    v34 = v35;
    v41 = (12345 - 1043968403 * (v21 ^ v18)) & 0x7FFFFFFF;
    v46 = v41;
    Data = PtGetData(v6, 1LL);
    v42 = Data;
    v24 = (_QWORD *)(v6 + 8);
    v19 = 1LL;
    v25 = *(_QWORD **)(v6 + 8);
    while ( 1 )
    {
      if ( v25 == v24 )
      {
        LockArray_high = v40;
        goto LABEL_9;
      }
      v27 = v25 - 1;
      if ( v25 - 1 == (_QWORD *)Data )
        v20 = v19;
      v43 = v20;
      if ( (unsigned __int8)IppIsOffLinkRoute(v25 - 1, v19, v23) )
        break;
LABEL_19:
      v25 = (_QWORD *)*v25;
      v24 = (_QWORD *)(v6 + 8);
      Data = v42;
    }
    v28 = IppGetNeighborReachability(v25[19]);
    v29 = v28;
    v30 = (12345 - 1043968403 * (*(_DWORD *)((char *)v25 + v16 + 180) ^ v21)) & 0x7FFFFFFF;
    if ( !*(_QWORD *)a4 || (int)IppCompareRoutes((int)v25 - 8, v28, v30, *(_QWORD *)a4, v34, v46, 0LL) > 0 )
    {
      *(_QWORD *)a4 = v27;
      v46 = v30;
      v34 = v29;
    }
    v31 = IppCompareRoutes((int)v25 - 8, v29, v30, v6, v35, v41, 0LL);
    if ( v31 <= 0 && (v31 || !v43) )
    {
      if ( !*(_QWORD *)a2 || (int)IppCompareRoutes((int)v25 - 8, v29, v30, *(_QWORD *)a2, v37, v36, 0LL) > 0 )
      {
        *(_QWORD *)a2 = v27;
        v36 = v30;
        v37 = v29;
      }
      v32 = *(_QWORD *)(v6 + 56);
      if ( (*(_BYTE *)(v32 + 392) & 0x30) != 0 || v32 == v25[6] )
      {
        v33 = a3;
        if ( !*a3 )
        {
LABEL_38:
          *v33 = v27;
          v38 = v30;
          v39 = v29;
          goto LABEL_23;
        }
        if ( (int)IppCompareRoutes((int)v25 - 8, v29, v30, *a3, v39, v38, 0LL) > 0 )
        {
          v33 = a3;
          goto LABEL_38;
        }
      }
    }
LABEL_23:
    v20 = v43;
    v19 = 1LL;
    v21 = v44;
    goto LABEL_19;
  }
LABEL_9:
  if ( *(_QWORD *)a2 )
  {
    if ( v19 + _InterlockedExchangeAdd64((volatile signed __int64 *)(*(_QWORD *)a2 + 32LL), v19) <= v19 )
      __fastfail(0xEu);
  }
  else if ( *(_QWORD *)a4 != v6 )
  {
    if ( v19 + _InterlockedExchangeAdd64((volatile signed __int64 *)(*(_QWORD *)a4 + 32LL), v19) <= v19 )
      __fastfail(0xEu);
    *(_QWORD *)a2 = *(_QWORD *)a4;
  }
  result = LockArray_high;
  _InterlockedDecrement((volatile signed __int32 *)(**(_QWORD **)(v6 + 56)
                                                  + ((unsigned __int64)(LockArray_high & *(_DWORD *)(**(_QWORD **)(v6 + 56) + 264LL)) << 6)
                                                  + 320));
  return result;
}
