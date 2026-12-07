/*
 * XREFs of ?AllowEarlyTokenSync@CFlipToken@@UEBA_NXZ
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

bool __fastcall CFlipToken::AllowEarlyTokenSync(CFlipToken *this)
{
  bool v1; // di
  __int64 v2; // rbx
  __int64 v3; // rbp
  __int64 *i; // rax
  HANDLE CurrentThreadId; // rax
  unsigned __int64 *v6; // rcx

  v1 = 0;
  if ( !*((_DWORD *)this + 32) && (!*((_BYTE *)this + 579) || *((_BYTE *)this + 583)) )
  {
    v2 = *((_QWORD *)this + 6);
    v3 = *((_QWORD *)this + 7);
    KeEnterCriticalRegion();
    ExAcquirePushLockSharedEx((PULONG_PTR)(v2 + 48), 0);
    if ( *(_DWORD *)(v2 + 160) )
    {
      for ( i = *(__int64 **)(v2 + 144); i != (__int64 *)(v2 + 144); i = (__int64 *)*i )
      {
        if ( *(i - 1) == v3 )
        {
          v1 = (i[20] & 0x200) != 0;
          break;
        }
      }
    }
    CurrentThreadId = PsGetCurrentThreadId();
    v6 = (unsigned __int64 *)(v2 + 48);
    if ( CurrentThreadId == *(HANDLE *)(v2 + 56) )
    {
      *(_QWORD *)(v2 + 56) = 0LL;
      ExReleasePushLockExclusiveEx(v6, 0);
    }
    else
    {
      ExReleasePushLockSharedEx(v6, 0);
    }
    KeLeaveCriticalRegion();
  }
  return v1;
}
