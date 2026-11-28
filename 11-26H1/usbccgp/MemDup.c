/*
 * XREFs of MemDup @ 0x1400029C4
 * Callers:
 *     SendSelectInterfaceUrb @ 0x14000185C (SendSelectInterfaceUrb.c)
 *     CompletionPdoSelectInterface @ 0x140002A70 (CompletionPdoSelectInterface.c)
 *     QueryFunctionPdoID @ 0x14002DED8 (QueryFunctionPdoID.c)
 * Callees:
 *     WPP_RECORDER_SF_D @ 0x14000BC2C (WPP_RECORDER_SF_D_ea_14000BC2C.c)
 *     memmove @ 0x1400154C0 (memmove.c)
 */

void *__fastcall MemDup(void *Src, size_t Size)
{
  unsigned int v2; // esi
  void *Pool2; // rax
  int v5; // edx
  void *v6; // rbx

  v2 = Size;
  Pool2 = (void *)ExAllocatePool2(64LL, (unsigned int)Size, 1130525525LL);
  v6 = Pool2;
  if ( Pool2 )
  {
    memmove(Pool2, Src, v2);
  }
  else if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    LOBYTE(v5) = 2;
    WPP_RECORDER_SF_D(g_RecorderLog, v5, 8, 53, (__int64)&WPP_fab633abdc7a3ad3d24321d85aef32e1_Traceguids, v2);
  }
  return v6;
}
