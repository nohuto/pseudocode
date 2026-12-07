/*
 * XREFs of IopGetSetSpecificExtension
 * Callers:
 *     IoCopyDeviceObjectHint
 *     IoCreateStreamFileObjectEx2
 *     IopAllocRealFileObject
 *     IopGetSetStreamIdentifier
 *     IopParseDevice
 *     IopRetrieveTransactionParameters
 * Callees:
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 */

__int64 __fastcall IopGetSetSpecificExtension(__int64 a1, int a2, unsigned int a3, char a4, _QWORD *a5, __int64 **a6)
{
  __int64 *v6; // rbx
  SIZE_T v8; // r12
  __int64 v10; // rsi
  unsigned int v11; // r15d
  _QWORD *v12; // rcx
  _QWORD *v13; // rax
  int v15; // edi
  __int64 *Pool2; // rax

  v6 = *(__int64 **)(a1 + 208);
  v8 = a3;
  v10 = a2;
  v11 = -1073741670;
  if ( a4 )
  {
    if ( v6 )
    {
      if ( v6 == qword_140019F20 )
      {
        return v11;
      }
    }
    else
    {
      v15 = 0;
      Pool2 = (__int64 *)ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x60uLL, 'EFoI');
      v6 = Pool2;
      if ( !Pool2 )
      {
        v15 = -1073741670;
      }
      if ( _InterlockedCompareExchange64((volatile signed __int64 *)(a1 + 208), (signed __int64)Pool2, 0LL) )
      {
        if ( Pool2 && Pool2 != qword_140019F20 )
        {
          ExFreePoolWithTag(Pool2, 0);
        }
        v6 = *(__int64 **)(a1 + 208);
      }
      if ( v15 < 0 )
      {
        return (unsigned int)v15;
      }
    }
  }
  else
  {
    v12 = 0LL;
    if ( !v6 )
    {
      goto LABEL_11;
    }
  }
  v12 = (_QWORD *)v6[v10 + 1];
  if ( !v12 && a4 )
  {
    v13 = ExAllocatePool2(POOL_FLAG_NON_PAGED, v8, 'EFoI');
    v12 = v13;
    if ( v13 )
    {
      if ( (unsigned int)v10 > 9 || _InterlockedCompareExchange64(&v6[v10 + 1], (signed __int64)v13, 0LL) )
      {
        ExFreePoolWithTag(v13, 0);
        v12 = *(_QWORD **)(a1 + 208);
        if ( v12 )
        {
          v12 = (_QWORD *)v12[v10 + 1];
        }
      }
      goto LABEL_11;
    }
    return v11;
  }
LABEL_11:
  if ( a5 )
  {
    *a5 = v12;
  }
  if ( a6 )
  {
    *a6 = v6;
  }
  return 0LL;
}
