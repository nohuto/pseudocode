/*
 * XREFs of ExpWnfPopulateStateDataRemoteCallback
 * Callers:
 *     <none>
 * Callees:
 *     ExAllocatePool2
 *     Feature_Servicing_vkrnlintTimeOfUseAccessorMissing__private_IsEnabledDeviceUsageNoInline
 *     memmove
 */

__int64 __fastcall ExpWnfPopulateStateDataRemoteCallback(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        int a4,
        void *Src,
        size_t Size)
{
  unsigned int v8; // r14d
  _DWORD *Pool2; // rax
  _DWORD *v11; // rdi

  if ( a4 )
  {
    if ( (_DWORD)Size )
    {
      v8 = *(_DWORD *)(a2 + 56);
      if ( (unsigned int)Feature_Servicing_vkrnlintTimeOfUseAccessorMissing__private_IsEnabledDeviceUsageNoInline()
        && (unsigned int)Size > v8 )
      {
        return 3221225990LL;
      }
      Pool2 = ExAllocatePool2(POOL_FLAG_PAGED, v8 + 16, ' fnW');
      v11 = Pool2;
      if ( !Pool2 )
      {
        return 3221225626LL;
      }
      *Pool2 = 1050884;
      Pool2[1] = v8;
      Pool2[2] = Size;
      Pool2[3] = a4;
      memmove(Pool2 + 4, Src, (unsigned int)Size);
      *(_DWORD *)(a2 + 96) = v11[3];
      *(_QWORD *)(a2 + 88) = v11;
    }
    else
    {
      *(_QWORD *)(a2 + 88) = 1LL;
      *(_DWORD *)(a2 + 96) = a4;
    }
  }
  return 0LL;
}
