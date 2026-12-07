/*
 * XREFs of MiTransferSoftwarePte
 * Callers:
 *     MiDecommitAddToList
 *     MiDecommitHandlePageFileFormatPte
 *     MiDecommitHandleTransitionPte
 *     MiDiscardPteTransitionPage
 *     MiFindFreePageFileSpace
 *     MiHandleForkValidPrivatePte
 *     MiMoveModifiedPagesToCompressList
 *     MiOutSwapWorkingSetPte
 *     MiReservePageFileSpaceForPage
 *     MiRewriteTrimPteAsDemandZero
 *     MiStoreWriteModifiedPagePostIssue
 *     MiStoreWriteModifiedPagePrepare
 *     MiStoreWriteProcessFailedPages
 *     MiTrimUnusedPageFileRegionsWorker
 *     MiWriteComplete
 *     MiZeroCfgSystemWideBitmapWorker
 * Callees:
 *     MiMakePageFilePte
 */

unsigned __int64 __fastcall MiTransferSoftwarePte(__int64 a1, __int64 a2, unsigned int a3, char a4)
{
  __int64 v4; // r10
  __int64 v5; // rax
  __int64 v6; // rbx
  __int64 v7; // rdx
  unsigned __int64 result; // rax
  unsigned __int64 PageFilePte; // rdx
  _KPROCESS *Process; // r8
  unsigned __int64 KernelWaitTime; // r11
  __int64 v12; // r8
  _QWORD v13[3]; // [rsp+20h] [rbp-18h] BYREF

  v13[0] = a1;
  v4 = a2;
  v5 = a1;
  v6 = a3;
  if ( (unsigned __int64)v13 >= 0xFFFFF6FB7DBED000uLL
    && (unsigned __int64)v13 <= 0xFFFFF6FB7DBED7F8uLL
    && (a1 & 1) != 0
    && ((a1 & 0x20) == 0 || (a1 & 0x42) == 0)
    && (((unsigned __int64)MiFlags >> 23) & 3) != 0 )
  {
    Process = KeGetCurrentThread()->ApcState.Process;
    if ( Process->AddressPolicy != 1 )
    {
      KernelWaitTime = Process[2].KernelWaitTime;
      if ( KernelWaitTime )
      {
        v12 = *(_QWORD *)(KernelWaitTime + 8 * (((unsigned __int64)v13 >> 3) & 0x1FF));
        if ( (v12 & 0x20) != 0 )
        {
          v5 = a1 | 0x20;
        }
        if ( (v12 & 0x42) != 0 )
        {
          v5 |= 0x42uLL;
        }
      }
    }
  }
  v7 = -65537LL;
  if ( (v5 & 0x400) != 0 )
  {
    v7 = -5LL;
  }
  v13[0] = v5 & v7;
  if ( (a1 & 0x400) != 0 || (a4 & 4) != 0 )
  {
    result = v13[0];
  }
  else
  {
    result = v13[0] & 0xFFFFFFFFFFFFFFF3uLL;
  }
  if ( v4 )
  {
    if ( result )
    {
      if ( qword_140E2DB00 )
      {
        if ( (result & 0x10) != 0 )
        {
          LODWORD(result) = result & 0xFFFFFFEF;
        }
        else
        {
          LODWORD(result) = qword_140E2DB08 & result;
        }
      }
      PageFilePte = (unsigned int)result | (unsigned __int64)(v6 << 32);
      if ( qword_140E2DB00 )
      {
        if ( (qword_140E2DB00 & PageFilePte) != 0 )
        {
          PageFilePte |= 0x10uLL;
        }
        else
        {
          PageFilePte |= qword_140E2DB00;
        }
      }
    }
    else
    {
      PageFilePte = MiMakePageFilePte(v6);
    }
    result = ((unsigned __int64)*(unsigned __int16 *)(v4 + 172) << 12) ^ (PageFilePte ^ ((unsigned __int64)*(unsigned __int16 *)(v4 + 172) << 12)) & 0xFFFFFFFFFFFF0FFFuLL;
    if ( (a4 & 1) != 0 )
    {
      result |= 8uLL;
    }
    if ( (a4 & 2) != 0 )
    {
      result |= 4uLL;
    }
  }
  return result;
}
