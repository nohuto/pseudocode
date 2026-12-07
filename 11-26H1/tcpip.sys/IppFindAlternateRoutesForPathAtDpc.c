/*
 * XREFs of IppFindAlternateRoutesForPathAtDpc
 * Callers:
 *     IpNlpSuspectPathReachability
 * Callees:
 *     IppCompareRoutes
 *     IppGetNeighborReachability
 *     IppIsOffLinkRoute
 *     RtlAcquireScalableReadLockAtDpcLevel
 */

__int64 __fastcall IppFindAlternateRoutesForPathAtDpc(__int64 a1, __int64 *a2, __int64 *a3, __int64 *a4)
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
  _QWORD *v23; // rax
  _QWORD *v24; // r12
  __int64 result; // rax
  _QWORD *v26; // rsi
  int v27; // eax
  int v28; // ebp
  unsigned int v29; // edi
  int v30; // eax
  __int64 v31; // rcx
  __int64 *v32; // rax
  int v33; // [rsp+40h] [rbp-78h]
  int v34; // [rsp+44h] [rbp-74h]
  unsigned int v35; // [rsp+48h] [rbp-70h]
  int v36; // [rsp+4Ch] [rbp-6Ch]
  unsigned int v37; // [rsp+50h] [rbp-68h]
  int v38; // [rsp+54h] [rbp-64h]
  unsigned int v39; // [rsp+58h] [rbp-60h]
  unsigned int v40; // [rsp+5Ch] [rbp-5Ch]
  __int64 v41; // [rsp+60h] [rbp-58h]
  char v42; // [rsp+C0h] [rbp+8h]
  int v43; // [rsp+C8h] [rbp+10h]
  unsigned int v45; // [rsp+D8h] [rbp+20h]

  LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
  v6 = *(_QWORD *)(a1 + 184);
  v39 = LockArray_high;
  NeighborReachability = IppGetNeighborReachability(*(_QWORD *)(v6 + 160));
  v11 = *(__int64 **)(v6 + 56);
  v34 = NeighborReachability;
  v12 = *v11;
  v13 = *(_QWORD *)(*(_QWORD *)(*v11 + 40) + 16LL);
  v14 = *(unsigned __int16 *)(v13 + 6);
  if ( (*(_BYTE *)(a1 + 41) & 4) != 0 )
  {
    v15 = **(_QWORD **)(*(_QWORD *)a1 + 16LL);
  }
  else
  {
    v15 = 0LL;
  }
  v16 = *(unsigned __int16 *)(v13 + 6);
  if ( v15 )
  {
    v17 = *(_DWORD *)(*(_QWORD *)(a1 + 16) + v14 - 4) & *(_DWORD *)(v15 + v14 - 4);
  }
  else
  {
    v17 = *(_DWORD *)(*(_QWORD *)(a1 + 16) + v14 - 4);
  }
  v18 = *(_DWORD *)(v6 + v14 + 188);
  *a4 = v6;
  *a3 = 0LL;
  *a2 = 0LL;
  RtlAcquireScalableReadLockAtDpcLevel((PKSPIN_LOCK)(v12 + 256), LockArray_high);
  v19 = 1LL;
  if ( *(char *)(v6 + 28) < 0 )
  {
    v20 = 0;
    v38 = 0;
    v37 = 0;
    v36 = 0;
    v35 = 0;
    v21 = 1103515245 * v17 + 12345;
    v43 = v21;
    v33 = v34;
    v40 = (12345 - 1043968403 * (v21 ^ v18)) & 0x7FFFFFFF;
    v45 = v40;
    Data = PtGetData(v6);
    v41 = Data;
    v23 = (_QWORD *)(v6 + 8);
    v19 = 1LL;
    v24 = *(_QWORD **)(v6 + 8);
    while ( 1 )
    {
      if ( v24 == v23 )
      {
        LockArray_high = v39;
        goto LABEL_9;
      }
      v26 = v24 - 1;
      if ( v24 - 1 == (_QWORD *)Data )
      {
        v20 = v19;
      }
      v42 = v20;
      if ( IppIsOffLinkRoute((__int64)(v24 - 1)) )
      {
        break;
      }
LABEL_19:
      v24 = (_QWORD *)*v24;
      v23 = (_QWORD *)(v6 + 8);
      Data = v41;
    }
    v27 = IppGetNeighborReachability(v24[19]);
    v28 = v27;
    v29 = (12345 - 1043968403 * (*(_DWORD *)((char *)v24 + v16 + 180) ^ v21)) & 0x7FFFFFFF;
    if ( !*a4 || (int)IppCompareRoutes((__int64)(v24 - 1), v27, v29, *a4, v33, v45, 0LL) > 0 )
    {
      *a4 = (__int64)v26;
      v45 = v29;
      v33 = v28;
    }
    v30 = IppCompareRoutes((__int64)(v24 - 1), v28, v29, v6, v34, v40, 0LL);
    if ( v30 <= 0 && (v30 || !v42) )
    {
      if ( !*a2 || (int)IppCompareRoutes((__int64)(v24 - 1), v28, v29, *a2, v36, v35, 0LL) > 0 )
      {
        *a2 = (__int64)v26;
        v35 = v29;
        v36 = v28;
      }
      v31 = *(_QWORD *)(v6 + 56);
      if ( (*(_BYTE *)(v31 + 392) & 0x30) != 0 || v31 == v24[6] )
      {
        v32 = a3;
        if ( !*a3 )
        {
LABEL_38:
          *v32 = (__int64)v26;
          v37 = v29;
          v38 = v28;
          goto LABEL_23;
        }
        if ( (int)IppCompareRoutes((__int64)(v24 - 1), v28, v29, *a3, v38, v37, 0LL) > 0 )
        {
          v32 = a3;
          goto LABEL_38;
        }
      }
    }
LABEL_23:
    v20 = v42;
    v19 = 1LL;
    v21 = v43;
    goto LABEL_19;
  }
LABEL_9:
  if ( *a2 )
  {
    if ( v19 + _InterlockedExchangeAdd64((volatile signed __int64 *)(*a2 + 32), v19) <= v19 )
    {
      __fastfail(0xEu);
    }
  }
  else if ( *a4 != v6 )
  {
    if ( v19 + _InterlockedExchangeAdd64((volatile signed __int64 *)(*a4 + 32), v19) <= v19 )
    {
      __fastfail(0xEu);
    }
    *a2 = *a4;
  }
  result = LockArray_high;
  _InterlockedDecrement((volatile signed __int32 *)(**(_QWORD **)(v6 + 56)
                                                  + ((unsigned __int64)(LockArray_high & *(_DWORD *)(**(_QWORD **)(v6 + 56) + 264LL)) << 6)
                                                  + 320));
  return result;
}
