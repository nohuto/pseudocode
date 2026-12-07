/*
 * XREFs of IvtGrowPasidTable
 * Callers:
 *     <none>
 * Callees:
 *     IvtAllocateScalableModePasidTables
 *     IvtExtendScalableModePasidTables
 */

__int64 __fastcall IvtGrowPasidTable(__int64 a1, __int64 a2, __int64 a3, unsigned int a4, int a5, int a6)
{
  __int64 result; // rax
  _DWORD *v10; // rbx
  __int64 v11; // rdi
  int v12; // r14d
  int v13; // r15d
  unsigned int v14; // r13d
  _DWORD *v15; // [rsp+90h] [rbp+8h] BYREF
  __int64 v16; // [rsp+A0h] [rbp+18h] BYREF

  if ( a4 >= 0x100000 )
  {
    return 3221225485LL;
  }
  v10 = *(_DWORD **)(a2 + 80);
  v11 = 0LL;
  v12 = *(_DWORD *)(a3 + 48);
  v13 = a5;
  v16 = 0LL;
  v15 = v10;
  if ( v10 )
  {
    if ( v10[11] != v12 )
    {
      return 3221225659LL;
    }
    v14 = v10[9];
    result = IvtExtendScalableModePasidTables(a1, (__int64)v10, a4, 1);
    if ( (int)result >= 0 )
    {
      goto LABEL_10;
    }
    if ( a4 < v14 )
    {
      return result;
    }
  }
  result = IvtAllocateScalableModePasidTables(a1, a2, v12, a4, a4, v13, 1, &v16, &v15);
  if ( (int)result < 0 )
  {
    return result;
  }
  v10 = v15;
  v11 = v16;
LABEL_10:
  if ( v10 != (_DWORD *)v11 )
  {
    *(_QWORD *)(a2 + 88) = v11;
  }
  if ( v10 && v10[12] != v13 )
  {
    if ( v11 )
    {
      *(_DWORD *)(v11 + 48) = 1;
    }
    else
    {
      v10[12] = 1;
    }
  }
  *(_DWORD *)(a2 + 96) = a6;
  return result;
}
