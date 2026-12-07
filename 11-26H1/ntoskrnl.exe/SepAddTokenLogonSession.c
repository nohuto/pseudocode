/*
 * XREFs of SepAddTokenLogonSession
 * Callers:
 *     SepCreateTokenEx
 *     SepDuplicateToken
 *     SepFilterToken
 *     SepSetServerSiloToken
 * Callees:
 *     ExAcquireResourceExclusiveLite
 *     ExAllocatePool2
 *     ExReleaseResourceLite
 *     KeLeaveCriticalRegion
 */

void __fastcall SepAddTokenLogonSession(__int64 a1)
{
  struct _KTHREAD *CurrentThread; // rax
  __int64 v3; // rbx
  _ERESOURCE *v4; // rsi
  __int64 *i; // rbx
  __int64 *Pool2; // rax
  __int64 **v7; // rdx

  CurrentThread = KeGetCurrentThread();
  v3 = (unsigned int)(1529154084 * *(_DWORD *)(a1 + 24)) >> 28;
  --CurrentThread->KernelApcDisable;
  v4 = (_ERESOURCE *)((char *)&SepRmDbLock + 104 * (v3 & 3));
  ExAcquireResourceExclusiveLite(v4, 1u);
  for ( i = *(__int64 **)(SepLogonSessions + 8 * v3); i; i = (__int64 *)*i )
  {
    if ( *(_DWORD *)(a1 + 24) == *((_DWORD *)i + 2)
      && *(_DWORD *)(a1 + 28) == *((_DWORD *)i + 3)
      && *(_QWORD *)(*(_QWORD *)(a1 + 216) + 192LL) == i[24] )
    {
      Pool2 = (__int64 *)ExAllocatePool2(POOL_FLAG_PAGED, 0x18uLL, 'sLeS');
      if ( Pool2 )
      {
        *Pool2 = 0LL;
        Pool2[1] = 0LL;
        Pool2[2] = a1;
        v7 = (__int64 **)i[27];
        if ( *v7 != i + 26 )
        {
          __fastfail(3u);
        }
        *Pool2 = (__int64)(i + 26);
        Pool2[1] = (__int64)v7;
        *v7 = Pool2;
        i[27] = (__int64)Pool2;
      }
      break;
    }
  }
  ExReleaseResourceLite(v4);
  KeLeaveCriticalRegion();
}
