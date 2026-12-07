/*
 * XREFs of EtwTracePageFault
 * Callers:
 *     MiConvertFaultStatus
 * Callees:
 *     __security_check_cookie
 *     EtwpCovSampCaptureSample
 *     EtwpLogKernelEvent
 *     KeLeaveGuardedRegion
 *     KiCheckForKernelApcDelivery
 *     PsGetEffectiveServerSilo
 *     PsGetServerSiloGlobals
 *     PsGetThreadServerSilo
 */

void __fastcall EtwTracePageFault(int a1, unsigned __int64 a2, char a3, __int64 a4)
{
  __int16 v5; // r12
  struct _KTHREAD *CurrentThread; // rdi
  int v7; // ebp
  _EJOB *Blink; // rcx
  PESILO EffectiveServerSilo; // r14
  int v10; // r15d
  unsigned int v11; // ebx
  bool i; // zf
  unsigned int v13; // ecx
  __int64 v14; // r8
  _DWORD *v15; // rcx
  unsigned __int64 v16; // rbx
  struct _KTHREAD *v17; // rax
  __int64 v18; // rcx
  unsigned int v19; // edx
  unsigned __int64 v20; // r9
  unsigned __int64 v21; // rdi
  int v22; // r8d
  __int64 v23; // r14
  unsigned int v24; // ebx
  __int64 v25; // rcx
  __int64 v26; // rdx
  __int64 v27; // rcx
  PESILO ThreadServerSilo; // rdi
  unsigned int v29; // ebx
  unsigned int v30; // edx
  _DWORD *v31; // rcx
  __int64 v32; // rdi
  unsigned int v33; // ebx
  __int64 v34; // rcx
  __int64 v35; // rdx
  __int64 v36; // rcx
  int v37; // r9d
  int v38; // eax
  unsigned int v39; // r10d
  unsigned int v40; // eax
  unsigned int v41; // edx
  unsigned __int64 v42; // [rsp+38h] [rbp-60h] BYREF
  unsigned __int64 v43; // [rsp+40h] [rbp-58h]
  _QWORD v44[2]; // [rsp+48h] [rbp-50h] BYREF

  switch ( a1 )
  {
    case 273:
      v5 = 523;
      break;
    case 272:
      v5 = 522;
      break;
    case 274:
      v5 = 524;
      break;
    case 276:
      v5 = 526;
      break;
    case 275:
      v5 = 525;
      break;
    case -1073741819:
      v5 = 527;
      break;
    default:
      return;
  }
  v42 = a2;
  v43 = 0LL;
  if ( a4 )
  {
    v43 = *(_QWORD *)(a4 + 360);
  }
  v44[1] = 16LL;
  v44[0] = &v42;
  CurrentThread = KeGetCurrentThread();
  if ( ((__int64)CurrentThread[1].Queue & 0x10) != 0 )
  {
    ThreadServerSilo = PsGetThreadServerSilo(CurrentThread);
    v29 = *(_DWORD *)(EtwpHostSiloState + 4520);
    for ( i = !_BitScanForward(&v30, v29); !i; i = !_BitScanForward(&v30, v29) )
    {
      v29 &= v29 - 1;
      v31 = (_DWORD *)(32LL * v30 + EtwpHostSiloState + 4556);
      if ( v31 && (*v31 & 0x1000) != 0 )
      {
        EtwpLogKernelEvent(
          (unsigned int)v44,
          EtwpHostSiloState,
          *(unsigned __int8 *)(EtwpHostSiloState + 2LL * v30 + 4504),
          1,
          v5,
          33554690);
      }
    }
    if ( ThreadServerSilo )
    {
      v32 = *((_QWORD *)PsGetServerSiloGlobals((__int64)ThreadServerSilo) + 104);
      if ( v32 )
      {
        v33 = *(_DWORD *)(v32 + 4520);
        for ( i = !_BitScanForward((unsigned int *)&v34, v33); !i; i = !_BitScanForward((unsigned int *)&v34, v33) )
        {
          v35 = (unsigned int)v34;
          v33 &= v33 - 1;
          v36 = 32 * v34;
          if ( v36 + v32 + 4556 && (*(_DWORD *)(v32 + v36 + 4556) & 0x1000) != 0 )
          {
            EtwpLogKernelEvent((unsigned int)v44, v32, *(unsigned __int8 *)(v32 + 2 * v35 + 4504), 1, v5, 33554690);
          }
        }
      }
    }
  }
  else
  {
    --CurrentThread->SpecialApcDisable;
    v7 = 50338050;
    LODWORD(CurrentThread[1].Queue) |= 0x10u;
    Blink = (_EJOB *)CurrentThread[1].WaitBlock[3].WaitListEntry.Blink;
    if ( a3 )
    {
      v7 = 33558786;
    }
    if ( Blink == (_EJOB *)-3LL )
    {
      EffectiveServerSilo = (PESILO)CurrentThread->Process[3].ActiveGroupsMask.Masks[0];
    }
    else
    {
      EffectiveServerSilo = PsGetEffectiveServerSilo(Blink);
    }
    v10 = 1;
    v11 = *(_DWORD *)(EtwpHostSiloState + 4520);
    for ( i = !_BitScanForward(&v13, v11); !i; i = !_BitScanForward(&v13, v11) )
    {
      v11 &= v11 - 1;
      v14 = v13;
      v15 = (_DWORD *)(32LL * v13 + EtwpHostSiloState + 4556);
      if ( v15 && (*v15 & 0x1000) != 0 )
      {
        EtwpLogKernelEvent(
          (unsigned int)v44,
          EtwpHostSiloState,
          *(unsigned __int8 *)(EtwpHostSiloState + 2 * v14 + 4504),
          1,
          v5,
          v7);
      }
    }
    if ( EffectiveServerSilo )
    {
      v23 = *((_QWORD *)PsGetServerSiloGlobals((__int64)EffectiveServerSilo) + 104);
      if ( v23 )
      {
        v24 = *(_DWORD *)(v23 + 4520);
        for ( i = !_BitScanForward((unsigned int *)&v25, v24); !i; i = !_BitScanForward((unsigned int *)&v25, v24) )
        {
          v26 = (unsigned int)v25;
          v27 = 32 * v25;
          v24 &= v24 - 1;
          if ( v23 + v27 + 4556 && (*(_DWORD *)(v23 + v27 + 4556) & 0x1000) != 0 )
          {
            EtwpLogKernelEvent((unsigned int)v44, v23, *(unsigned __int8 *)(v23 + 2 * v26 + 4504), 1, v5, v7);
          }
        }
      }
    }
    LODWORD(CurrentThread[1].Queue) &= ~0x10u;
    i = CurrentThread->SpecialApcDisable++ == -1;
    if ( i && ($75CFF6FCE1ED24E07DB953F9BF118585 *)CurrentThread->ApcState.ApcListHead[0].Flink != &CurrentThread->152 )
    {
      KiCheckForKernelApcDelivery();
    }
    if ( EtwpHostSiloState != -4844 && (*(_DWORD *)(EtwpHostSiloState + 4844) & 0x1000) != 0 )
    {
      if ( a3 )
      {
        v16 = v43;
        if ( v43 - 1 <= 0xFFFF7FFFFFFFFFFEuLL && v42 < 0xFFFF800000000000uLL )
        {
          v17 = KeGetCurrentThread();
          v18 = qword_140F03D28;
          --v17->SpecialApcDisable;
          v19 = (*(_DWORD *)(v18 + 8) >> 13) & 0x3FFFF;
          v20 = (unsigned __int64)*(unsigned int *)(v18 + 8) >> 4;
          _BitScanReverse((unsigned int *)&v18, v19);
          v21 = (*(_QWORD *)(*((_QWORD *)KeGetCurrentPrcb()->ExSaPageArray + (unsigned int)(v18 - 2))
                           + 8LL * (v19 ^ (1 << v18))
                           + 8)
               + 8 * (v20 & 0x1FF)
               + 15) & 0xFFFFFFFFFFFFFFF0uLL;
          v22 = *(_DWORD *)(v21 + 0x108);
          if ( v22 )
          {
            v37 = *(_DWORD *)(v21 + 284);
            if ( SharedUserData.TickCount.LowPart - *(_DWORD *)(v21 + 268) <= *(_DWORD *)(v21 + 272) )
            {
              v10 = *(_DWORD *)(v21 + 296);
            }
            else
            {
              *(_DWORD *)(v21 + 268) = SharedUserData.TickCount.LowPart;
              v38 = v37 + v22;
              v37 = *(_DWORD *)(v21 + 276);
              if ( v38 <= v37 )
              {
                v37 = v38;
              }
              *(_DWORD *)(v21 + 284) = v37;
              v39 = (unsigned int)(*(_DWORD *)(v21 + 292) + *(_DWORD *)(v21 + 280)) >> 1;
              *(_DWORD *)(v21 + 292) = v39;
              *(_DWORD *)(v21 + 280) = 0;
              if ( v39 >= 2 * v22 )
              {
                v40 = v39 / (v22 + 1);
                *(_DWORD *)(v21 + 296) = v40;
                v10 = v40;
                v41 = 16777619 * (SharedUserData.TickCount.LowPart ^ *(_DWORD *)(v21 + 300));
                *(_DWORD *)(v21 + 300) = v41;
                *(_DWORD *)(v21 + 288) = v41 & (2 * v40);
              }
              else
              {
                *(_DWORD *)(v21 + 296) = 1;
                *(_DWORD *)(v21 + 288) = 1;
              }
            }
            _InterlockedIncrement((volatile signed __int32 *)(v21 + 280));
            if ( v37 <= 0 || _InterlockedExchangeAdd((volatile signed __int32 *)(v21 + 288), 0xFFFFFFFF) > 1 )
            {
              KeLeaveGuardedRegion();
              return;
            }
            *(_DWORD *)(v21 + 284) = v37 - 1;
            *(_DWORD *)(v21 + 288) = v10;
          }
          KeLeaveGuardedRegion();
          _InterlockedIncrement((volatile signed __int32 *)(v21 + 332));
          EtwpCovSampCaptureSample(v16, 0x50000010u);
        }
      }
    }
  }
}
