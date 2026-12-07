/*
 * XREFs of HalpMceHandlerCore
 * Callers:
 *     HalpMceHandler
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     HalpGetMcaPcrContext
 *     HalpMcaClearError
 *     HalpMcaReadError
 *     HalpMcaReadErrorPresence
 *     HalpMcaReportError
 *     KxReleaseSpinLock
 *     KxTryToAcquireSpinLock
 *     WheaIsAltContextAllocPossible
 */

char __fastcall HalpMceHandlerCore(__int64 a1, char a2, __int64 a3)
{
  char v6; // r14
  unsigned int v7; // eax
  __int64 v8; // rcx
  _BYTE *v9; // r15
  _QWORD *v10; // rdi
  __int64 v11; // rsi
  _QWORD *McaPcrContext; // rax
  void *v13; // rbp
  char v14; // dl
  __int64 v15; // r8
  int v17; // [rsp+68h] [rbp+10h] BYREF
  int v18; // [rsp+78h] [rbp+20h] BYREF

  v17 = 0;
  v18 = 0;
  v6 = 0;
  v7 = guard_dispatch_icall_no_overrides(a3, 378LL, 0LL);
  if ( !a2 || (v8 = v7, LOBYTE(v8) = v7 & 3, (v7 & 3) != 1) && (v7 & 4) != 0 )
  {
    v9 = 0LL;
    v10 = 0LL;
    v11 = 0LL;
    if ( !HalpMcaWheaReady
      || (McaPcrContext = (_QWORD *)HalpGetMcaPcrContext(a3), (v10 = McaPcrContext) == 0LL)
      || (v11 = *McaPcrContext, v9 = (_BYTE *)McaPcrContext[4], v13 = (void *)(*McaPcrContext + 80LL), !*McaPcrContext) )
    {
      v13 = &HalpMceBackupErrorBuffer;
    }
    while ( (int)HalpMcaReadErrorPresence(v8, a3) >= 0 )
    {
      while ( !KxTryToAcquireSpinLock((volatile signed __int32 *)&HalpMceLock) )
      {
        _mm_pause();
      }
      if ( (int)HalpMcaReadError(16, v13, &v17, a1, a3) < 0 )
      {
        KxReleaseSpinLock(&HalpMceLock);
        return v6;
      }
      if ( v11 )
      {
        *(_DWORD *)(v11 + 20) = v17;
        *(_DWORD *)(v11 + 12) = 0;
      }
      if ( a1 )
      {
        if ( v9 )
        {
          if ( v10 )
          {
            v14 = *v9 & 0x10;
            *((_DWORD *)v10 + 10) = 0;
            if ( !WheaIsAltContextAllocPossible(a1, v14, &v18) )
            {
              *((_DWORD *)v10 + 10) = v18;
            }
          }
        }
      }
      HalpProcessorInMceHandler = KeGetPcr()->Prcb.Number;
      HalpMcaReportError((PWHEA_ERROR_PACKET)v11, (__int64)v13, a3);
      if ( v10 )
      {
        *((_DWORD *)v10 + 10) = 0;
      }
      HalpProcessorInMceHandler = 2048;
      HalpMcaClearError((__int64)v13, a3, v15);
      if ( McaWmiCallback )
      {
        LOBYTE(HalpClockWorkUnion) = 1;
      }
      KxReleaseSpinLock(&HalpMceLock);
      v6 = 1;
    }
  }
  return v6;
}
