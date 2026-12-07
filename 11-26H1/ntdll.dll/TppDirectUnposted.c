/*
 * XREFs of TppDirectUnposted
 * Callers:
 *     <none>
 * Callees:
 *     RtlAcquireSRWLockExclusive
 *     RtlReleaseSRWLockExclusive
 *     TppFreeDirectParams
 */

void __fastcall TppDirectUnposted(__int64 a1)
{
  _RTL_SRWLOCK *v1; // rsi
  _QWORD **v2; // rdi
  _QWORD *v3; // rbx
  _QWORD *v4; // rax
  __int64 v5; // rdx

  v1 = (_RTL_SRWLOCK *)(a1 + 32);
  v2 = (_QWORD **)(a1 + 40);
  while ( 1 )
  {
    RtlAcquireSRWLockExclusive(v1);
    v3 = *v2;
    if ( *v2 == v2 )
    {
      v3 = 0LL;
    }
    else
    {
      if ( (_QWORD **)v3[1] != v2 || (v4 = (_QWORD *)*v3, *(_QWORD **)(*v3 + 8LL) != v3) )
      {
        __fastfail(3u);
      }
      *v2 = v4;
      v4[1] = v2;
    }
    RtlReleaseSRWLockExclusive(v1);
    if ( !v3 )
    {
      break;
    }
    TppFreeDirectParams((__int64)(v3 - 4), v5);
  }
}
