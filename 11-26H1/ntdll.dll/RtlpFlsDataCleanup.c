/*
 * XREFs of RtlpFlsDataCleanup
 * Callers:
 *     LdrShutdownThread
 *     RtlpHpEnvFlsCleanup
 *     RtlProcessFlsData
 * Callees:
 *     ?Cleanup@?$RTL_BINARY_ARRAY@URTLP_FLS_SLOT@@$07$03@@SAXPEAU1@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     RtlAcquireSRWLockExclusive
 *     RtlAcquireSRWLockShared
 *     RtlpFlsHeapFree
 *     RtlReleaseSRWLockExclusive
 *     RtlReleaseSRWLockShared
 */

void __fastcall RtlpFlsDataCleanup(PRTL_SRWLOCK SRWLock, _QWORD *a2, char a3)
{
  char v3; // di
  unsigned int v6; // ebx
  unsigned int Value; // ebp
  unsigned int v8; // edx
  int v9; // ecx
  __int64 v10; // r8
  _QWORD *v11; // rdi
  int v12; // ecx
  unsigned __int64 v13; // r9
  __int64 v14; // rcx
  _RTL_SRWLOCK *v15; // r14
  __int64 v16; // r15
  __int64 v17; // r12
  void (*v18)(void); // r8
  _QWORD *v19; // rcx
  void **v20; // rax

  v3 = a3;
  if ( (a3 & 1) != 0 )
  {
    v6 = 1;
    Value = SRWLock[11].Value;
    if ( Value )
    {
      do
      {
        v8 = v6 + 16;
        _BitScanReverse((unsigned int *)&v9, v6 + 16);
        v10 = a2[(unsigned int)(v9 - 4) + 2];
        if ( v10 )
        {
          v11 = (_QWORD *)(v10 + 8 * ((v8 ^ (1 << v9)) + 1LL));
          if ( v11 )
          {
            if ( *v11 )
            {
              _BitScanReverse((unsigned int *)&v12, v8);
              v13 = SRWLock[(unsigned int)(v12 - 4) + 1].Value;
              if ( v13 )
              {
                v14 = 3LL * (v8 ^ (1 << v12));
                v15 = (_RTL_SRWLOCK *)(v13 + 8 * (v14 + 1));
                v16 = v13 + 8 * (v14 + 2);
                v17 = v13 + 8 * (v14 + 3);
              }
              else
              {
                v15 = 0LL;
                v16 = 8LL;
                v17 = 16LL;
              }
              RtlAcquireSRWLockShared(v15);
              v18 = *(void (**)(void))v16;
              if ( (unsigned __int64)(*(_QWORD *)v16 - 1LL) <= 0xFFFFFFFFFFFFFFFDuLL && *v11 )
              {
                if ( *(_QWORD *)v17 )
                {
                  v18();
                }
                else
                {
                  ((void (__fastcall *)(_QWORD))v18)(*v11);
                }
                *v11 = 0LL;
                *((_DWORD *)a2 + 20) &= ~1u;
              }
              RtlReleaseSRWLockShared(v15);
            }
          }
        }
        ++v6;
      }
      while ( v6 <= Value );
      v3 = a3;
    }
    RtlAcquireSRWLockExclusive(SRWLock);
    v19 = (_QWORD *)*a2;
    if ( *(_QWORD **)(*a2 + 8LL) != a2 || (v20 = (void **)a2[1], *v20 != a2) )
    {
      __fastfail(3u);
    }
    *v20 = v19;
    v19[1] = v20;
    RtlReleaseSRWLockExclusive(SRWLock);
  }
  if ( (v3 & 2) != 0 )
  {
    RTL_BINARY_ARRAY<RTLP_FLS_SLOT,8,4>::Cleanup((__int64)(a2 + 2));
    RtlpFlsHeapFree(a2);
  }
}
