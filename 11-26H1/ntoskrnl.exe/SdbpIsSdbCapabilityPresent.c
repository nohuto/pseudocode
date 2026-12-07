/*
 * XREFs of SdbpIsSdbCapabilityPresent
 * Callers:
 *     SdbpCheckSdbCapability
 *     SdbpMatchList
 * Callees:
 *     <none>
 */

wchar_t *__fastcall SdbpIsSdbCapabilityPresent(_DWORD *a1, __int64 a2, __int64 a3)
{
  __int64 i; // r9
  wchar_t *result; // rax
  __int64 v8; // r8
  int v9; // edx
  int v10; // ecx
  __int64 v11; // r10
  __int64 j; // rdx
  unsigned __int16 *v13; // rcx
  __int64 v14; // r11
  int v15; // r9d
  int v16; // r8d

  *a1 = 0;
  for ( i = 0LL; ; ++i )
  {
    result = off_14000FDB8[i];
    if ( !result )
    {
      break;
    }
    v8 = a3 - (_QWORD)result;
    do
    {
      v9 = *(wchar_t *)((char *)result + v8);
      v10 = *result - v9;
      if ( v10 )
      {
        break;
      }
      ++result;
    }
    while ( v9 );
    if ( !v10 )
    {
LABEL_18:
      *a1 = 1;
      return result;
    }
  }
  while ( (unsigned __int64)result < 0x10 )
  {
    v11 = *(_QWORD *)(a2 + 8LL * (_QWORD)result + 1616);
    if ( !v11 )
    {
      break;
    }
    for ( j = 0LL; ; ++j )
    {
      v13 = *(unsigned __int16 **)(v11 + 8 * j);
      if ( !v13 )
      {
        break;
      }
      v14 = a3 - (_QWORD)v13;
      do
      {
        v15 = *(unsigned __int16 *)((char *)v13 + v14);
        v16 = *v13 - v15;
        if ( v16 )
        {
          break;
        }
        ++v13;
      }
      while ( v15 );
      if ( !v16 )
      {
        goto LABEL_18;
      }
    }
    result = (wchar_t *)((char *)result + 1);
  }
  return result;
}
