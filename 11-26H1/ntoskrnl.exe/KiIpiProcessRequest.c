/*
 * XREFs of KiIpiProcessRequest
 * Callers:
 *     KiIpiProcessRequests
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall_no_overrides
 *     EtwpGetHostPerfCounter
 *     EtwpGetPerfCounter
 *     KiSetUserTbFlushPending
 *     PerfInfoLogIpiReceive
 *     RtlGetSystemTimePrecise
 */

__int64 __fastcall KiIpiProcessRequest(__int64 a1, __int64 a2)
{
  __int64 v2; // rbp
  __int64 v4; // rsi
  char v5; // r15
  unsigned int v6; // eax
  int v7; // ebx
  bool v8; // zf
  unsigned int v9; // edx
  __int64 v10; // r8
  __int64 v11; // rcx
  int v12; // ebx
  __int64 v13; // rcx
  void **v14; // r14
  unsigned int v15; // ebp
  unsigned __int64 v16; // rsi
  __int64 v18; // r13
  unsigned __int64 v19; // r12
  __int64 result; // rax
  unsigned __int64 v22; // rax
  unsigned __int64 v23; // rcx
  unsigned __int64 v24; // rax
  __int64 v26; // rcx
  void *v27; // rbp
  unsigned __int64 v28; // [rsp+38h] [rbp-A0h]
  __int128 v30; // [rsp+48h] [rbp-90h] BYREF
  __int128 v31; // [rsp+58h] [rbp-80h]
  __int128 v32; // [rsp+68h] [rbp-70h]
  __int128 v33; // [rsp+78h] [rbp-60h]
  __int128 v34; // [rsp+88h] [rbp-50h]

  v2 = a2;
  v4 = 0LL;
  v30 = 0LL;
  *(_QWORD *)&v32 = 0LL;
  v31 = 0LL;
  if ( (DWORD2(PerfGlobalGroupMask[0]) & 0x400000) == 0 )
  {
    v5 = 0;
    goto LABEL_15;
  }
  v5 = 1;
  if ( !qword_140FCAC80 )
  {
    LOBYTE(v7) = 30;
LABEL_42:
    *(_QWORD *)&v30 = EtwpGetPerfCounter();
    goto LABEL_9;
  }
  v6 = *(_DWORD *)(qword_140FCAC80 + 4520);
  v7 = 0;
  v8 = !_BitScanForward(&v9, v6);
  if ( !v8 )
  {
    do
    {
      v6 &= v6 - 1;
      v10 = 32LL * v9;
      if ( v10 + qword_140FCAC80 + 4556 && (*(_DWORD *)(qword_140FCAC80 + v10 + 4564) & 0x400000) != 0 )
      {
        v7 |= 1 << *(_BYTE *)(qword_140FCAC80 + 2LL * v9 + 4505);
      }
      v8 = !_BitScanForward(&v9, v6);
    }
    while ( !v8 );
    if ( (v7 & 2) != 0 )
    {
      goto LABEL_42;
    }
  }
  *(_QWORD *)&v30 = 0LL;
LABEL_9:
  if ( (v7 & 4) != 0 )
  {
    *((_QWORD *)&v30 + 1) = RtlGetSystemTimePrecise();
  }
  else
  {
    *((_QWORD *)&v30 + 1) = 0LL;
  }
  if ( (v7 & 8) != 0 )
  {
    *(_QWORD *)&v31 = __rdtsc();
  }
  else
  {
    *(_QWORD *)&v31 = 0LL;
  }
  if ( (v7 & 0x10) != 0 )
  {
    *((_QWORD *)&v31 + 1) = EtwpGetHostPerfCounter();
  }
  else
  {
    *((_QWORD *)&v31 + 1) = 0LL;
  }
LABEL_15:
  v11 = *(_QWORD *)(a1 + 8);
  v12 = v11 & 0xF;
  switch ( v12 )
  {
    case 4:
      v13 = v11 >> 7;
      v14 = *(void ***)v13;
      v15 = *(_DWORD *)(v13 + 12) - 1;
      v28 = *(_QWORD *)v13 + 8LL * *(unsigned int *)(v13 + 8);
      do
      {
        v16 = (unsigned __int64)*v14;
        if ( KiFlushPcid && v15 <= 1 && !KeGetCurrentThread()->ApcState.Process->AddressPolicy )
        {
          if ( (KiFlushPcid & 2) != 0 )
          {
            *(_QWORD *)&v33 = 1LL;
            *((_QWORD *)&v33 + 1) = v16;
            _EAX = 0;
            __asm { invpcid eax, [rsp+0D8h+var_60] }
          }
          else
          {
            KiSetUserTbFlushPending();
          }
        }
        __invlpg((void *)v16);
        v18 = 4096LL << (9 * ((unsigned __int8)(v16 >> 10) & 3u));
        v19 = v16 & 0x3FF;
        if ( (v16 & 0x3FF) != 0 )
        {
          do
          {
            v16 += v18;
            if ( KiFlushPcid && v15 <= 1 && !KeGetCurrentThread()->ApcState.Process->AddressPolicy )
            {
              if ( (KiFlushPcid & 2) != 0 )
              {
                *(_QWORD *)&v34 = 1LL;
                _ECX = 0;
                *((_QWORD *)&v34 + 1) = v16;
                __asm { invpcid ecx, [rsp+0D8h+var_50] }
              }
              else
              {
                KiSetUserTbFlushPending();
              }
            }
            __invlpg((void *)v16);
            --v19;
          }
          while ( v19 );
        }
        ++v14;
      }
      while ( (unsigned __int64)v14 < v28 );
      v4 = 0LL;
LABEL_31:
      v2 = a2;
      goto LABEL_32;
    case 6:
      __wbinvd();
      goto LABEL_32;
    case 1:
LABEL_50:
      v22 = __readcr3();
      __writecr3(v22);
      goto LABEL_32;
    case 2:
      v26 = v11 >> 7;
      v27 = *(void **)v26;
      if ( (unsigned int)(*(_DWORD *)(v26 + 8) - 1) <= 1
        && KiFlushPcid
        && !KeGetCurrentThread()->ApcState.Process->AddressPolicy )
      {
        if ( (KiFlushPcid & 2) != 0 )
        {
          *(_QWORD *)&v32 = 1LL;
          *((_QWORD *)&v32 + 1) = v27;
          _EAX = 0;
          __asm { invpcid eax, [rsp+0D8h+var_70] }
        }
        else
        {
          KiSetUserTbFlushPending();
        }
      }
      __invlpg(v27);
      goto LABEL_31;
  }
  if ( v12 != 3 )
  {
    if ( v12 == 5 )
    {
      guard_dispatch_icall_no_overrides(v2, *(_QWORD *)(a1 + 16), *(_QWORD *)(a1 + 24), *(_QWORD *)(a1 + 32));
      v4 = *(_QWORD *)(a1 + 40);
    }
    goto LABEL_32;
  }
  if ( !KiFlushPcid )
  {
    v23 = __readcr4();
    if ( (v23 & 0x20080) != 0 )
    {
      __writecr4(v23 ^ 0x80);
      __writecr4(v23);
      goto LABEL_32;
    }
    goto LABEL_50;
  }
  v24 = __readcr3();
  __writecr3(v24);
  if ( !KeGetCurrentThread()->ApcState.Process->AddressPolicy )
  {
    KiSetUserTbFlushPending();
  }
LABEL_32:
  result = (unsigned int)_InterlockedExchangeAdd(*(volatile signed __int32 **)(a1 + 48), 0xFFFFFFFF);
  if ( (_DWORD)result == 1 && _InterlockedExchangeAdd((volatile signed __int32 *)(v2 + 11780), 0xFFFFFFFF) == 1 )
  {
    *(_DWORD *)(v2 + 11776) = 0;
  }
  if ( v5 )
  {
    return PerfInfoLogIpiReceive((__int64)&v30, v12, v4);
  }
  return result;
}
