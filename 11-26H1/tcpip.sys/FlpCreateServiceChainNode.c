/*
 * XREFs of FlpCreateServiceChainNode
 * Callers:
 *     FlFlsProviderAttachToInterface
 * Callees:
 *     FlpIsServiceChainDeleted
 *     McTemplateK0z_EtwWriteTransfer
 */

__int64 __fastcall FlpCreateServiceChainNode(_QWORD *a1, __int64 a2, __int64 a3, __int64 a4, _DWORD *a5)
{
  _QWORD *v8; // rdi
  _QWORD *v9; // rdx
  __int64 v10; // r8
  unsigned int v11; // ebx
  _QWORD *Pool2; // rax
  __int64 v13; // r8
  bool v14; // sf

  v8 = 0LL;
  if ( FlpIsServiceChainDeleted(a2) )
  {
    v11 = -1073741275;
    *a5 = 9;
  }
  else if ( (_QWORD *)*v9 == v9 )
  {
    if ( a3 && ExAcquireRundownProtectionCacheAwareEx(*(PEX_RUNDOWN_REF_CACHE_AWARE *)(v10 + 64), 1u) )
    {
      Pool2 = ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x20uLL, 'pSLF');
      v8 = Pool2;
      if ( Pool2 )
      {
        Pool2[3] = a4;
        v11 = 0;
        Pool2[2] = a3;
      }
      else
      {
        v14 = unk_140236823 < 0;
        v11 = -1073741670;
        *a5 = 15;
        if ( v14 )
        {
          McTemplateK0z_EtwWriteTransfer(
            MICROSOFT_TCPIP_PROVIDER_Context,
            &TCPIP_MEMORY_FAILURES,
            v13,
            L"FLS service chain node (FLNG)");
        }
        ExReleaseRundownProtectionCacheAwareEx(*(PEX_RUNDOWN_REF_CACHE_AWARE *)(a3 + 64), 1u);
      }
    }
    else
    {
      v11 = -1073741661;
      *a5 = 11;
    }
  }
  else
  {
    v11 = -1073741270;
    *a5 = 5;
  }
  *a1 = v8;
  return v11;
}
