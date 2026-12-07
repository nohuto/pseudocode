/*
 * XREFs of SepRemoveTokenLogonSession
 * Callers:
 *     NtSetInformationToken
 *     SepLinkLogonSessions
 *     SepOneWayLinkLogonSessionsEx
 *     SepSetServerSiloToken
 *     SepTokenDeleteMethod
 * Callees:
 *     ExAcquireResourceExclusiveLite
 *     ExFreePoolWithTag
 *     ExReleaseResourceLite
 *     KeLeaveCriticalRegion
 */

void __fastcall SepRemoveTokenLogonSession(__int64 a1)
{
  struct _KTHREAD *CurrentThread; // rax
  __int64 v3; // rbx
  _ERESOURCE *v4; // rsi
  __int64 *i; // rdx
  __int64 *j; // rbx
  __int64 *v7; // rax
  __int64 **v8; // rdx

  if ( (*(_DWORD *)(a1 + 200) & 0x20) == 0 )
  {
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
        for ( j = (__int64 *)i[26]; j != i + 26; j = (__int64 *)*j )
        {
          v7 = (__int64 *)*j;
          if ( j[2] == a1 )
          {
            if ( (__int64 *)v7[1] != j || (v8 = (__int64 **)j[1], *v8 != j) )
            {
              __fastfail(3u);
            }
            *v8 = v7;
            v7[1] = (__int64)v8;
            ExReleaseResourceLite(v4);
            KeLeaveCriticalRegion();
            ExFreePoolWithTag(j, 0);
            return;
          }
        }
      }
    }
    ExReleaseResourceLite(v4);
    KeLeaveCriticalRegion();
  }
}
