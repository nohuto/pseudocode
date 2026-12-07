/*
 * XREFs of MiCheckWsLimits
 * Callers:
 *     MmAdjustWorkingSetSizeEx
 *     MmCreateProcessAddressSpace
 * Callees:
 *     <none>
 */

__int64 __fastcall MiCheckWsLimits(__int64 a1, unsigned __int64 *a2, unsigned __int64 *a3, char a4, char a5)
{
  unsigned __int64 v5; // r10
  __int64 *v8; // r14
  unsigned int v10; // r8d
  unsigned __int64 v11; // rdx
  __int64 v12; // r9
  __int64 v13; // rcx
  __int64 v14; // rax
  int v15; // eax
  __int64 result; // rax

  v5 = *a2;
  v8 = (__int64 *)a2;
  if ( *a2 > *a3 )
  {
    if ( (a5 & 1) == 0 )
    {
      return 3221225548LL;
    }
    v10 = 1073741826;
  }
  else
  {
    v10 = 0;
    a2 = a3;
  }
  v11 = *a2;
  v12 = 0x7FFFFFFF0LL;
  if ( v11 > 0x7FFFFFFF0LL )
  {
    v11 = 0x7FFFFFFF0LL;
    v10 = 1073741826;
  }
  v13 = 25LL;
  if ( v5 <= 0x7FFFFFFF0LL )
  {
    if ( v5 < 0x19 )
    {
      v12 = 25LL;
      v10 = 1073741826;
      if ( v11 < 0x19 )
      {
        v11 = 25LL;
      }
    }
    else
    {
      v12 = v5;
    }
  }
  else
  {
    v10 = 1073741826;
  }
  v14 = *(_QWORD *)(a1 + 16);
  if ( v14 )
  {
    v13 = *(_QWORD *)(v14 + 32);
  }
  if ( v13 + 6 >= v11 )
  {
    if ( (a5 & 1) == 0 )
    {
      return 3221225548LL;
    }
    v11 = v13 + 7;
    v10 = 1073741826;
  }
  v15 = *(_DWORD *)(a1 + 184);
  if ( (a4 & 4) == 0 && ((v15 & 0x20) == 0 || (a4 & 8) != 0) && (a4 & 1) == 0 && ((v15 & 0x10) == 0 || (a4 & 2) != 0) )
  {
    goto LABEL_14;
  }
  if ( v12 + 6 >= v11 )
  {
    if ( (a5 & 1) == 0 )
    {
      return 3221225548LL;
    }
    v11 = v12 + 7;
    v10 = 1073741826;
  }
  if ( (v15 & 0xF) == 0 || v11 >= 0x1000 )
  {
    goto LABEL_14;
  }
  if ( (a5 & 1) != 0 )
  {
    v11 = 4096LL;
    v10 = 1073741826;
LABEL_14:
    *v8 = v12;
    result = v10;
    *a3 = v11;
    return result;
  }
  return 3221225548LL;
}
