/*
 * XREFs of FlpCreateServiceChainNode @ 0x1401B14B8
 * Callers:
 *     FlFlsProviderAttachToInterface @ 0x140157CB0 (FlFlsProviderAttachToInterface.c)
 * Callees:
 *     McTemplateK0z_EtwWriteTransfer @ 0x140069F58 (McTemplateK0z_EtwWriteTransfer.c)
 *     FlpIsServiceChainDeleted @ 0x1401B1A68 (FlpIsServiceChainDeleted.c)
 */

__int64 __fastcall FlpCreateServiceChainNode(__int64 *a1, __int64 a2, __int64 a3, __int64 a4, _DWORD *a5)
{
  __int64 v8; // rdi
  _QWORD *v9; // rdx
  __int64 v10; // r8
  unsigned int v11; // ebx
  __int64 Pool2; // rax
  __int64 v13; // r8
  bool v14; // sf

  v8 = 0LL;
  if ( (unsigned __int8)FlpIsServiceChainDeleted(a2) )
  {
    v11 = -1073741275;
    *a5 = 9;
  }
  else if ( (_QWORD *)*v9 == v9 )
  {
    if ( a3 && ExAcquireRundownProtectionCacheAwareEx(*(PEX_RUNDOWN_REF_CACHE_AWARE *)(v10 + 64), 1u) )
    {
      Pool2 = ExAllocatePool2(64LL, 32LL, 1884507206LL);
      v8 = Pool2;
      if ( Pool2 )
      {
        *(_QWORD *)(Pool2 + 24) = a4;
        v11 = 0;
        *(_QWORD *)(Pool2 + 16) = a3;
      }
      else
      {
        v14 = byte_140236823 < 0;
        v11 = -1073741670;
        *a5 = 15;
        if ( v14 )
          McTemplateK0z_EtwWriteTransfer(
            MICROSOFT_TCPIP_PROVIDER_Context,
            &TCPIP_MEMORY_FAILURES,
            v13,
            L"FLS service chain node (FLNG)");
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
