/*
 * XREFs of FlpAddWolForTcpSyn @ 0x1C009537C
 * Callers:
 *     FlpEnableWakeup @ 0x1C00952E0 (FlpEnableWakeup.c)
 * Callees:
 *     FlpCreateTcpSynWolPattern @ 0x1C0095560 (FlpCreateTcpSynWolPattern.c)
 *     FlpNdisRequest @ 0x1C0097CAC (FlpNdisRequest.c)
 *     memset @ 0x1C00B4400 (memset.c)
 */

__int64 __fastcall FlpAddWolForTcpSyn(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v3; // rax
  unsigned __int16 v5; // bp
  int v6; // eax
  int v7; // eax
  _DWORD *v8; // rbx
  int v9; // edi
  int v10; // edi
  _DWORD *PoolWithTagPriority; // rax
  unsigned int v13; // [rsp+60h] [rbp+8h] BYREF
  PVOID P; // [rsp+68h] [rbp+10h] BYREF

  v3 = *(_QWORD *)(a1 + 32);
  P = 0LL;
  v13 = 0;
  v5 = *(_WORD *)(v3 + 92);
  if ( !(unsigned __int8)NetioNcmFastCheckIsAoAcCapable(a1, a2, a3) || *(_DWORD *)(a1 + 1008) == 14 )
  {
    v6 = *(_DWORD *)(a1 + 712);
    if ( v5 == 2 )
    {
      if ( (v6 & 4) != 0 )
        goto LABEL_21;
    }
    else if ( (v6 & 8) != 0 )
    {
LABEL_5:
      if ( v5 != 2 )
      {
        if ( (v6 & 8) == 0 || (v6 & 0x800) == 0 )
          goto LABEL_7;
LABEL_24:
        v10 = 196;
        PoolWithTagPriority = ExAllocatePoolWithTagPriority((POOL_TYPE)512, 0xC4uLL, 0x676E6C46u, LowPoolPriority);
        v8 = PoolWithTagPriority;
        if ( PoolWithTagPriority )
        {
          memset(PoolWithTagPriority, 0, 0xC4uLL);
          *v8 = 12845696;
          v8[2] = 50;
          v8[3] = (v5 != 2) + 3;
          goto LABEL_9;
        }
        return (unsigned int)-1073741670;
      }
      if ( (v6 & 4) == 0 )
      {
LABEL_7:
        v7 = FlpCreateTcpSynWolPattern(a1, v5, &v13, &P);
        v8 = P;
        v9 = v7;
        if ( v7 < 0 )
        {
LABEL_11:
          if ( v8 )
            ExFreePoolWithTag(v8, 0);
          return (unsigned int)v9;
        }
        v10 = v13 + ((((unsigned __int64)v13 + 31) >> 3) & 0xFC) + 196;
LABEL_9:
        v9 = FlpNdisRequest(a1, 0, 1, -50265846, (__int64)v8, v10, 0LL);
        if ( v9 >= 0 )
          *(_DWORD *)(a1 + 820) = v8[37];
        goto LABEL_11;
      }
LABEL_21:
      if ( (v6 & 0x200) == 0 )
        goto LABEL_7;
      goto LABEL_24;
    }
    if ( (v6 & 1) == 0 )
      return (unsigned int)-1073741637;
    goto LABEL_5;
  }
  return 3221225473LL;
}
