/*
 * XREFs of RtlpFlsFree
 * Callers:
 *     RtlFlsFree
 *     RtlpHpEnvTlsAlloc
 *     RtlpHpLfhContextCleanup
 * Callees:
 *     ?SlotFree@?$RTL_BINARY_ARRAY@URTLP_FLS_CALLBACK_ENTRY@@$07$03@@SAXPEAU1@K@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     RtlAcquireSRWLockExclusive
 *     RtlAcquireSRWLockShared
 *     RtlReleaseSRWLockExclusive
 *     RtlReleaseSRWLockShared
 */

__int64 __fastcall RtlpFlsFree(PRTL_SRWLOCK SRWLock, int a2)
{
  unsigned int v3; // r12d
  unsigned __int64 Value; // rsi
  __int64 v5; // rax
  __int64 v6; // r15
  _RTL_SRWLOCK *v7; // rcx
  __int64 v8; // r14
  __int64 v9; // rbp
  PRTL_SRWLOCK v10; // r13
  _RTL_SRWLOCK *v11; // r9
  unsigned int v12; // ecx
  int v13; // r8d
  _RTL_SRWLOCK *v14; // rcx
  _RTL_SRWLOCK *v15; // rdx
  unsigned __int64 v16; // r8
  _RTL_SRWLOCK **v17; // rdx
  __int64 v18; // rbp
  __int64 v19; // rax
  __int64 v20; // rdi
  __int64 v21; // rcx
  __int64 v23; // [rsp+28h] [rbp-1D0h]
  _QWORD v24[48]; // [rsp+30h] [rbp-1C8h]

  if ( (unsigned int)(a2 - 1) <= 0xFEE )
  {
    v3 = a2 + 16;
    _BitScanReverse((unsigned int *)&a2, a2 + 16);
    Value = SRWLock[(unsigned int)(a2 - 4) + 1].Value;
    if ( Value )
    {
      v5 = v3 ^ (1 << a2);
      v6 = 3 * v5;
      v7 = (_RTL_SRWLOCK *)(Value + 8 + 24 * v5);
      if ( v7 )
      {
        v8 = *(_QWORD *)(Value + 24 * v5 + 16);
        if ( v8 )
        {
          v9 = *(_QWORD *)(Value + 24 * v5 + 24);
          v23 = v9;
          if ( v8 == -1 )
          {
            v8 = 0LL;
          }
          RtlAcquireSRWLockExclusive(v7);
          v10 = SRWLock + 9;
          while ( 1 )
          {
            v20 = 0LL;
            RtlAcquireSRWLockShared(SRWLock);
            v17 = (_RTL_SRWLOCK **)v10->Value;
            if ( (PRTL_SRWLOCK)v10->Value != v10 )
            {
              break;
            }
LABEL_15:
            RtlReleaseSRWLockShared(SRWLock);
            if ( !(_DWORD)v20 )
            {
              *(_QWORD *)(Value + 8 * v6 + 16) = -2LL;
              RtlReleaseSRWLockExclusive((PRTL_SRWLOCK)(Value + 8 + 8 * v6));
              RtlAcquireSRWLockExclusive(SRWLock);
              *(_QWORD *)(Value + 8 * v6 + 16) = 0LL;
              RTL_BINARY_ARRAY<RTLP_FLS_CALLBACK_ENTRY,8,4>::SlotFree((__int64)&SRWLock[1], v3);
              RtlReleaseSRWLockExclusive(SRWLock);
              return 0LL;
            }
            v18 = 0LL;
            do
            {
              v19 = v24[3 * v18 + 1];
              if ( v19 )
              {
                ((void (__fastcall *)(__int64, _QWORD))v24[3 * v18])(v19, v24[3 * v18 + 2]);
              }
              else
              {
                ((void (__fastcall *)(_QWORD))v24[3 * v18])(v24[3 * v18 + 2]);
              }
              v18 = (unsigned int)(v18 + 1);
            }
            while ( (unsigned int)v18 < (unsigned int)v20 );
            v9 = v23;
          }
          while ( 1 )
          {
            if ( (unsigned int)v20 >= 0x10 )
            {
              goto LABEL_15;
            }
            v11 = *v17;
            _BitScanReverse(&v12, v3);
            v13 = 1 << v12;
            v14 = v17[v12 - 2];
            v15 = v14 ? &v14[(v3 ^ v13) + 1] : 0LL;
            if ( v8 )
            {
              break;
            }
            if ( v15 )
            {
              goto LABEL_25;
            }
LABEL_14:
            v17 = (_RTL_SRWLOCK **)v11;
            if ( v11 == v10 )
            {
              goto LABEL_15;
            }
          }
          if ( !v15 )
          {
            goto LABEL_14;
          }
          v16 = v15->Value;
          if ( !v15->Value )
          {
            goto LABEL_14;
          }
          v21 = 3 * v20;
          v20 = (unsigned int)(v20 + 1);
          v24[v21] = v8;
          v24[v21 + 1] = v9;
          v24[v21 + 2] = v16;
LABEL_25:
          v15->Value = 0LL;
          goto LABEL_14;
        }
      }
    }
  }
  return 3221225485LL;
}
