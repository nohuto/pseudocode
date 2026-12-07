/*
 * XREFs of ObpInsertCallbackByAltitude
 * Callers:
 *     ObRegisterCallbacks
 * Callees:
 *     ObpLockObjectTypeExclusive
 *     ObpUnlockObjectType
 *     RtlCompareAltitudes
 */

__int64 __fastcall ObpInsertCallbackByAltitude(__int64 a1, _QWORD *a2)
{
  _QWORD *v4; // rbx
  __int64 *v5; // rax
  __int64 v6; // rcx
  unsigned int v7; // ebx
  LONG v8; // eax
  bool v9; // zf
  const UNICODE_STRING *v11; // rbp

  ObpLockObjectTypeExclusive(a1);
  v4 = *(_QWORD **)(a1 + 200);
  if ( v4 == (_QWORD *)(a1 + 200) )
  {
    goto LABEL_2;
  }
  v11 = (const UNICODE_STRING *)a2[3];
  while ( 1 )
  {
    v8 = RtlCompareAltitudes((PCUNICODE_STRING)(v4[3] + 16LL), v11 + 1);
    v9 = v8 == 0;
    if ( v8 <= 0 )
    {
      break;
    }
    v4 = (_QWORD *)*v4;
    if ( v4 == (_QWORD *)(a1 + 200) )
    {
      v9 = v8 == 0;
      break;
    }
  }
  if ( !v9 )
  {
LABEL_2:
    v5 = (__int64 *)v4[1];
    v6 = *v5;
    if ( *(__int64 **)(*v5 + 8) != v5 )
    {
      __fastfail(3u);
    }
    *a2 = v6;
    v7 = 0;
    a2[1] = v5;
    *(_QWORD *)(v6 + 8) = a2;
    *v5 = (__int64)a2;
  }
  else
  {
    v7 = -1071906799;
  }
  ObpUnlockObjectType(a1);
  return v7;
}
