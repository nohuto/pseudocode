/*
 * XREFs of VerSetConditionMask
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

ULONGLONG __stdcall VerSetConditionMask(ULONGLONG ConditionMask, DWORD TypeMask, BYTE Condition)
{
  unsigned __int8 v4; // r9
  int v5; // ecx
  DWORD v6; // eax
  char v7; // r8

  if ( !TypeMask )
  {
    return 0LL;
  }
  v4 = Condition & 7;
  v5 = 0;
  do
  {
    v6 = TypeMask;
    v7 = v5;
    TypeMask >>= 1;
    ++v5;
  }
  while ( v6 >= 2 );
  return ConditionMask | ((unsigned __int64)v4 << (3 * v7)) | 0x8000000000000000uLL;
}
