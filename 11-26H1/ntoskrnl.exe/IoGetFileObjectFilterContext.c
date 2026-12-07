/*
 * XREFs of IoGetFileObjectFilterContext
 * Callers:
 *     IopDeleteFile
 * Callees:
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 */

__int64 __fastcall IoGetFileObjectFilterContext(__int64 a1, _QWORD *a2, char a3)
{
  __int64 v3; // rbx
  __int64 v6; // rax
  __int64 result; // rax
  int v8; // ebp
  __int64 *Pool2; // rax

  v3 = 0LL;
  if ( *(_QWORD *)(a1 + 208) )
  {
    goto LABEL_2;
  }
  if ( a3 )
  {
    v8 = 0;
    Pool2 = (__int64 *)ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x60uLL, 'EFoI');
    if ( !Pool2 )
    {
      v8 = -1073741670;
    }
    if ( _InterlockedCompareExchange64((volatile signed __int64 *)(a1 + 208), (signed __int64)Pool2, 0LL)
      && Pool2
      && Pool2 != qword_140019F20 )
    {
      ExFreePoolWithTag(Pool2, 0);
    }
    if ( v8 < 0 )
    {
      result = (unsigned int)v8;
LABEL_5:
      *a2 = v3;
      return result;
    }
LABEL_2:
    v6 = *(_QWORD *)(a1 + 208);
    if ( v6 )
    {
      v3 = *(_QWORD *)(v6 + 32);
    }
    result = 0LL;
    goto LABEL_5;
  }
  *a2 = 0LL;
  return 0LL;
}
