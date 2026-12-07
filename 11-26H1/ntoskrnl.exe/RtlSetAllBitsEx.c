/*
 * XREFs of RtlSetAllBitsEx
 * Callers:
 *     IopLiveDumpAllocAndInitResources
 *     MiBuildMdlForMappedFileFault
 *     MiInitializeUltraSpace
 * Callees:
 *     <none>
 */

__int64 __fastcall RtlSetAllBitsEx(_QWORD *a1)
{
  __int64 v1; // r9
  __int64 v2; // rdi
  __int64 result; // rax
  unsigned __int64 v4; // r8
  _DWORD *v5; // rdx

  v1 = *a1 >> 5;
  v2 = *a1 & 0x1FLL;
  result = v2 != 0;
  v4 = v1 + result;
  if ( v1 + result )
  {
    v5 = (_DWORD *)a1[1];
    if ( ((unsigned __int8)v5 & 4) != 0 )
    {
      *v5 = -1;
      result = v2 != 0;
      v4 = result + v1 - 1;
      if ( !v4 )
      {
        return result;
      }
      ++v5;
    }
    result = -1LL;
    memset(v5, 0xFFu, 8 * (v4 >> 1));
    if ( (v4 & 1) != 0 )
    {
      v5[v4 - 1] = -1;
    }
  }
  return result;
}
