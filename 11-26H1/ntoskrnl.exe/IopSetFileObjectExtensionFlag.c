/*
 * XREFs of IopSetFileObjectExtensionFlag
 * Callers:
 *     IopCheckHandleForRevocation
 *     IopCheckInitiatorHint
 *     IopXxxControlFile
 *     IoRegisterContainerNotification
 *     IoSetFileObjectIgnoreSharing
 * Callees:
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 */

__int64 __fastcall IopSetFileObjectExtensionFlag(__int64 a1, unsigned int a2)
{
  volatile signed __int32 *Pool2; // r8
  int v6; // esi
  __int64 *v7; // rax

  Pool2 = *(volatile signed __int32 **)(a1 + 208);
  if ( Pool2 )
  {
    if ( Pool2 != (volatile signed __int32 *)qword_140019F20 )
    {
LABEL_3:
      _InterlockedOr(Pool2, a2);
      return 0LL;
    }
    return (unsigned int)-1073741670;
  }
  else
  {
    v6 = 0;
    Pool2 = (volatile signed __int32 *)ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x60uLL, 'EFoI');
    if ( !Pool2 )
    {
      v7 = qword_140019F20;
      v6 = -1073741670;
      if ( (a2 & 4) == 0 )
      {
        v7 = 0LL;
      }
      Pool2 = (volatile signed __int32 *)v7;
    }
    if ( _InterlockedCompareExchange64((volatile signed __int64 *)(a1 + 208), (signed __int64)Pool2, 0LL) )
    {
      if ( Pool2 )
      {
        if ( Pool2 != (volatile signed __int32 *)qword_140019F20 )
        {
          ExFreePoolWithTag((PVOID)Pool2, 0);
        }
      }
      Pool2 = *(volatile signed __int32 **)(a1 + 208);
    }
    if ( v6 >= 0 )
    {
      goto LABEL_3;
    }
  }
  return (unsigned int)v6;
}
