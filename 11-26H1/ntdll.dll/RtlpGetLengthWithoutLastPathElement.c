/*
 * XREFs of RtlpGetLengthWithoutLastPathElement
 * Callers:
 *     RtlGetLengthWithoutLastFullDosOrNtPathElement
 * Callees:
 *     RtlpDetermineDosPathNameType4
 */

__int64 __fastcall RtlpGetLengthWithoutLastPathElement(__int64 a1, __int64 a2, UNICODE_STRING *a3, int *a4)
{
  __int64 result; // rax
  wchar_t *Buffer; // r8
  int v8; // ecx
  __int64 v9; // rdx
  __int64 v10; // rdx
  __int64 v11; // rdx
  int v12; // eax
  int v13; // [rsp+38h] [rbp+10h] BYREF
  int v14; // [rsp+40h] [rbp+18h] BYREF

  v13 = 0;
  v14 = 0;
  if ( a4 )
  {
    *a4 = 0;
  }
  if ( !a3 || (_DWORD)a1 || !a4 )
  {
    return 3221225485LL;
  }
  result = 0LL;
  if ( a3->Length < 2u )
  {
    return result;
  }
  result = RtlpDetermineDosPathNameType4(a1, a3, &v13, &v14);
  if ( (int)result < 0 )
  {
    return result;
  }
  if ( ((1 << v13) & 0xD6) == 0 || (v14 & 0x200) != 0 )
  {
    return 3221225485LL;
  }
  Buffer = a3->Buffer;
  v8 = a3->Length >> 1;
  do
  {
    v9 = (unsigned int)(v8 - 1);
    if ( Buffer[v9] != 47 && Buffer[v9] != 92 )
    {
      break;
    }
    --v8;
  }
  while ( (_DWORD)v9 );
  if ( v8 )
  {
    do
    {
      v10 = (unsigned int)(v8 - 1);
      if ( Buffer[v10] == 92 )
      {
        break;
      }
      if ( Buffer[v10] == 47 )
      {
        goto LABEL_20;
      }
      --v8;
    }
    while ( (_DWORD)v10 );
    if ( !v8 )
    {
      goto LABEL_24;
    }
    do
    {
LABEL_20:
      v11 = (unsigned int)(v8 - 1);
      if ( Buffer[v11] != 92 && Buffer[v11] != 47 )
      {
        break;
      }
      --v8;
    }
    while ( (_DWORD)v11 );
  }
LABEL_24:
  v12 = v8 + 1;
  if ( !v8 )
  {
    v12 = 0;
  }
  *a4 = v12;
  return 0LL;
}
