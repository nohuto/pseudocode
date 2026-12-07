/*
 * XREFs of KiAttachProcess
 * Callers:
 *     KeAttachProcess
 * Callees:
 *     HvlNotifyLongSpinWait
 *     HvlSwitchVirtualAddressSpace
 *     KiCheckVpBackingLongSpinWaitHypercall
 *     KiInSwapSingleProcess
 *     KiLowerIrqlProcessIrqlFlags
 *     KiRaiseIrqlProcessIrqlFlags
 *     KiSetAddressPolicy
 */

void __fastcall KiAttachProcess(__int64 a1, __int64 a2, unsigned __int8 a3, char a4, __int64 a5)
{
  _QWORD *v6; // rcx
  unsigned __int64 v7; // r14
  _QWORD *v10; // rdx
  __int64 v11; // r8
  _QWORD *v12; // rdx
  int v13; // ebp
  struct _KPRCB *CurrentPrcb; // rax
  __int64 v15; // r13
  unsigned __int64 GroupIndex; // r12
  __int64 Group; // r15
  unsigned __int64 v18; // rdi
  unsigned __int64 v19; // rax
  _QWORD *v20; // rax
  _QWORD *v21; // rax
  unsigned __int64 v22; // rcx
  int v23; // edx
  unsigned __int8 CurrentIrql; // cl
  unsigned int v25; // r15d
  unsigned __int64 v26; // rax

  v6 = (_QWORD *)(a1 + 152);
  v7 = a3;
  *(_QWORD *)(a5 + 32) = *(_QWORD *)(a1 + 184);
  *(_BYTE *)(a5 + 40) = *(_BYTE *)(a1 + 192);
  *(_BYTE *)(a5 + 41) = *(_BYTE *)(a1 + 193);
  *(_BYTE *)(a5 + 42) = *(_BYTE *)(a1 + 194);
  v10 = (_QWORD *)*v6;
  if ( (_QWORD *)*v6 == v6 )
  {
    *(_QWORD *)(a5 + 8) = a5;
    *(_QWORD *)a5 = a5;
    *(_BYTE *)(a5 + 41) = 0;
  }
  else
  {
    v20 = *(_QWORD **)(a1 + 160);
    *(_QWORD *)a5 = v10;
    *(_QWORD *)(a5 + 8) = v20;
    v10[1] = a5;
    *v20 = a5;
  }
  v11 = *(_QWORD *)(a1 + 168);
  v12 = (_QWORD *)(a5 + 16);
  if ( v11 == a1 + 168 )
  {
    *(_QWORD *)(a5 + 24) = v12;
    *v12 = v12;
    *(_BYTE *)(a5 + 42) = 0;
  }
  else
  {
    v21 = *(_QWORD **)(a1 + 176);
    *v12 = v11;
    *(_QWORD *)(a5 + 24) = v21;
    *(_QWORD *)(v11 + 8) = v12;
    *v21 = v12;
  }
  *(_QWORD *)(a1 + 160) = v6;
  *v6 = v6;
  *(_QWORD *)(a1 + 176) = a1 + 168;
  *(_QWORD *)(a1 + 168) = a1 + 168;
  *(_WORD *)(a1 + 192) = 0;
  *(_BYTE *)(a1 + 194) = 0;
  if ( a5 == a1 + 600 )
  {
    *(_BYTE *)(a1 + 586) = 1;
  }
  if ( (a4 & 1) == 0 && (_InterlockedExchangeAdd((volatile signed __int32 *)(a2 + 264), 8u) & 7) != 0 )
  {
    *(_QWORD *)(a1 + 64) = 0LL;
    KiInSwapSingleProcess(a1, a2, v7);
    CurrentIrql = KeGetCurrentIrql();
    if ( CurrentIrql != 2 )
    {
      __writecr8(2uLL);
    }
    if ( KiIrqlFlags )
    {
      LOBYTE(v23) = 2;
      KiRaiseIrqlProcessIrqlFlags(CurrentIrql, v23);
    }
    v25 = 0;
    while ( _interlockedbittestandset64((volatile signed __int32 *)(a1 + 64), 0LL) )
    {
      do
      {
        if ( (++v25 & HvlLongSpinCountMask) == 0
          && (HvlEnlightenments & 0x40) != 0
          && KiCheckVpBackingLongSpinWaitHypercall() )
        {
          HvlNotifyLongSpinWait(v25);
        }
        else
        {
          _mm_pause();
        }
      }
      while ( *(_QWORD *)(a1 + 64) );
    }
  }
  *(_DWORD *)(a1 + 116) |= 0x800u;
  *(_QWORD *)(a1 + 184) = a2;
  v13 = a4 & 2;
  if ( !v13 )
  {
    *(_QWORD *)(a1 + 64) = 0LL;
  }
  CurrentPrcb = KeGetCurrentPrcb();
  v15 = *(_QWORD *)(a5 + 32);
  GroupIndex = CurrentPrcb->GroupIndex;
  Group = CurrentPrcb->Group;
  _interlockedbittestandset64((volatile signed __int32 *)(*(_QWORD *)(a2 + 128) + 8 * Group + 8), GroupIndex);
  v18 = *(_QWORD *)(a2 + 40);
  if ( KiKvaShadow )
  {
    v19 = v18 | 0x8000000000000000uLL;
    if ( (v18 & 2) == 0 )
    {
      v19 = *(_QWORD *)(a2 + 40);
    }
    __writegsqword(0xB000u, v19);
    KiSetAddressPolicy(*(unsigned __int8 *)(a2 + 352));
  }
  if ( (HvlEnlightenments & 1) != 0 )
  {
    HvlSwitchVirtualAddressSpace(v18);
  }
  else
  {
    __writecr3(v18);
  }
  if ( KiKvaShadow && !KiFlushPcid )
  {
    v22 = __readcr4();
    if ( (v22 & 0x20080) != 0 )
    {
      __writecr4(v22 ^ 0x80);
      __writecr4(v22);
    }
    else
    {
      v26 = __readcr3();
      __writecr3(v26);
    }
  }
  _interlockedbittestandreset64((volatile signed __int32 *)(*(_QWORD *)(v15 + 128) + 8 * Group + 8), GroupIndex);
  *(_DWORD *)(a1 + 116) &= ~0x800u;
  if ( !v13 )
  {
    if ( KiIrqlFlags )
    {
      KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), v7);
    }
    __writecr8(v7);
  }
}
