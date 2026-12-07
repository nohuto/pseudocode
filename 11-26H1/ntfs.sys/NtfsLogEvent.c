/*
 * XREFs of NtfsLogEvent
 * Callers:
 *     NtfsMarkQuotaCorrupt
 *     NtfsMarkUserLimit
 *     NtfsPreRequestProcessingExtend
 *     NtfsRepairQuotaIndex
 *     NtfsUpdateFileQuota
 *     TxfAsynchronousRmShutdown
 *     TxfConvertRmStartFailureStatusCode
 *     TxfHandleRecoveryError
 * Callees:
 *     memmove
 *     NtfsLogEventInternal
 *     NtfsPostSpecial
 *     NtfsStatusTraceAndDebugInternal
 */

char __fastcall NtfsLogEvent(__int64 a1, _QWORD *a2, unsigned int a3, int a4, int a5, int a6)
{
  SIZE_T v6; // r13
  _OWORD *v9; // rbx
  _WORD *v11; // r14
  _OWORD *PoolWithTag; // rax
  PVOID v13; // rax
  char v14; // r14
  __int128 v15; // xmm0
  __int64 v16; // rdx
  unsigned int v17; // eax
  int v18; // ecx
  void *v19; // rcx
  __int64 v20; // [rsp+60h] [rbp-58h]
  int v21[4]; // [rsp+70h] [rbp-48h] BYREF
  int v22; // [rsp+D8h] [rbp+20h]

  v22 = a4;
  v6 = a3;
  v9 = 0LL;
  v20 = *(_QWORD *)(a1 + 104);
  *(_OWORD *)v21 = 0LL;
  if ( !v20 )
  {
    return 0;
  }
  v11 = (_WORD *)(v20 + 7872);
  if ( *(_WORD *)(v20 + 7872) )
  {
    goto LABEL_10;
  }
  PoolWithTag = ExAllocatePoolWithTag(PoolType, 0x20uLL, 'VFtN');
  v9 = PoolWithTag;
  if ( !PoolWithTag )
  {
LABEL_9:
    LOBYTE(a4) = v22;
    if ( !*v11 )
    {
      v16 = *(_QWORD *)(v20 + 248);
      v17 = *(unsigned __int16 *)(v16 + 6);
      if ( v17 > 0x40 || (v18 = *(unsigned __int16 *)(v16 + 6), (v17 & 1) != 0) )
      {
        v18 = 0;
      }
      if ( v18 )
      {
        HIWORD(v21[0]) = *(_WORD *)(v16 + 6);
        LOWORD(v21[0]) = v17;
        *(_QWORD *)&v21[2] = v16 + 32;
LABEL_18:
        v14 = NtfsLogEventInternal(
                v20,
                *(_BYTE *)(a1 + 32),
                *(_DWORD *)(a1 + 28),
                (unsigned __int16 *)v21,
                a2,
                v6,
                a4,
                a5,
                a6);
        goto LABEL_19;
      }
      v15 = *(_OWORD *)(v20 + 7856);
LABEL_17:
      *(_OWORD *)v21 = v15;
      goto LABEL_18;
    }
LABEL_10:
    v15 = *(_OWORD *)v11;
    goto LABEL_17;
  }
  *PoolWithTag = 0LL;
  PoolWithTag[1] = 0LL;
  if ( a2 )
  {
    v13 = ExAllocatePoolWithTag(PoolType, v6, 'VFtN');
    *((_QWORD *)v9 + 1) = v13;
    if ( v13 )
    {
      memmove(v13, a2, v6);
      goto LABEL_8;
    }
    goto LABEL_9;
  }
LABEL_8:
  *((_DWORD *)v9 + 7) = a6;
  *((_DWORD *)v9 + 6) = a5;
  *(_BYTE *)v9 = *(_BYTE *)(a1 + 32);
  *((_DWORD *)v9 + 1) = *(_DWORD *)(a1 + 28);
  *((_DWORD *)v9 + 5) = v22;
  *((_DWORD *)v9 + 4) = v6;
  NtfsPostSpecial(a1, v20, (__int64 (__fastcall *)(int))&NtfsResolveVolumeAndLogEventSpecial, v9, 17);
  v9 = 0LL;
  v14 = 1;
LABEL_19:
  if ( v9 )
  {
    v19 = (void *)*((_QWORD *)v9 + 1);
    if ( v19 )
    {
      ExFreePoolWithTag(v19, 0);
    }
    ExFreePoolWithTag(v9, 0);
  }
  return v14;
}
