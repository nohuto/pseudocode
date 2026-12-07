/*
 * XREFs of PpmPerfApplyProcessorStates
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     KeGetPrcb
 *     memset_0
 *     PpmCheckQueuePhaseActions
 *     PpmPerfApplyHiddenProcessorState
 *     PpmPerfApplyProcessorState
 *     RtlOrAffinityEx
 */

__int64 PpmPerfApplyProcessorStates()
{
  __int64 i; // rbx
  __int64 v1; // rdi
  unsigned int j; // esi
  __int64 v3; // r8
  __int64 v4; // r9
  unsigned __int64 v5; // rdi
  unsigned __int16 k; // bx
  unsigned __int64 v7; // rdx
  int v8; // ecx
  __int64 v9; // r15
  struct _KPRCB *Prcb; // rax
  struct _KPRCB *v11; // rsi
  _PROC_PERF_CONSTRAINT *Constraint; // r14
  unsigned int v13; // edx
  __int64 v14; // rcx
  struct _KAFFINITY_EX v16; // [rsp+30h] [rbp-D0h] BYREF

  *(_QWORD *)&v16.Count = 2097153LL;
  v16.Bitmap[0] = 0LL;
  memset_0(&v16.StaticBitmap[1], 0, 0xF8uLL);
  for ( i = PpmPerfDomainHead; (__int64 *)i != &PpmPerfDomainHead; i = *(_QWORD *)i )
  {
    if ( *(_BYTE *)(i + 1446) )
    {
      RtlOrAffinityEx((struct _KAFFINITY_EX *)(i + 24), &v16, (__int64)&v16);
      for ( j = 0; j < *(_DWORD *)(i + 296); ++j )
      {
        v1 = *(_QWORD *)(i + 312) + 1224LL * j;
        if ( *(_DWORD *)(v1 + 16) )
        {
          if ( *(_BYTE *)(v1 + 168) )
          {
            LOBYTE(v3) = 1;
            PpmPerfApplyHiddenProcessorState(i, *(_QWORD *)(i + 312) + 1224LL * j, v3, v4);
            *(_BYTE *)(v1 + 168) = 0;
          }
          PpmPerfApplyHiddenProcessorState(i, v1, 0LL, v4);
        }
      }
      *(_BYTE *)(i + 1446) = 0;
    }
  }
  v5 = v16.Bitmap[0];
  for ( k = 0; ; v5 = v16.Bitmap[k] )
  {
    while ( v5 )
    {
      _BitScanForward64(&v7, v5);
      v8 = k << 6;
      v5 &= ~(1LL << v7);
      v9 = *((unsigned int *)qword_140F27D28 + (unsigned int)(unsigned __int8)v7 + v8);
      Prcb = (struct _KPRCB *)KeGetPrcb(*((_DWORD *)qword_140F27D28 + (unsigned int)(unsigned __int8)v7 + v8));
      v11 = Prcb;
      Constraint = Prcb->PowerState.CheckContext.Constraint;
      if ( !Constraint->Force )
      {
        goto LABEL_13;
      }
      if ( PpmPerfApplyProcessorState(Prcb, 1u) )
      {
        Constraint->Force = 0;
LABEL_13:
        if ( PpmPerfApplyProcessorState(v11, 0) )
        {
          v13 = *((_DWORD *)KiGlobalState + v9);
          v14 = v13 >> 6;
          if ( v16.Count > (unsigned int)v14 )
          {
            v16.Bitmap[v14] &= ~(1LL << (v13 & 0x3F));
          }
        }
      }
    }
    if ( ++k >= (unsigned int)v16.Count )
    {
      break;
    }
  }
  return PpmCheckQueuePhaseActions((__int64)&v16, 2);
}
