/*
 * XREFs of HvpAnalyzeSingleLogFile
 * Callers:
 *     HvAnalyzeLogFiles
 * Callees:
 *     HvpIncrementalLogFileEnumeratorAdvance
 */

__int64 __fastcall HvpAnalyzeSingleLogFile(__int64 a1, _DWORD *a2, int *a3)
{
  int v3; // r13d
  int v4; // r14d
  int v6; // esi
  int v7; // r15d
  int v8; // r12d
  int v9; // ebp
  unsigned int v10; // edi
  __int64 result; // rax
  unsigned int v12; // ecx
  _DWORD v13[2]; // [rsp+20h] [rbp-68h] BYREF
  __int64 v14; // [rsp+28h] [rbp-60h]
  __int64 v15; // [rsp+30h] [rbp-58h]
  __int64 v16; // [rsp+90h] [rbp+8h] BYREF

  v3 = *(_DWORD *)a1;
  v4 = 0;
  v6 = a2[1];
  if ( a2[7] != 6 )
  {
    v10 = a2[10];
    v7 = 3;
    v9 = a2[1];
LABEL_12:
    *a3 = v7;
    result = 0LL;
    a3[1] = v3;
    a3[2] = v6;
    a3[3] = v9;
    a3[4] = v4;
    a3[5] = v10;
    return result;
  }
  v7 = 1;
  v14 = *(_QWORD *)(a1 + 8);
  v8 = 0;
  v9 = 0;
  v15 = *(_QWORD *)(a1 + 16);
  v10 = 0;
  v13[0] = 512;
  v13[1] = v6;
  v16 = 0LL;
  while ( 1 )
  {
    result = HvpIncrementalLogFileEnumeratorAdvance((__int64)v13, &v16);
    if ( (_DWORD)result == -2147483622 )
    {
      break;
    }
    if ( (int)result < 0 )
    {
      return result;
    }
    ++v8;
    v4 = v13[0];
    v12 = *(_DWORD *)(v16 + 16);
    v9 = *(_DWORD *)(v16 + 12);
    if ( v12 <= v10 )
    {
      v12 = v10;
    }
    v10 = v12;
  }
  if ( v8 )
  {
    goto LABEL_12;
  }
  return 2147483682LL;
}
