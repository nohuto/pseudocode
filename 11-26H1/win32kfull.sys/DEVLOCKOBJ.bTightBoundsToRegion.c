/*
 * XREFs of ?bTightBoundsToRegion@DEVLOCKOBJ@@QEAAHXZ
 * Callers:
 *     ?GrepPolyPatBlt@@YAHAEAVXDCOBJ@@KPEAU_POLYPATBLT@@KKKKKK@Z
 * Callees:
 *     __security_check_cookie
 */

__int64 __fastcall DEVLOCKOBJ::bTightBoundsToRegion(DEVLOCKOBJ *this)
{
  __int64 v1; // rdx
  unsigned int v3; // edi
  __int64 v5; // rsi
  unsigned __int64 v6; // xmm0_8
  __int64 v7; // rax
  __int64 v8; // rbx
  __int64 v9; // rax
  __int64 v10; // r9
  __int64 v11; // rcx
  __int64 v12; // [rsp+20h] [rbp-30h] BYREF
  __int64 v13; // [rsp+28h] [rbp-28h] BYREF
  __int64 v14; // [rsp+30h] [rbp-20h] BYREF
  __m128i v15; // [rsp+38h] [rbp-18h] BYREF

  v1 = *((_QWORD *)this + 4);
  v3 = 1;
  if ( v1 )
  {
    if ( *((_BYTE *)this + 129) )
    {
      if ( (*(_DWORD *)(v1 + 36) & 0x4040) == 0x4040 )
      {
        if ( *(_QWORD *)(v1 + 472) )
        {
          if ( *(_DWORD *)(v1 + 488) )
          {
            v5 = *(_QWORD *)(v1 + 1184);
            v15 = *(__m128i *)(v1 + 1080);
            v6 = _mm_srli_si128(v15, 8).m128i_u64[0];
            if ( v15.m128i_i32[0] != (_DWORD)v6 && v15.m128i_i32[1] != HIDWORD(v6) )
            {
              v12 = 0LL;
              v3 = 0;
              RGNMEMOBJ::vInitialize((__int64)&v12, 112LL);
              RGNMEMOBJ::vPushThreadGuardedObject((__int64)&v12);
              if ( v12 )
              {
                RGNOBJ::vSet((__int64)&v12, (__int64)&v15);
                v7 = *((_QWORD *)this + 4);
                *(_QWORD *)(v7 + 1080) = 0LL;
                *(_QWORD *)(v7 + 1088) = 0LL;
                if ( v5 )
                {
                  v13 = 0LL;
                  RGNMEMOBJ::vInitialize((__int64)&v13, 112LL);
                  RGNMEMOBJ::vPushThreadGuardedObject((__int64)&v13);
                  v11 = *(_QWORD *)(*((_QWORD *)this + 4) + 1184LL);
                  v14 = v11;
                  if ( v13 )
                  {
                    if ( v11 )
                    {
                      LOBYTE(v10) = 14;
                      if ( (unsigned int)RGNOBJ::bMerge((__int64)&v13, (__int64)&v14, (__int64)&v12, v10) )
                      {
                        RGNOBJ::vSwap((__int64)&v13, (__int64)&v14);
                        v3 = 1;
                        *(_QWORD *)(*((_QWORD *)this + 4) + 1184LL) = v14;
                      }
                    }
                  }
                  RGNMEMOBJ::vPopThreadGuardedObject((__int64)&v13);
                  RGNOBJ::vDeleteRGNOBJ((__int64)&v13);
                }
                else
                {
                  v8 = *((_QWORD *)this + 4);
                  RGNMEMOBJ::vPopThreadGuardedObject((__int64)&v12);
                  v9 = v12;
                  v3 = 1;
                  v12 = 0LL;
                  *(_QWORD *)(v8 + 1184) = v9;
                }
              }
              RGNMEMOBJ::vPopThreadGuardedObject((__int64)&v12);
              RGNOBJ::vDeleteRGNOBJ((__int64)&v12);
            }
          }
        }
      }
    }
  }
  return v3;
}
