/*
 * XREFs of KzReleaseAdditionalPrcbLocks
 * Callers:
 *     KiHandleDeferredPreemption
 *     KiTryAcquireAdditionalPrcbLocks
 * Callees:
 *     <none>
 */

void __fastcall KzReleaseAdditionalPrcbLocks(__int64 a1, unsigned int a2, __int64 *a3, int a4)
{
  __int64 v4; // r10
  __int64 v5; // rdi
  __int64 v6; // rax
  __int64 v8; // rdx

  if ( a2 )
  {
    v4 = *a3;
    LODWORD(v5) = 0;
    v6 = 0LL;
    do
    {
      v8 = *(_QWORD *)(a1 + 8 * v6);
      if ( v4 == v8 )
      {
        v5 = (unsigned int)(v5 + 1);
        if ( (_DWORD)v5 == a4 )
        {
          v4 = -1LL;
        }
        else
        {
          v4 = a3[v5];
        }
      }
      else
      {
        _InterlockedAnd64((volatile signed __int64 *)(v8 + 48), 0LL);
      }
      v6 = (unsigned int)(v6 + 1);
    }
    while ( (unsigned int)v6 < a2 );
  }
}
