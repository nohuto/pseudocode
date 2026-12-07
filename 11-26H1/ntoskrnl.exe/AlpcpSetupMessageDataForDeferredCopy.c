/*
 * XREFs of AlpcpSetupMessageDataForDeferredCopy
 * Callers:
 *     AlpcpAcceptConnectPort
 *     AlpcpFormatConnectionRequest
 * Callees:
 *     AlpcpChargePagedPoolQuota
 *     AlpcpReleasePagedPoolQuota
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     MmIsUserAddress
 */

__int64 __fastcall AlpcpSetupMessageDataForDeferredCopy(
        __int64 a1,
        __int64 a2,
        int a3,
        unsigned __int16 a4,
        char a5,
        char a6)
{
  __int64 v6; // r14
  ULONG_PTR v7; // r15
  int v9; // esi
  unsigned __int64 v10; // rdi
  __int64 v11; // rax
  unsigned __int64 v12; // rcx
  void *v13; // rcx
  ULONG_PTR v14; // rcx
  ULONG_PTR v15; // r14
  void *v17; // rcx
  ULONG_PTR v18; // rbx
  PVOID Pool2; // rax
  ULONG_PTR v20; // rcx
  ULONG_PTR v21; // rcx

  v6 = a2;
  v7 = a4;
  if ( !a5 )
  {
    if ( a3 >= 0 || (a3 & 0x40000000) != 0 )
    {
      v6 = a2 + 40;
    }
    else
    {
      v6 = a2 + 24;
    }
  }
  if ( !a6 || MmIsUserAddress((const void *)(a4 + v6)) )
  {
    v9 = 0;
    *(_QWORD *)(a1 + 176) = v6 | a6;
    v10 = 512LL;
    v11 = *(_QWORD *)(a1 + 96);
    if ( v11 )
    {
      v12 = *(_QWORD *)(v11 + 32) - 40LL;
    }
    else
    {
      v12 = 512LL;
    }
    if ( v7 > v12 )
    {
      if ( v11 )
      {
        v10 = *(_QWORD *)(v11 + 32) - 40LL;
      }
      if ( v7 > v10 )
      {
        if ( (unsigned __int16)v7 > 0xFFD7u )
        {
          return (unsigned int)-2147483643;
        }
        else
        {
          v15 = *(_QWORD *)(a1 + 232);
          if ( v7 <= v15 + v10 )
          {
            return 0;
          }
          v17 = *(void **)(a1 + 224);
          if ( v17 )
          {
            ExFreePoolWithTag(v17, 'BElA');
            *(_QWORD *)(a1 + 232) = 0LL;
          }
          v18 = v7 - v10;
          Pool2 = ExAllocatePool2(POOL_FLAG_PAGED, v7 - v10, 'BElA');
          v20 = *(_QWORD *)(a1 + 48);
          *(_QWORD *)(a1 + 224) = Pool2;
          if ( !Pool2 )
          {
            if ( v20 )
            {
              AlpcpReleasePagedPoolQuota(v20, v15);
            }
            return (unsigned int)-1073741670;
          }
          *(_QWORD *)(a1 + 232) = v18;
          if ( v20 && (v9 = AlpcpChargePagedPoolQuota(v20, v18 - v15), v9 < 0) )
          {
            ExFreePoolWithTag(*(PVOID *)(a1 + 224), 'BElA');
            v21 = *(_QWORD *)(a1 + 48);
            *(_QWORD *)(a1 + 224) = 0LL;
            *(_QWORD *)(a1 + 232) = 0LL;
            AlpcpReleasePagedPoolQuota(v21, v15);
          }
          else
          {
            return 0;
          }
        }
      }
      else
      {
        v13 = *(void **)(a1 + 224);
        if ( v13 )
        {
          ExFreePoolWithTag(v13, 'BElA');
          v14 = *(_QWORD *)(a1 + 48);
          *(_QWORD *)(a1 + 224) = 0LL;
          if ( v14 )
          {
            AlpcpReleasePagedPoolQuota(v14, *(_QWORD *)(a1 + 232));
          }
          *(_QWORD *)(a1 + 232) = 0LL;
        }
      }
    }
    return (unsigned int)v9;
  }
  return 3221225477LL;
}
