/*
 * XREFs of WfpAlePendOperation @ 0x1400AED60
 * Callers:
 *     <none>
 * Callees:
 *     WfpReportStatus @ 0x140003AB0 (WfpReportStatus.c)
 *     WfpAllocateFromPerProcessorLookasideList @ 0x140014B60 (WfpAllocateFromPerProcessorLookasideList.c)
 *     WfpReportSysErrorAsNtStatus @ 0x140014C30 (WfpReportSysErrorAsNtStatus.c)
 *     WfpAleDuplicateAleIpsecContext @ 0x1400AEF74 (WfpAleDuplicateAleIpsecContext.c)
 *     AlepReferenceLocalAddress @ 0x1400AF0E8 (AlepReferenceLocalAddress.c)
 *     WfpAleReferenceEndpoint_2 @ 0x1400AF674 (WfpAleReferenceEndpoint_2.c)
 */

__int64 __fastcall WfpAlePendOperation(__int64 a1, PKSPIN_LOCK *a2)
{
  PKSPIN_LOCK v4; // rbx
  __int64 v5; // rsi
  __int64 v6; // rdx
  PKSPIN_LOCK v7; // rax
  _OWORD *v8; // rcx
  __int128 v9; // xmm1
  int v10; // eax
  KSPIN_LOCK v11; // rcx
  int v13; // r8d
  PKSPIN_LOCK SpinLock; // [rsp+50h] [rbp+8h] BYREF

  SpinLock = 0LL;
  if ( !a1 || !a2 )
  {
    v13 = -1073741811;
    goto LABEL_27;
  }
  if ( !*(_BYTE *)(a1 + 80) )
  {
    v13 = -1071513341;
    goto LABEL_27;
  }
  if ( *(_QWORD *)(a1 + 16) && !(unsigned __int8)WfpAleReferenceEndpoint_2() )
  {
    v13 = -1073741823;
LABEL_27:
    LODWORD(v5) = WfpReportSysErrorAsNtStatus(a1, (int)"WfpAlePendOperation", v13);
    goto LABEL_20;
  }
  if ( *(_DWORD *)(a1 + 8) )
  {
    LODWORD(v5) = 0;
    if ( !*(_DWORD *)(a1 + 84) )
      *(_DWORD *)(a1 + 84) = 1;
    v4 = (PKSPIN_LOCK)a1;
    goto LABEL_19;
  }
  v4 = *(PKSPIN_LOCK *)(a1 + 336);
  if ( v4 )
  {
    LODWORD(v5) = 0;
    goto LABEL_19;
  }
  v5 = WfpAllocateFromPerProcessorLookasideList((__int64)authorizeContextPPLookasideList, &SpinLock);
  if ( !v5 )
  {
    v4 = SpinLock;
    v6 = 2LL;
    v7 = SpinLock;
    v8 = (_OWORD *)a1;
    do
    {
      *(_OWORD *)v7 = *v8;
      *((_OWORD *)v7 + 1) = v8[1];
      *((_OWORD *)v7 + 2) = v8[2];
      *((_OWORD *)v7 + 3) = v8[3];
      *((_OWORD *)v7 + 4) = v8[4];
      *((_OWORD *)v7 + 5) = v8[5];
      *((_OWORD *)v7 + 6) = v8[6];
      v9 = v8[7];
      v8 += 8;
      *((_OWORD *)v7 + 7) = v9;
      v7 += 16;
      --v6;
    }
    while ( v6 );
    *(_OWORD *)v7 = *v8;
    *((_OWORD *)v7 + 1) = v8[1];
    *((_OWORD *)v7 + 2) = v8[2];
    *((_OWORD *)v7 + 3) = v8[3];
    *((_OWORD *)v7 + 4) = v8[4];
    v4[22] = 0LL;
    v4[21] = 0LL;
    v5 = WfpAleDuplicateAleIpsecContext(a1 + 88, v4 + 11, 128LL);
    if ( !v5 )
    {
      if ( v4[26] )
        WfpAleReferenceEndpoint_2();
      v10 = *((_DWORD *)v4 + 3);
      if ( v10 == 5 || v10 == 3 )
      {
        v11 = v4[28];
      }
      else
      {
        if ( v10 != 4 )
        {
LABEL_18:
          KeInitializeSpinLock(v4);
          *(_QWORD *)(a1 + 336) = v4;
          *((_DWORD *)v4 + 2) = 1;
          *((_DWORD *)v4 + 21) = 1;
LABEL_19:
          *((_BYTE *)v4 + 81) = 1;
          *(_BYTE *)(a1 + 81) = 1;
          _InterlockedIncrement((volatile signed __int32 *)v4 + 21);
          *a2 = v4;
          goto LABEL_20;
        }
        v11 = v4[27];
      }
      AlepReferenceLocalAddress(v11);
      goto LABEL_18;
    }
  }
LABEL_20:
  if ( (int)v5 < 0 )
    WfpReportStatus(v5, (int)"WfpAlePendOperation", 8291);
  return (unsigned int)v5;
}
