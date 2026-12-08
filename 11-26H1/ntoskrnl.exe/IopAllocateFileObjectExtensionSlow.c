/*
 * XREFs of IopAllocateFileObjectExtensionSlow
 * Callers:
 *     IopAllocRealFileObject
 *     IopParseDevice
 * Callees:
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 */

__int64 __fastcall IopAllocateFileObjectExtensionSlow(struct _FILE_OBJECT *a1, __int64 **a2, char a3)
{
  unsigned int v6; // edi
  __int64 *Pool2; // r9
  __int64 result; // rax
  __int64 *v9; // rax

  v6 = 0;
  Pool2 = (__int64 *)ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x60uLL, 'EFoI');
  if ( !Pool2 )
  {
    v9 = qword_140019F20;
    v6 = -1073741670;
    if ( !a3 )
    {
      v9 = 0LL;
    }
    Pool2 = v9;
  }
  if ( _InterlockedCompareExchange64((volatile signed __int64 *)&a1->FileObjectExtension, (signed __int64)Pool2, 0LL) )
  {
    if ( Pool2 )
    {
      if ( Pool2 != qword_140019F20 )
      {
        ExFreePoolWithTag(Pool2, 0);
      }
    }
    result = v6;
    *a2 = (__int64 *)a1->FileObjectExtension;
  }
  else
  {
    *a2 = Pool2;
    return v6;
  }
  return result;
}
