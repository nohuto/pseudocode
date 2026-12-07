/*
 * XREFs of WfpAlePendOperation
 * Callers:
 *     <none>
 * Callees:
 *     AlepReferenceLocalAddress
 *     WfpAleDuplicateAleIpsecContext
 *     WfpAleReferenceEndpoint_2
 *     WfpAllocateFromPerProcessorLookasideList
 *     WfpReportStatus
 *     WfpReportSysErrorAsNtStatus
 */

__int64 __fastcall WfpAlePendOperation(__int64 a1, PKSPIN_LOCK *a2)
{
  __int64 v4; // rcx
  PKSPIN_LOCK v5; // rbx
  __int64 v6; // rax
  signed int v7; // esi
  __int64 v8; // rdx
  PKSPIN_LOCK v9; // rax
  _OWORD *v10; // rcx
  __int128 v11; // xmm1
  __int64 v12; // rax
  __int64 v13; // rcx
  int v14; // eax
  __int64 v15; // rcx
  int v17; // r8d
  PKSPIN_LOCK SpinLock; // [rsp+50h] [rbp+8h] BYREF

  SpinLock = 0LL;
  if ( !a1 || !a2 )
  {
    v17 = -1073741811;
    goto LABEL_27;
  }
  if ( !*(_BYTE *)(a1 + 80) )
  {
    v17 = -1071513341;
    goto LABEL_27;
  }
  v4 = *(_QWORD *)(a1 + 16);
  if ( v4 && !WfpAleReferenceEndpoint_2(v4) )
  {
    v17 = -1073741823;
LABEL_27:
    v7 = WfpReportSysErrorAsNtStatus(a1, "WfpAlePendOperation", v17);
    goto LABEL_20;
  }
  if ( *(_DWORD *)(a1 + 8) )
  {
    v7 = 0;
    if ( !*(_DWORD *)(a1 + 84) )
    {
      *(_DWORD *)(a1 + 84) = 1;
    }
    v5 = (PKSPIN_LOCK)a1;
    goto LABEL_19;
  }
  v5 = *(PKSPIN_LOCK *)(a1 + 336);
  if ( v5 )
  {
    v7 = 0;
    goto LABEL_19;
  }
  v6 = WfpAllocateFromPerProcessorLookasideList((__int64)authorizeContextPPLookasideList, &SpinLock);
  v7 = v6;
  if ( !v6 )
  {
    v5 = SpinLock;
    v8 = 2LL;
    v9 = SpinLock;
    v10 = (_OWORD *)a1;
    do
    {
      *(_OWORD *)v9 = *v10;
      *((_OWORD *)v9 + 1) = v10[1];
      *((_OWORD *)v9 + 2) = v10[2];
      *((_OWORD *)v9 + 3) = v10[3];
      *((_OWORD *)v9 + 4) = v10[4];
      *((_OWORD *)v9 + 5) = v10[5];
      *((_OWORD *)v9 + 6) = v10[6];
      v11 = v10[7];
      v10 += 8;
      *((_OWORD *)v9 + 7) = v11;
      v9 += 16;
      --v8;
    }
    while ( v8 );
    *(_OWORD *)v9 = *v10;
    *((_OWORD *)v9 + 1) = v10[1];
    *((_OWORD *)v9 + 2) = v10[2];
    *((_OWORD *)v9 + 3) = v10[3];
    *((_OWORD *)v9 + 4) = v10[4];
    v5[22] = 0LL;
    v5[21] = 0LL;
    v12 = WfpAleDuplicateAleIpsecContext(a1 + 88, (__int64)(v5 + 11));
    v7 = v12;
    if ( !v12 )
    {
      v13 = v5[26];
      if ( v13 )
      {
        WfpAleReferenceEndpoint_2(v13);
      }
      v14 = *((_DWORD *)v5 + 3);
      if ( v14 == 5 || v14 == 3 )
      {
        v15 = v5[28];
      }
      else
      {
        if ( v14 != 4 )
        {
LABEL_18:
          KeInitializeSpinLock(v5);
          *(_QWORD *)(a1 + 336) = v5;
          *((_DWORD *)v5 + 2) = 1;
          *((_DWORD *)v5 + 21) = 1;
LABEL_19:
          *((_BYTE *)v5 + 81) = 1;
          *(_BYTE *)(a1 + 81) = 1;
          _InterlockedIncrement((volatile signed __int32 *)v5 + 21);
          *a2 = v5;
          goto LABEL_20;
        }
        v15 = v5[27];
      }
      AlepReferenceLocalAddress(v15);
      goto LABEL_18;
    }
  }
LABEL_20:
  if ( v7 < 0 )
  {
    WfpReportStatus(v7, "WfpAlePendOperation", 8291LL);
  }
  return (unsigned int)v7;
}
