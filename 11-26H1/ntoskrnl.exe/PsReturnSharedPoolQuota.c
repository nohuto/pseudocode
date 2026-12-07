/*
 * XREFs of PsReturnSharedPoolQuota
 * Callers:
 *     AlpcMessageDestroyProcedure
 *     NtSetInformationJobObject
 *     ObInsertObjectEx
 *     ObpIncrementHandleCountEx
 *     PspFreeRateControl
 *     PspJobDelete
 *     RtlpFreeAtom
 * Callees:
 *     ExFreePoolWithTag
 *     PspRemoveQuotaBlock
 *     PspReturnQuota
 *     PspReturnResourceQuota
 */

void __fastcall PsReturnSharedPoolQuota(PVOID P, ULONG_PTR a2, ULONG_PTR a3)
{
  __int64 v5; // rdx
  __int64 v6; // r8
  __int64 v7; // rax
  __int64 v8; // rdx
  __int64 v9; // r8
  __int64 v10; // rax
  __int64 v11; // rdx
  __int64 v12; // r8
  __int64 v13; // rax
  __int64 v14; // rdx
  __int64 v15; // r8
  __int64 v16; // rax

  if ( P != (PVOID)1 )
  {
    if ( a2 )
    {
      PspReturnQuota((__int64 *)P, 0LL, 1, a2);
    }
    if ( a3 )
    {
      PspReturnQuota((__int64 *)P, 0LL, 0, a3);
    }
    if ( _InterlockedExchangeAdd((volatile signed __int32 *)P + 128, 0xFFFFFFFF) == 1 )
    {
      if ( (PspResourceFlags[0] & 3) != 1 )
      {
        goto LABEL_14;
      }
      v5 = *((_QWORD *)P + 10);
      v6 = *((_QWORD *)P + 8);
      if ( v6 + *((_QWORD *)P + 9) )
      {
        if ( v5 )
        {
          v7 = _InterlockedExchange64((volatile __int64 *)P + 9, 0LL);
          v6 = v7 + _InterlockedExchange64((volatile __int64 *)P + 8, 0LL);
        }
        if ( v6 )
        {
          goto LABEL_13;
        }
      }
      else
      {
        v6 = 0LL;
      }
      if ( !v5 )
      {
LABEL_14:
        if ( (byte_140FC2460 & 3) != 1 )
        {
          goto LABEL_20;
        }
        v8 = *((_QWORD *)P + 26);
        v9 = *((_QWORD *)P + 24);
        if ( v9 + *((_QWORD *)P + 25) )
        {
          if ( v8 )
          {
            v10 = _InterlockedExchange64((volatile __int64 *)P + 25, 0LL);
            v9 = v10 + _InterlockedExchange64((volatile __int64 *)P + 24, 0LL);
          }
          if ( v9 )
          {
            goto LABEL_19;
          }
        }
        else
        {
          v9 = 0LL;
        }
        if ( !v8 )
        {
LABEL_20:
          if ( (byte_140FC2468 & 3) != 1 )
          {
            goto LABEL_26;
          }
          v11 = *((_QWORD *)P + 42);
          v12 = *((_QWORD *)P + 40);
          if ( v12 + *((_QWORD *)P + 41) )
          {
            if ( v11 )
            {
              v13 = _InterlockedExchange64((volatile __int64 *)P + 41, 0LL);
              v12 = v13 + _InterlockedExchange64((volatile __int64 *)P + 40, 0LL);
            }
            if ( v12 )
            {
              goto LABEL_25;
            }
          }
          else
          {
            v12 = 0LL;
          }
          if ( !v11 )
          {
LABEL_26:
            if ( (byte_140FC2470 & 3) != 1 )
            {
LABEL_32:
              PspRemoveQuotaBlock((__int64)P);
              ExFreePoolWithTag(P, 0);
              return;
            }
            v14 = *((_QWORD *)P + 58);
            v15 = *((_QWORD *)P + 56);
            if ( v15 + *((_QWORD *)P + 57) )
            {
              if ( v14 )
              {
                v16 = _InterlockedExchange64((volatile __int64 *)P + 57, 0LL);
                v15 = v16 + _InterlockedExchange64((volatile __int64 *)P + 56, 0LL);
              }
              if ( v15 )
              {
LABEL_31:
                PspReturnResourceQuota(3u, (__int64)P + 384, v15, v14 != 0);
                goto LABEL_32;
              }
            }
            else
            {
              v15 = 0LL;
            }
            if ( !v14 )
            {
              goto LABEL_32;
            }
            goto LABEL_31;
          }
LABEL_25:
          PspReturnResourceQuota(2u, (__int64)P + 256, v12, v11 != 0);
          goto LABEL_26;
        }
LABEL_19:
        PspReturnResourceQuota(1u, (__int64)P + 128, v9, v8 != 0);
        goto LABEL_20;
      }
LABEL_13:
      PspReturnResourceQuota(0, (__int64)P, v6, v5 != 0);
      goto LABEL_14;
    }
  }
}
