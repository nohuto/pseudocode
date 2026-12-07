/*
 * XREFs of ExReturnPoolQuota
 * Callers:
 *     ?ScrubCache@CUmaFnEnt@@AEAAXXZ
 *     ExAllocateContiguousHeapPool
 *     ExAllocateHeapPoolShortLived
 *     ExFreeHeapPool
 *     ExpAllocatePoolWithTagFromNode
 *     IoFreeIrp
 *     IopFreeIrp
 *     IopFreeMiniCompletionPacket
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     ExIsSpecialPoolAddress
 *     ExpStampBigPoolEntry
 *     MiGetSystemRegionType
 *     ObpDeferObjectDeletion
 *     ObpPushStackInfo
 *     PspLockQuotaExpansion
 *     PspUnlockQuotaExpansion
 */

void __fastcall ExReturnPoolQuota(ULONG_PTR BugCheckParameter2)
{
  __int64 v2; // r11
  ULONG_PTR v3; // r13
  ULONG_PTR v4; // rbx
  __int16 v5; // ax
  unsigned int v6; // r15d
  ULONG_PTR v7; // rbp
  ULONG_PTR BugCheckParameter4; // rsi
  __int64 *v9; // r8
  ULONG_PTR v10; // r13
  volatile signed __int64 *v11; // r10
  unsigned __int64 v12; // rdi
  __int64 v13; // rax
  unsigned __int64 v14; // rdx
  __int64 v15; // r12
  ULONG_PTR v16; // rax
  __int64 *v17; // r11
  ULONG_PTR v18; // r8
  unsigned __int64 v19; // r9
  signed __int64 v20; // rdx
  bool v21; // zf
  signed __int64 v22; // rax
  unsigned __int64 v23; // rbp
  __int64 v24; // rax
  volatile signed __int64 *v25; // rbx
  signed __int64 v26; // r14
  bool v27; // cc
  signed __int64 v28; // r14
  unsigned int v29; // eax
  ULONG_PTR v30; // rax
  unsigned __int64 v31; // r9
  __int64 v32; // rax
  __int64 v33; // [rsp+30h] [rbp-68h]
  volatile signed __int64 *v34; // [rsp+38h] [rbp-60h]
  __int64 *v35; // [rsp+40h] [rbp-58h]
  __int64 v36; // [rsp+48h] [rbp-50h]
  _BOOL8 BugCheckParameter2a; // [rsp+50h] [rbp-48h]
  __int64 v38; // [rsp+A8h] [rbp+10h] BYREF
  ULONG_PTR v39; // [rsp+B0h] [rbp+18h] BYREF
  BOOL v40; // [rsp+B8h] [rbp+20h]

  v39 = 0LL;
  LODWORD(v38) = 0;
  if ( !ExpSpecialAllocations || !(unsigned int)ExIsSpecialPoolAddress(BugCheckParameter2) )
  {
    if ( (unsigned int)MiGetSystemRegionType(BugCheckParameter2) == 5 )
    {
      v3 = 256LL;
      v2 = 8LL;
    }
    else
    {
      v2 = 8LL;
      v3 = 64LL;
    }
    if ( (BugCheckParameter2 & 0xFFF) != 0 )
    {
      v4 = BugCheckParameter2 - 16;
      if ( (*(_BYTE *)(BugCheckParameter2 - 13) & 4) != 0 )
      {
        v4 -= 16LL * (unsigned __int8)*(_WORD *)v4;
      }
      v5 = *(_WORD *)(v4 + 2);
      v6 = *(_DWORD *)(v4 + 4);
      v7 = 16LL * (unsigned __int8)v5;
      if ( (v5 & 0x800) != 0 )
      {
        BugCheckParameter4 = v4 ^ ExpPoolQuotaCookie ^ *(_QWORD *)(v4 + 8);
        *(_QWORD *)(v4 + 8) = ExpPoolQuotaCookie ^ v4;
      }
      else
      {
        BugCheckParameter4 = -1LL;
      }
    }
    else
    {
      v4 = 0LL;
      v30 = ExpStampBigPoolEntry(BugCheckParameter2, v3, 0LL, &v39, &v38);
      v7 = v39;
      BugCheckParameter4 = v30;
      v6 = v38;
      v2 = 8LL;
    }
    if ( BugCheckParameter4 - 1 <= 0xFFFFFFFFFFFFFFFDuLL )
    {
      if ( BugCheckParameter4 < 0xFFFF800000000000uLL || (*(_BYTE *)BugCheckParameter4 & 0x7F) != 3 )
      {
        if ( v4 )
        {
          v29 = *(_DWORD *)(v4 + 4);
        }
        else
        {
          v29 = 0;
        }
        KeBugCheckEx(0xC2u, 0xDuLL, BugCheckParameter2, v29, BugCheckParameter4);
      }
      if ( (PEPROCESS)BugCheckParameter4 != PsInitialSystemProcess )
      {
        v9 = *(__int64 **)(BugCheckParameter4 + 760);
        v10 = v3 & 0x100;
        v35 = v9;
        v40 = v10 != 0;
        BugCheckParameter2a = (unsigned int)v10 != 0LL;
        LOBYTE(v39) = PspResourceFlags[8 * BugCheckParameter2a];
        v36 = (unsigned int)v10 != 0LL ? 0x80 : 0;
        v11 = (__int64 *)((char *)v9 + v36);
        v34 = v11;
        _m_prefetchw((char *)v9 + v36);
        v12 = *v11;
        if ( (_DWORD)v10 )
        {
          v2 = 24LL;
        }
        v13 = 10LL;
        if ( (_DWORD)v10 )
        {
          v13 = 26LL;
        }
        v14 = v9[v2];
        if ( v9[v13] )
        {
          v15 = (unsigned int)v10 != 0LL ? 0x38 : 0;
          if ( v14 > v12 )
          {
            v16 = *(__int64 *)((char *)&qword_140F0B2E8 + v15);
            if ( v14 - v12 > v16 )
            {
              v31 = v7;
              if ( v16 <= v7 )
              {
                v31 = *(__int64 *)((char *)&qword_140F0B2E8 + v15);
              }
              if ( v14 == _InterlockedCompareExchange64(&v9[v2], v14 - v31, v14) )
              {
                v32 = 9LL;
                if ( v10 )
                {
                  v32 = 25LL;
                }
                if ( v31 + _InterlockedExchangeAdd64(&v9[v32], v31) > *(__int64 *)((char *)&qword_140F0B2E8 + v15) )
                {
                  v33 = _InterlockedExchange64(&v9[v32], 0LL);
                  if ( v33 )
                  {
                    LOBYTE(v38) = 0;
                    PspLockQuotaExpansion((int *)((char *)PspQuotaExpansionDescriptors + v15), (KIRQL *)&v38);
                    guard_dispatch_icall_no_overrides(v40, v33);
                    PspUnlockQuotaExpansion((__int64)PspQuotaExpansionDescriptors + v15, v38);
                    v11 = v34;
                  }
                }
              }
            }
          }
        }
        v17 = v35;
        v18 = v7;
        while ( 1 )
        {
          do
          {
            v19 = v12;
            v20 = 0LL;
            if ( v18 < v12 )
            {
              v19 = v18;
              v20 = v12 - v18;
            }
            v22 = _InterlockedCompareExchange64(v11, v20, v12);
            v21 = v12 == v22;
            v12 = v22;
          }
          while ( !v21 );
          v18 -= v19;
          if ( !v18 )
          {
            break;
          }
          if ( v17 == &PspSystemQuotaBlock )
          {
            KeBugCheckEx(0x21u, BugCheckParameter4, BugCheckParameter2a, v7, v18);
          }
          v17 = &PspSystemQuotaBlock;
          v11 = (__int64 *)((char *)&PspSystemQuotaBlock + v36);
          _m_prefetchw((char *)&PspSystemQuotaBlock + v36);
          v12 = *(__int64 *)((char *)&PspSystemQuotaBlock + v36);
        }
        if ( (v39 & 4) != 0 )
        {
          v23 = -(__int64)v7;
          v24 = 512LL;
          if ( v10 )
          {
            v24 = 520LL;
          }
          _InterlockedAdd64((volatile signed __int64 *)(v24 + BugCheckParameter4), v23);
        }
      }
      v25 = (volatile signed __int64 *)(BugCheckParameter4 - 48);
      if ( ObpTraceFlags )
      {
        ObpPushStackInfo(BugCheckParameter4 - 48, 0xFFFFFFFFLL, v6);
      }
      v26 = _InterlockedExchangeAdd64(v25, 0xFFFFFFFFFFFFFFFFuLL);
      v27 = v26 <= 1;
      v28 = v26 - 1;
      if ( v27 )
      {
        if ( *(_QWORD *)(BugCheckParameter4 - 40) )
        {
          KeBugCheckEx(
            0x18u,
            ObTypeIndexTable[(unsigned __int8)(ObHeaderCookie ^ *(_BYTE *)(BugCheckParameter4 - 24) ^ BYTE1(v25))],
            BugCheckParameter4,
            3uLL,
            *(_QWORD *)(BugCheckParameter4 - 40));
        }
        if ( v28 < 0 )
        {
          KeBugCheckEx(0x18u, 0LL, BugCheckParameter4, 4uLL, v28);
        }
        ObpDeferObjectDeletion(BugCheckParameter4 - 48);
      }
    }
  }
}
