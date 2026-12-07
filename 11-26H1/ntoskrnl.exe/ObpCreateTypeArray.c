/*
 * XREFs of ObpCreateTypeArray
 * Callers:
 *     ObEnumerateObjectsByType
 *     ObGetObjectInformation
 * Callees:
 *     ExAllocatePool2
 *     ObpLockObjectTypeExclusive
 *     ObpUnlockObjectType
 *     ObReferenceObjectSafe
 */

_DWORD *__fastcall ObpCreateTypeArray(_QWORD *a1)
{
  _QWORD *v2; // rax
  _DWORD *v3; // rsi
  unsigned int v4; // edi
  __int64 v6; // rcx
  _DWORD *Pool2; // rax
  __int64 v8; // rbp
  _QWORD *v9; // rdi

  ObpLockObjectTypeExclusive((__int64)a1);
  v2 = (_QWORD *)*a1;
  v3 = 0LL;
  v4 = 0;
  if ( (_QWORD *)*a1 != a1 )
  {
    do
    {
      v2 = (_QWORD *)*v2;
      v6 = v4++;
    }
    while ( v2 != a1 );
    if ( v4 )
    {
      Pool2 = ExAllocatePool2(POOL_FLAG_PAGED, 8 * v6 + 16, 'rAbO');
      v3 = Pool2;
      if ( Pool2 )
      {
        *Pool2 = v4;
        v8 = 0LL;
        v9 = (_QWORD *)*a1;
        while ( v9 != a1 )
        {
          *(_QWORD *)&v3[2 * v8 + 2] = v9;
          if ( !ObReferenceObjectSafe(v9 + 10) )
          {
            *(_QWORD *)&v3[2 * v8 + 2] = 0LL;
          }
          v9 = (_QWORD *)*v9;
          v8 = (unsigned int)(v8 + 1);
        }
      }
    }
  }
  ObpUnlockObjectType((__int64)a1);
  return v3;
}
