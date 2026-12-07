/*
 * XREFs of PspDereferenceQuotaBlock
 * Callers:
 *     ObpFreeObject
 *     ObSetSecurityDescriptorInfo
 *     PspDereferenceQuota
 *     SeDefaultObjectMethod
 * Callees:
 *     ExFreePoolWithTag
 *     PspRemoveQuotaBlock
 *     PspReturnResourceQuota
 */

void __fastcall PspDereferenceQuotaBlock(__int64 P)
{
  __int64 v2; // rdx
  __int64 v3; // r8
  __int64 v4; // rax
  __int64 v5; // rdx
  __int64 v6; // r8
  __int64 v7; // rax
  __int64 v8; // rdx
  __int64 v9; // r8
  __int64 v10; // rax
  __int64 v11; // rdx
  __int64 v12; // r8
  __int64 v13; // rax

  if ( _InterlockedExchangeAdd((volatile signed __int32 *)(P + 512), 0xFFFFFFFF) == 1 )
  {
    if ( (PspResourceFlags[0] & 3) != 1 )
    {
      goto LABEL_8;
    }
    v2 = *(_QWORD *)(P + 80);
    v3 = *(_QWORD *)(P + 64);
    if ( v3 + *(_QWORD *)(P + 72) )
    {
      if ( v2 )
      {
        v4 = _InterlockedExchange64((volatile __int64 *)(P + 72), 0LL);
        v3 = v4 + _InterlockedExchange64((volatile __int64 *)(P + 64), 0LL);
      }
      if ( v3 )
      {
        goto LABEL_7;
      }
    }
    else
    {
      v3 = 0LL;
    }
    if ( !v2 )
    {
LABEL_8:
      if ( (byte_140FC2460 & 3) != 1 )
      {
        goto LABEL_14;
      }
      v5 = *(_QWORD *)(P + 208);
      v6 = *(_QWORD *)(P + 192);
      if ( v6 + *(_QWORD *)(P + 200) )
      {
        if ( v5 )
        {
          v7 = _InterlockedExchange64((volatile __int64 *)(P + 200), 0LL);
          v6 = v7 + _InterlockedExchange64((volatile __int64 *)(P + 192), 0LL);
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
        if ( (byte_140FC2468 & 3) != 1 )
        {
          goto LABEL_20;
        }
        v8 = *(_QWORD *)(P + 336);
        v9 = *(_QWORD *)(P + 320);
        if ( v9 + *(_QWORD *)(P + 328) )
        {
          if ( v8 )
          {
            v10 = _InterlockedExchange64((volatile __int64 *)(P + 328), 0LL);
            v9 = v10 + _InterlockedExchange64((volatile __int64 *)(P + 320), 0LL);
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
          if ( (byte_140FC2470 & 3) != 1 )
          {
LABEL_26:
            PspRemoveQuotaBlock(P);
            ExFreePoolWithTag((PVOID)P, 0);
            return;
          }
          v11 = *(_QWORD *)(P + 464);
          v12 = *(_QWORD *)(P + 448);
          if ( v12 + *(_QWORD *)(P + 456) )
          {
            if ( v11 )
            {
              v13 = _InterlockedExchange64((volatile __int64 *)(P + 456), 0LL);
              v12 = v13 + _InterlockedExchange64((volatile __int64 *)(P + 448), 0LL);
            }
            if ( v12 )
            {
LABEL_25:
              PspReturnResourceQuota(3u, P + 384, v12, v11 != 0);
              goto LABEL_26;
            }
          }
          else
          {
            v12 = 0LL;
          }
          if ( !v11 )
          {
            goto LABEL_26;
          }
          goto LABEL_25;
        }
LABEL_19:
        PspReturnResourceQuota(2u, P + 256, v9, v8 != 0);
        goto LABEL_20;
      }
LABEL_13:
      PspReturnResourceQuota(1u, P + 128, v6, v5 != 0);
      goto LABEL_14;
    }
LABEL_7:
    PspReturnResourceQuota(0, P, v3, v2 != 0);
    goto LABEL_8;
  }
}
