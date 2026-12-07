/*
 * XREFs of MiDeleteControlAreaList
 * Callers:
 *     MiDeleteZeroValueSegments
 *     MiSegmentDereferenceWorker
 * Callees:
 *     __security_check_cookie
 *     ExAcquireSpinLockExclusive
 *     ExReleaseSpinLockExclusive
 *     ExReleaseSpinLockExclusiveFromDpcLevel
 *     memset_0
 *     MiDeleteControlArea
 */

void __fastcall MiDeleteControlAreaList(__int64 a1)
{
  _QWORD **v2; // rbx
  LONG *v3; // rbp
  __int64 v4; // rsi
  KIRQL v5; // al
  _QWORD *v6; // rcx
  _QWORD *v7; // rdx
  __int64 v8; // rdi
  PVOID P[8]; // [rsp+20h] [rbp-78h] BYREF

  memset_0(P, 0, sizeof(P));
  v2 = (_QWORD **)(a1 + 2512);
  if ( *v2 != v2 )
  {
    v3 = (LONG *)(a1 + 2112);
    while ( 1 )
    {
      v4 = 0LL;
      v5 = ExAcquireSpinLockExclusive(v3);
      do
      {
        v6 = *v2;
        if ( *v2 == v2 )
        {
          break;
        }
        if ( (_QWORD **)v6[1] == v2 )
        {
          v7 = (_QWORD *)*v6;
          if ( *(_QWORD **)(*v6 + 8LL) == v6 )
          {
            continue;
          }
        }
        __fastfail(3u);
        *v2 = v7;
        P[v4] = v6 - 1;
        v4 = (unsigned int)(v4 + 1);
        v7[1] = v2;
      }
      while ( (_DWORD)v4 != 8 );
      if ( v5 == 17 )
      {
        ExReleaseSpinLockExclusiveFromDpcLevel(v3);
      }
      else
      {
        ExReleaseSpinLockExclusive(v3, v5);
      }
      v8 = 0LL;
      if ( !(_DWORD)v4 )
      {
        break;
      }
      do
      {
        MiDeleteControlArea(P[v8]);
        v8 = (unsigned int)(v8 + 1);
      }
      while ( (unsigned int)v8 < (unsigned int)v4 );
    }
  }
}
