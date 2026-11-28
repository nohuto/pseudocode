/*
 * XREFs of IppCreateMulticastSessionState @ 0x1C0084328
 * Callers:
 *     IppProcessJoinRequest @ 0x1C008425C (IppProcessJoinRequest.c)
 *     IppProcessAddSource @ 0x1C015AAC8 (IppProcessAddSource.c)
 *     IppProcessSetMulticastFilter @ 0x1C015AE3C (IppProcessSetMulticastFilter.c)
 * Callees:
 *     IppDereferenceInterface @ 0x1C003D1D0 (IppDereferenceInterface.c)
 *     IppJoinPath @ 0x1C004C2E0 (IppJoinPath.c)
 *     IppFindInterfaceByIndex @ 0x1C00566B0 (IppFindInterfaceByIndex.c)
 *     IppDestroyMulticastSessionState @ 0x1C0084220 (IppDestroyMulticastSessionState.c)
 *     IppFindOrCreateLocalMulticastAddress @ 0x1C0084498 (IppFindOrCreateLocalMulticastAddress.c)
 *     IppAddSourcesToMulticastSessionState @ 0x1C0084688 (IppAddSourcesToMulticastSessionState.c)
 *     IppCreateMulticastSessionStateComplete @ 0x1C008472C (IppCreateMulticastSessionStateComplete.c)
 *     IppDereferencePath @ 0x1C008695C (IppDereferencePath.c)
 *     memset @ 0x1C00B4400 (memset.c)
 *     WPP_SF_ @ 0x1C0117C7C (WPP_SF_.c)
 *     WPP_SF_d @ 0x1C011882C (WPP_SF_d.c)
 */

__int64 __fastcall IppCreateMulticastSessionState(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        unsigned int a5,
        int a6,
        int a7,
        int a8,
        __int64 a9,
        __int64 a10)
{
  __int64 v10; // rbp
  unsigned int v12; // ebx
  int v15; // r12d
  volatile signed __int32 *InterfaceByIndex; // rsi
  _QWORD *PoolWithTagPriority; // rbx
  void *v18; // rax
  __int64 v19; // rdi
  int v20; // r9d
  int v21; // r8d
  int MulticastSessionStateComplete; // ebp
  __int64 result; // rax
  size_t Size; // [rsp+20h] [rbp-D8h]
  _QWORD v25[20]; // [rsp+30h] [rbp-C8h] BYREF
  __int64 v26; // [rsp+100h] [rbp+8h] BYREF

  v26 = a1;
  v10 = *(_QWORD *)(a3 + 120);
  v12 = a5;
  v15 = *(unsigned __int16 *)(*(_QWORD *)(v10 + 16) + 6LL);
  if ( a5 )
  {
    InterfaceByIndex = (volatile signed __int32 *)IppFindInterfaceByIndex(a3, a5);
    if ( InterfaceByIndex )
      goto LABEL_3;
    if ( WPP_GLOBAL_Control != (TraceLoggingHProvider)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40) != 0 )
    {
      WPP_SF_d(*((_QWORD *)WPP_GLOBAL_Control + 3), 14LL, &WPP_1abd6b9a22b65433ee2ae7f0bbda13b7_Traceguids, v12);
    }
    return 3221225793LL;
  }
  else
  {
    memset(&v25[1], 0, 0x90uLL);
    v25[0] = a3;
    v25[8] = a4;
    result = IppJoinPath(v10, (__int64)v25);
    if ( (int)result >= 0 )
    {
      InterfaceByIndex = *(volatile signed __int32 **)(*(_QWORD *)v25[15] + 8LL);
      _InterlockedIncrement(InterfaceByIndex + 36);
      IppDereferencePath(v25[15]);
LABEL_3:
      PoolWithTagPriority = ExAllocatePoolWithTagPriority((POOL_TYPE)512, 0x18uLL, 0x676E7049u, LowPoolPriority);
      if ( PoolWithTagPriority )
      {
        v18 = (void *)FsbAllocate(MulticastSessionStatePool);
        v19 = (__int64)v18;
        if ( v18 )
        {
          memset(v18, 0, 0x40uLL);
          v20 = a8;
          v21 = a7;
          *(_DWORD *)(v19 + 24) = a6;
          *(_QWORD *)(v19 + 16) = a2;
          *(_QWORD *)(v19 + 40) = v19 + 32;
          *(_QWORD *)(v19 + 32) = v19 + 32;
          LODWORD(Size) = v15;
          MulticastSessionStateComplete = IppAddSourcesToMulticastSessionState(v10, v19, v21, v20, Size);
          if ( MulticastSessionStateComplete >= 0 )
          {
            PoolWithTagPriority[1] = a9;
            PoolWithTagPriority[2] = a10;
            *PoolWithTagPriority = v19;
            MulticastSessionStateComplete = IppFindOrCreateLocalMulticastAddress(
                                              a4,
                                              InterfaceByIndex,
                                              PoolWithTagPriority,
                                              &v26);
            IppDereferenceInterface((PVOID)InterfaceByIndex);
            if ( MulticastSessionStateComplete != 259 )
            {
              if ( MulticastSessionStateComplete < 0 )
                IppDestroyMulticastSessionState(v19);
              else
                MulticastSessionStateComplete = IppCreateMulticastSessionStateComplete(
                                                  v26,
                                                  v19,
                                                  (unsigned int)MulticastSessionStateComplete);
              ExFreePoolWithTag(PoolWithTagPriority, 0);
            }
            return (unsigned int)MulticastSessionStateComplete;
          }
          ExFreePoolWithTag(PoolWithTagPriority, 0);
          IppDestroyMulticastSessionState(v19);
LABEL_25:
          IppDereferenceInterface((PVOID)InterfaceByIndex);
          return (unsigned int)MulticastSessionStateComplete;
        }
        ExFreePoolWithTag(PoolWithTagPriority, 0);
      }
      if ( WPP_GLOBAL_Control != (TraceLoggingHProvider)&WPP_GLOBAL_Control
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 3u
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40) != 0 )
      {
        WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 3), 16LL, &WPP_1abd6b9a22b65433ee2ae7f0bbda13b7_Traceguids);
      }
      MulticastSessionStateComplete = -1073741670;
      goto LABEL_25;
    }
  }
  return result;
}
