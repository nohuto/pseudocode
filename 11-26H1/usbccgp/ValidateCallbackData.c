/*
 * XREFs of ValidateCallbackData @ 0x140023984
 * Callers:
 *     ProcessFunctionDescriptors @ 0x14002384C (ProcessFunctionDescriptors.c)
 * Callees:
 *     ValidateUnicodeMultiString @ 0x140023ACC (ValidateUnicodeMultiString.c)
 */

__int64 __fastcall ValidateCallbackData(_QWORD *a1, __int64 a2, unsigned __int64 a3, unsigned int a4)
{
  unsigned __int64 v4; // r10
  __int64 v7; // r8
  unsigned int v8; // esi
  unsigned __int64 v9; // rbx
  unsigned __int64 v10; // rdi
  int v11; // eax
  __int64 v12; // rdx
  _QWORD *i; // rax
  __int64 result; // rax
  __int64 v15; // r9
  __int64 v16; // rcx
  unsigned __int64 v17; // r11

  v4 = a3;
  v7 = 0LL;
  v8 = 0;
  if ( v4 && a2 && a1 && a4 )
  {
    v9 = v4 + a4;
    while ( 1 )
    {
      if ( v4 >= v9 )
        return (unsigned int)v7;
      v10 = v4 + 80;
      if ( v4 + 80 > v9 )
        return 3221225485LL;
      v11 = *(unsigned __int8 *)(v4 + 1);
      if ( !(_BYTE)v11 )
        return 3221225485LL;
      v8 += v11;
      if ( v8 > *(unsigned __int8 *)(a2 + 4) )
        return 3221225485LL;
      v12 = 0LL;
LABEL_11:
      if ( (unsigned int)v12 < *(unsigned __int8 *)(v4 + 1) )
        break;
      if ( *(_QWORD *)(v4 + 24) )
      {
        result = ValidateUnicodeMultiString(v4 + 16, v12, v7);
        v7 = (unsigned int)result;
        if ( (int)result < 0 )
          return result;
      }
      if ( *(_QWORD *)(v4 + 40) )
      {
        result = ValidateUnicodeMultiString(v4 + 32, v12, v7);
        v7 = (unsigned int)result;
        if ( (int)result < 0 )
          return result;
      }
      v15 = *(_QWORD *)(v4 + 56);
      if ( v15 )
      {
        v16 = *(unsigned __int16 *)(v4 + 48);
        v17 = *(unsigned __int16 *)(v4 + 50);
        if ( (((unsigned __int8)v17 | (unsigned __int8)*(_WORD *)(v4 + 48)) & 1) != 0
          || !(_WORD)v16
          || v17 < v16 + 2
          || *(_WORD *)(v15 + 2 * ((unsigned __int64)*(unsigned __int16 *)(v4 + 48) >> 1)) )
        {
          return 3221225485LL;
        }
      }
      v4 = v10;
    }
    for ( i = a1; *i; i += 2 )
    {
      if ( *i == *(_QWORD *)(*(_QWORD *)(v4 + 8) + 8LL * (unsigned int)v12) )
      {
        v12 = (unsigned int)(v12 + 1);
        goto LABEL_11;
      }
    }
  }
  return 3221225485LL;
}
