/*
 * XREFs of HvBufferCheckSum
 * Callers:
 *     CmAddLogForAction
 *     CmLogTmRmAction
 *     CmpVerifyLogRecord
 * Callees:
 *     <none>
 */

__int64 __fastcall HvBufferCheckSum(__int64 a1, unsigned int a2)
{
  int v2; // r8d
  char v3; // r10
  __int64 v4; // rdx
  unsigned int v5; // r10d
  int v6; // r9d
  __int64 v8; // rbx
  unsigned int i; // ecx
  __int64 v10; // rax
  __int64 j; // rdx
  int v12; // ecx
  __int64 result; // rax

  v2 = 0;
  v3 = a2;
  v4 = a2 >> 2;
  v5 = v3 & 3;
  v6 = 0;
  v8 = a1 + 4 * v4;
  for ( i = 1; i < (unsigned int)v4; v6 ^= *(_DWORD *)(a1 + 4 * v10) )
  {
    v10 = i++;
  }
  for ( j = 0LL; (unsigned int)j < v5; v2 = v12 | (v2 << 8) )
  {
    v12 = *(unsigned __int8 *)(v8 + j);
    j = (unsigned int)(j + 1);
  }
  result = v6 ^ (unsigned int)v2;
  if ( (_DWORD)result == -1 )
  {
    return 4294967294LL;
  }
  if ( v2 == v6 )
  {
    return 1LL;
  }
  return result;
}
