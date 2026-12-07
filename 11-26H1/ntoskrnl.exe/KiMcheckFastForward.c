/*
 * XREFs of KiMcheckFastForward
 * Callers:
 *     <none>
 * Callees:
 *     KiRspInIstStack
 */

void __fastcall KiMcheckFastForward(ULONG_PTR BugCheckParameter4, char a2)
{
  unsigned int v4; // ebx
  unsigned int v5; // r11d
  unsigned __int64 v6; // rbp
  unsigned int v7; // r11d
  unsigned __int64 v8; // rax
  struct _KPRCB *CurrentPrcb; // rdx
  int v10; // eax
  unsigned int v11; // ecx
  unsigned __int64 v12; // r9
  __int64 v13; // r9
  __int64 v14; // r8
  __int64 v15; // rax
  unsigned __int64 v16; // rcx
  unsigned __int64 v17; // rax

  if ( KiFredEnabled )
  {
    _InterlockedAdd(&dword_140F15AEC, 1u);
    return;
  }
  if ( !(_BYTE)KiKernelCetEnabled )
  {
    v4 = 0;
    v5 = 1;
    if ( (*(_BYTE *)(BugCheckParameter4 + 368) & 1) == 0 )
    {
      v6 = *(_QWORD *)(BugCheckParameter4 + 384);
      if ( KiRspInIstStack(3u, v6) )
      {
        v4 = v7;
        _InterlockedAdd(&KiMcheckRecursive, v7);
      }
      if ( KiRspInIstStack(2u, v6) )
      {
        v4 |= 2u;
        _InterlockedAdd(&dword_140F15AC4, v5);
      }
      v8 = *(_QWORD *)(BugCheckParameter4 + 360);
      if ( v8 >= (unsigned __int64)KiMcheckExitMceTailMceBegin && v8 < (unsigned __int64)KiMcheckExitMceTailMceEnd )
      {
        v4 |= 4u;
        _InterlockedAdd(&dword_140F15AC8, v5);
      }
      if ( v8 >= (unsigned __int64)KiMcheckExitMceTailNmiBegin && v8 < (unsigned __int64)KiMcheckExitMceTailNmiEnd )
      {
        v4 |= 4u;
        _InterlockedAdd(&dword_140F15AC8, v5);
      }
      if ( KiKvaShadow )
      {
        if ( v8 >= (unsigned __int64)KiKernelIstMceExitMceTailMceBegin
          && v8 < (unsigned __int64)KiKernelIstMceExitMceTailMceEnd )
        {
          v4 |= 4u;
          _InterlockedAdd(&dword_140F15ACC, v5);
        }
        if ( KiKvaShadow
          && v8 >= (unsigned __int64)KiKernelIstMceExitMceTailNmiBegin
          && v8 < (unsigned __int64)KiKernelIstMceExitMceTailNmiEnd )
        {
          v4 |= 4u;
          _InterlockedAdd(&dword_140F15ACC, v5);
        }
      }
    }
    CurrentPrcb = KeGetCurrentPrcb();
    v10 = v5 & v4;
    if ( a2 || v10 )
    {
      _InterlockedAdd(&dword_140F15AD8, v5);
      if ( v10 )
      {
        _InterlockedAdd(&dword_140F15AE0, v5);
      }
      v11 = v5;
    }
    else
    {
      _InterlockedAdd(&dword_140F15ADC, v5);
      v11 = 0;
    }
    if ( KiKvaShadow )
    {
      v12 = CurrentPrcb[-1].PrcbPad141[473];
      if ( !a2 )
      {
        v13 = *(_QWORD *)(v12 + 44);
        goto LABEL_32;
      }
      v13 = *(_QWORD *)(v12 + 52);
    }
    else
    {
      v13 = 0LL;
      if ( !a2 )
      {
LABEL_32:
        if ( (v4 & 6) == 2 )
        {
          KeBugCheckEx(
            0xFBu,
            v4,
            *(_QWORD *)(BugCheckParameter4 + 384),
            *(_QWORD *)(BugCheckParameter4 + 360),
            BugCheckParameter4);
        }
        v14 = 39952LL;
        if ( v11 )
        {
          goto LABEL_40;
        }
        goto LABEL_39;
      }
    }
    if ( v10 )
    {
      KeBugCheckEx(
        0x111u,
        v4,
        *(_QWORD *)(BugCheckParameter4 + 384),
        *(_QWORD *)(BugCheckParameter4 + 360),
        BugCheckParameter4);
    }
LABEL_39:
    v14 = 39872LL;
LABEL_40:
    if ( (v4 & 4) != 0 )
    {
      _InterlockedAdd(&dword_140F15AE4, v5);
      v15 = *(_QWORD *)(&CurrentPrcb->CpuType + v14);
      if ( KiKvaShadow )
      {
        *(_QWORD *)(v13 + 16) = v15;
        *(_QWORD *)(v13 + 24) = CurrentPrcb->HalReserved[(unsigned __int64)v14 / 8];
        if ( (CurrentPrcb->HalReserved[(unsigned __int64)v14 / 8] & 3) != 0
          && CurrentPrcb->CurrentThread->Process->AddressPolicy != (_BYTE)v5 )
        {
          _InterlockedAdd(&dword_140F15AE8, v5);
          _interlockedbittestandreset((volatile signed __int32 *)&CurrentPrcb->ShadowFlags, 0);
          v16 = __readcr4();
          if ( (v16 & 0x20080) != 0 )
          {
            __writecr4(v16 ^ 0x80);
            __writecr4(v16);
          }
          else
          {
            v17 = __readcr3();
            __writecr3(v17);
          }
        }
      }
      else
      {
        *(_QWORD *)(BugCheckParameter4 + 104) = v15;
      }
      *(_OWORD *)(BugCheckParameter4 + 360) = *(_OWORD *)((char *)&CurrentPrcb->MxCsr + v14);
      *(_OWORD *)(BugCheckParameter4 + 376) = *(_OWORD *)((char *)&CurrentPrcb->NextThread + v14);
      *(_QWORD *)(BugCheckParameter4 + 392) = *(_QWORD *)(&CurrentPrcb->NestingLevel + v14);
      *(_QWORD *)(BugCheckParameter4 + 48) = *(unsigned __int64 *)((char *)&CurrentPrcb->RspBase + v14);
      *(_QWORD *)(BugCheckParameter4 + 56) = *(unsigned __int64 *)((char *)&CurrentPrcb->PrcbLock + v14);
      *(_QWORD *)(BugCheckParameter4 + 64) = (&CurrentPrcb->PriorityState)[(unsigned __int64)v14 / 8];
      _InterlockedAdd(&dword_140F15AD4, v5);
      *(_WORD *)((char *)&CurrentPrcb->CurrentThread + v14) = 0;
    }
    if ( !a2 )
    {
      _InterlockedAdd(&dword_140F15AD0, v5);
      *(_OWORD *)((char *)&CurrentPrcb->MxCsr + v14) = *(_OWORD *)(BugCheckParameter4 + 360);
      *(_OWORD *)((char *)&CurrentPrcb->NextThread + v14) = *(_OWORD *)(BugCheckParameter4 + 376);
      *(_QWORD *)(&CurrentPrcb->NestingLevel + v14) = *(_QWORD *)(BugCheckParameter4 + 392);
      *(unsigned __int64 *)((char *)&CurrentPrcb->RspBase + v14) = *(_QWORD *)(BugCheckParameter4 + 48);
      *(unsigned __int64 *)((char *)&CurrentPrcb->PrcbLock + v14) = *(_QWORD *)(BugCheckParameter4 + 56);
      (&CurrentPrcb->PriorityState)[(unsigned __int64)v14 / 8] = *(_KPRIORITY_STATE **)(BugCheckParameter4 + 64);
      *(_QWORD *)(&CurrentPrcb->CpuType + v14) = *(_QWORD *)(BugCheckParameter4 + 104);
      if ( KiKvaShadow )
      {
        *(_QWORD *)(&CurrentPrcb->CpuType + v14) = *(_QWORD *)(v13 + 16);
        CurrentPrcb->HalReserved[(unsigned __int64)v14 / 8] = *(_QWORD *)(v13 + 24);
      }
    }
  }
}
