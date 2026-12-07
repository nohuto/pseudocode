/*
 * XREFs of CSTCleanupStack
 * Callers:
 *     ?Win32kNtUserCleanupInternal@@YAXXZ
 * Callees:
 *     ?CSTPop@@YAHPEAIPEAPEAX@Z
 *     GreDeleteFastMutex
 */

_QWORD *__fastcall CSTCleanupStack(__int64 a1, __int64 a2)
{
  _QWORD *result; // rax
  _QWORD *v3; // rbx
  char *v4; // rcx
  unsigned int v5; // [rsp+30h] [rbp+8h] BYREF
  void *v6; // [rsp+38h] [rbp+10h] BYREF

  v5 = 0;
  v6 = 0LL;
  result = (_QWORD *)W32GetUserSessionState(a1, a2);
  if ( *result )
  {
    while ( 1 )
    {
      result = (_QWORD *)CSTPop(&v5, &v6);
      if ( !(_DWORD)result )
      {
        return result;
      }
      if ( v5 == 2 || v5 == 4 )
      {
        break;
      }
      if ( v5 == 8 )
      {
        v3 = v6;
        if ( *(_QWORD *)v6 )
        {
          GreDeleteFastMutex(*(char **)v6);
          *v3 = 0LL;
        }
LABEL_9:
        v4 = (char *)v3[1];
        if ( v4 )
        {
          GreDeleteFastMutex(v4);
          v3[1] = 0LL;
        }
      }
    }
    v3 = v6;
    goto LABEL_9;
  }
  return result;
}
