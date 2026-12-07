/*
 * XREFs of HvlEnlightenProcessor
 * Callers:
 *     HvlpInitializeBootProcessor
 *     KiInitializeKernel
 *     PopHandleNextState
 * Callees:
 *     HvlGetLpIndexFromProcessorIndex
 *     HvlpDiscoverTopologyLocal
 *     HvlpGetLpcbByLpIndex
 *     HvlpGetRegister64
 *     HvlpMapApicBackingPage
 *     HvlpMapGhcb
 *     HvlpSetRegister64
 *     HvlpSetupSchedulerAssist
 *     HvlSharedIsr
 */

__int64 __fastcall HvlEnlightenProcessor(char a1)
{
  __int64 result; // rax
  struct _KPRCB *CurrentPrcb; // rsi
  int v3; // edx
  ULONG v4; // r8d
  char v5; // cl
  unsigned __int64 v6; // rdx
  __int64 v7; // rdx
  char v8; // bl
  unsigned int LpIndexFromProcessorIndex; // eax
  unsigned int *LpcbByLpIndex; // rdi
  __int64 v11; // rcx
  unsigned __int64 v12; // rbx
  _UNKNOWN *retaddr; // [rsp+28h] [rbp+0h] BYREF
  unsigned __int64 v14; // [rsp+38h] [rbp+10h] BYREF
  __int64 v15; // [rsp+40h] [rbp+18h] BYREF

  result = (__int64)&retaddr;
  v14 = 0LL;
  v15 = 0LL;
  if ( HvlHypervisorConnected )
  {
    if ( !a1 || (result = HvlpFlags >> 1, (HvlpFlags & 2) == 0) )
    {
      CurrentPrcb = KeGetCurrentPrcb();
      if ( !a1 )
      {
        HvlpGetRegister64(589827, &v14);
        v3 = v14;
        v4 = (unsigned int)v14 >> 6;
        v5 = v14 & 0x3F;
        HvlpVirtualProcessorMapping[2 * CurrentPrcb->Number] = (unsigned int)v14 >> 6;
        HvlpVirtualProcessorMapping[2 * CurrentPrcb->Number + 1] = v5;
        if ( v3 != CurrentPrcb->Number )
        {
          HvlpVirtualProcessorsIdentityMapped = 0;
        }
        if ( v4 < 0x10 )
        {
          if ( v4 > ((HvlpFlags >> 8) & 0xF) )
          {
            HvlpFlags = HvlpFlags & 0xFFFFF0FF | ((v4 & 0xF) << 8);
          }
        }
        else
        {
          HvlEnlightenments &= ~0x80u;
          HvlpEnlightenments &= ~0x80u;
        }
        if ( CurrentPrcb->Number && HvlEnlightenments < 0 )
        {
          HvlpMapGhcb();
          HvlpMapApicBackingPage();
        }
      }
      if ( (HvlpFlags & 0x80000) != 0 )
      {
        v14 = 0LL;
        if ( (HvlpFlags & 2) != 0 )
        {
          HvlpGetRegister64(589843, &v14);
          v6 = v14;
        }
        else
        {
          v6 = CurrentPrcb->VirtualApicAssistPage.QuadPart & 0xFFFFFFFFFFFFF000uLL;
        }
        HvlpSetRegister64(589843, v6 | 1);
      }
      HvlpSetupSchedulerAssist((__int64)CurrentPrcb);
      v8 = HvlpFlags;
      if ( (HvlpFlags & 2) != 0 )
      {
        LpIndexFromProcessorIndex = HvlGetLpIndexFromProcessorIndex(CurrentPrcb->Number);
        LpcbByLpIndex = (unsigned int *)HvlpGetLpcbByLpIndex(LpIndexFromProcessorIndex);
        if ( (v8 & 0x20) != 0 )
        {
          HvlpGetRegister64(655379, &v15);
          v7 = v15;
          if ( (v15 & 1) == 0 )
          {
            HvlpSetRegister64(655379, v15 | 1);
          }
        }
      }
      else
      {
        LpcbByLpIndex = 0LL;
      }
      v11 = HvlpFlags >> 5;
      if ( (HvlpFlags & 0x20) != 0 )
      {
        v12 = ((unsigned __int64)((HvlpFlags & 0x10) == 0) << 17) | 0x30;
        if ( (HvlpFlags & 0x2000000) != 0 )
        {
          HvlpSetRegister64(655360, v12);
        }
        if ( (HvlpFlags & 2) != 0 )
        {
          v7 = HIDWORD(v12);
          v11 = 1073741972LL;
          __writemsr(0x40000094u, v12);
        }
        HvlSharedIsr(v11, v7);
      }
      result = HvlpFlags >> 1;
      if ( (HvlpFlags & 2) != 0 )
      {
        if ( CurrentPrcb->Number )
        {
          return HvlpDiscoverTopologyLocal(v11, LpcbByLpIndex[2], LpcbByLpIndex + 3, LpcbByLpIndex + 4);
        }
      }
    }
  }
  return result;
}
