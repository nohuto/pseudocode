/*
 * XREFs of Ipv6AttachFlProvider
 * Callers:
 *     <none>
 * Callees:
 *     McTemplateK0z_EtwWriteTransfer
 *     WPP_SF_s
 *     WPP_SF_sd
 */

__int64 __fastcall Ipv6AttachFlProvider(HANDLE NmrBindingHandle, __int64 a2, __int64 a3)
{
  __int64 v4; // rcx
  int v6; // ecx
  PVOID Pool2; // rax
  __int64 v9; // r8
  void *v10; // rbx
  NTSTATUS v12; // esi
  _QWORD *v13; // rax
  __int64 v14; // rcx
  void **ProviderDispatch; // [rsp+20h] [rbp-38h]
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+30h] [rbp-28h] BYREF

  v4 = *(_QWORD *)(a3 + 32);
  memset(&LockHandle, 0, sizeof(LockHandle));
  if ( !v4 || *(_WORD *)(v4 + 4) != 23 )
  {
    return 3221226169LL;
  }
  v6 = *(_DWORD *)(v4 + 8) - 24;
  if ( v6 )
  {
    if ( !(v6 == 107 ? (byte_1402243A4 & 1) == 0 : (byte_1402243A4 & 0x10) == 0) )
    {
      return 3221226169LL;
    }
  }
  Pool2 = ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x40uLL, 'cpLF');
  v10 = Pool2;
  if ( Pool2 )
  {
    *((_QWORD *)Pool2 + 7) = a2;
    *((_QWORD *)Pool2 + 5) = NmrBindingHandle;
    v12 = NmrClientAttachProvider(
            NmrBindingHandle,
            Pool2,
            *(const void **)(a2 + 19376),
            (PVOID *)Pool2 + 2,
            (const void **)Pool2 + 3);
    if ( v12 >= 0 )
    {
      KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(a2 + 19384), &LockHandle);
      while ( *(_DWORD *)(a2 + 19392) )
      {
        ;
      }
      v13 = (_QWORD *)(a2 + 19400);
      v14 = *(_QWORD *)(a2 + 19400);
      if ( *(_QWORD *)(v14 + 8) != a2 + 19400 )
      {
        __fastfail(3u);
      }
      *(_QWORD *)v10 = v14;
      *((_QWORD *)v10 + 1) = v13;
      *(_QWORD *)(v14 + 8) = v10;
      *v13 = v10;
      ++*(_DWORD *)(a2 + 19416);
      KeReleaseInStackQueuedSpinLock(&LockHandle);
      if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        && WPP_GLOBAL_Control->Level >= 4u
        && (WPP_GLOBAL_Control->Flags[0] & 0x40) != 0 )
      {
        WPP_SF_s(
          WPP_GLOBAL_Control->Logger,
          0xBu,
          (__int64)&WPP_73ea5d67140630c3b8f92a2ffbfff158_Traceguids,
          *(const char **)(a2 + 8));
      }
      if ( !*((_DWORD *)v10 + 9) )
      {
        _InterlockedIncrement((volatile signed __int32 *)v10 + 8);
      }
    }
    else
    {
      ExFreePoolWithTag(v10, 0);
      if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        && WPP_GLOBAL_Control->Level >= 3u
        && (WPP_GLOBAL_Control->Flags[0] & 0x40) != 0 )
      {
        LODWORD(ProviderDispatch) = v12;
        WPP_SF_sd(
          WPP_GLOBAL_Control->Logger,
          0xAu,
          (__int64)&WPP_73ea5d67140630c3b8f92a2ffbfff158_Traceguids,
          *(const char **)(a2 + 8),
          ProviderDispatch);
      }
    }
    return (unsigned int)v12;
  }
  else
  {
    if ( unk_140236823 < 0 )
    {
      McTemplateK0z_EtwWriteTransfer(
        MICROSOFT_TCPIP_PROVIDER_Context,
        &TCPIP_MEMORY_FAILURES,
        v9,
        L"IPv6 provider context (IPNG)");
    }
    return 3221225626LL;
  }
}
