/*
 * XREFs of PpmParkApplyForcedMask
 * Callers:
 *     NtPowerInformation
 * Callees:
 *     __security_check_cookie
 *     memset_0
 *     PpmAcquireLock
 *     PpmCheckApplyParkConstraints
 *     PpmParkApplyPolicy
 *     PpmParkParkingAvailable
 *     PpmReleaseLock
 *     RtlAndAffinityEx
 */

__int64 __fastcall PpmParkApplyForcedMask(__int64 *a1, __int64 *a2)
{
  __int64 v4; // rbx
  __int64 v5; // r14
  unsigned int v6; // ebx
  unsigned int v8; // r14d
  char v9; // dl
  unsigned __int16 v10; // di
  __int64 v11; // rsi
  __int64 v12; // [rsp+20h] [rbp-E0h] BYREF
  __int64 v13; // [rsp+30h] [rbp-D0h] BYREF
  _QWORD v14[33]; // [rsp+38h] [rbp-C8h] BYREF
  __int64 v15; // [rsp+140h] [rbp+40h] BYREF
  _QWORD v16[33]; // [rsp+148h] [rbp+48h] BYREF

  memset_0(v14, 0, 0x100uLL);
  v12 = 0LL;
  memset_0(v16, 0, 0x100uLL);
  v4 = *((unsigned __int16 *)a1 + 4);
  v5 = *a1;
  PpmAcquireLock((struct _KTHREAD **)&PpmPerfPolicyLock);
  if ( (unsigned __int16)v4 > 0x20u || *((_WORD *)a1 + 5) || *((_WORD *)a1 + 6) || *((_WORD *)a1 + 7) )
  {
    goto LABEL_7;
  }
  if ( a2 )
  {
    if ( (~v5 & *a2) != 0 )
    {
      goto LABEL_7;
    }
  }
  else
  {
    a2 = &v12;
  }
  v13 = 2097153LL;
  memset_0(v14, 0, 0x100uLL);
  v15 = 2097153LL;
  memset_0(v16, 0, 0x100uLL);
  if ( (unsigned __int16)v13 <= (unsigned __int16)v4 )
  {
    if ( WORD1(v13) <= (unsigned __int16)v4 )
    {
      goto LABEL_14;
    }
    LOWORD(v13) = v4 + 1;
  }
  v14[v4] |= v5;
LABEL_14:
  if ( (unsigned __int16)v15 > (unsigned __int16)v4 )
  {
LABEL_17:
    v16[v4] |= *a2;
    goto LABEL_18;
  }
  if ( WORD1(v15) > (unsigned __int16)v4 )
  {
    LOWORD(v15) = v4 + 1;
    goto LABEL_17;
  }
LABEL_18:
  v8 = PpmParkNumNodes;
  v9 = 0;
  v10 = 0;
  if ( PpmParkNumNodes )
  {
    do
    {
      v11 = PpmParkNodes + 1264LL * v10;
      if ( (unsigned __int16)v4 < *(_WORD *)(v11 + 16) && *(_QWORD *)(v11 + 8 * v4 + 24) )
      {
        RtlAndAffinityEx((unsigned __int16 *)(v11 + 16), (unsigned __int16 *)&v13, (struct _KAFFINITY_EX *)(v11 + 280));
        RtlAndAffinityEx((unsigned __int16 *)(v11 + 16), (unsigned __int16 *)&v15, (struct _KAFFINITY_EX *)(v11 + 808));
        v9 = 1;
        *(_BYTE *)(v11 + 1152) |= 1u;
      }
      ++v10;
    }
    while ( v10 < v8 );
    if ( v9 )
    {
      PpmParkApplyPolicy();
      PpmParkParkingAvailable();
      PpmCheckApplyParkConstraints();
      PpmAcquireLock((struct _KTHREAD **)&PpmPerfPolicyLock);
      v6 = 0;
      goto LABEL_8;
    }
  }
LABEL_7:
  v6 = -1073741811;
LABEL_8:
  PpmReleaseLock(&PpmPerfPolicyLock);
  return v6;
}
