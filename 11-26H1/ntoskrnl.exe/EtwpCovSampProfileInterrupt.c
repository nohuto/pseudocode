/*
 * XREFs of EtwpCovSampProfileInterrupt
 * Callers:
 *     <none>
 * Callees:
 *     EtwpCovSampCaptureSample
 */

int __fastcall EtwpCovSampProfileInterrupt(__int64 a1, __int64 a2)
{
  struct _KPRCB *CurrentPrcb; // r8
  struct _KTHREAD *CurrentThread; // rax
  unsigned __int64 v5; // r9
  unsigned int v6; // edx
  unsigned int v7; // ecx
  __int64 v8; // r9
  __int64 v9; // rcx
  unsigned __int64 v10; // r8
  int v11; // ebx
  int v12; // r9d
  int v13; // eax
  unsigned int v14; // r10d
  int v15; // r10d
  unsigned int v16; // edx
  signed __int32 v17; // eax
  bool v18; // cc
  unsigned __int64 v19; // rcx

  CurrentPrcb = KeGetCurrentPrcb();
  CurrentThread = KeGetCurrentThread();
  if ( CurrentThread != CurrentPrcb->IdleThread || CurrentPrcb->NestingLevel > 1u )
  {
    v5 = *(unsigned int *)(a2 + 8);
    v6 = (*(_DWORD *)(a2 + 8) >> 13) & 0x3FFFF;
    _BitScanReverse(&v7, v6);
    v8 = (v5 >> 4) & 0x1FF;
    v9 = *(_QWORD *)(*((_QWORD *)KeGetCurrentPrcb()->ExSaPageArray + v7 - 2) + 8LL * (v6 ^ (1 << v7)) + 8);
    v10 = (v9 + 8 * v8 + 15) & 0xFFFFFFFFFFFFFFF0uLL;
    v11 = *(_DWORD *)(v10 + 0x90);
    if ( !v11 )
    {
LABEL_14:
      v19 = *(_QWORD *)(a1 + 360);
      _InterlockedAdd((volatile signed __int32 *)(v10 + 320), 1u);
      LODWORD(CurrentThread) = EtwpCovSampCaptureSample(v19, 0x50000002u);
      return (int)CurrentThread;
    }
    v12 = *(_DWORD *)(((v9 + 8 * v8 + 15) & 0xFFFFFFFFFFFFFFF0uLL) + 0xA4);
    LODWORD(CurrentThread) = SharedUserData.TickCount.LowPart - *(_DWORD *)(v10 + 148);
    if ( (unsigned int)CurrentThread <= *(_DWORD *)(v10 + 152) )
    {
      v15 = *(_DWORD *)(v10 + 176);
    }
    else
    {
      *(_DWORD *)(v10 + 148) = SharedUserData.TickCount.LowPart;
      v13 = v12 + v11;
      v12 = *(_DWORD *)(v10 + 156);
      if ( v13 <= v12 )
      {
        v12 = v13;
      }
      *(_DWORD *)(v10 + 164) = v12;
      LODWORD(CurrentThread) = 2 * v11;
      v14 = (unsigned int)(*(_DWORD *)(v10 + 172) + *(_DWORD *)(v10 + 160)) >> 1;
      *(_DWORD *)(v10 + 172) = v14;
      *(_DWORD *)(v10 + 160) = 0;
      if ( v14 >= 2 * v11 )
      {
        LODWORD(CurrentThread) = v14 / (v11 + 1);
        *(_DWORD *)(v10 + 176) = (_DWORD)CurrentThread;
        v15 = (int)CurrentThread;
        v16 = 16777619 * (SharedUserData.TickCount.LowPart ^ *(_DWORD *)(v10 + 180));
        *(_DWORD *)(v10 + 180) = v16;
        *(_DWORD *)(v10 + 168) = v16 & (2 * (_DWORD)CurrentThread);
      }
      else
      {
        *(_DWORD *)(v10 + 176) = 1;
        v15 = 1;
        *(_DWORD *)(v10 + 168) = 1;
      }
    }
    _InterlockedAdd((volatile signed __int32 *)(v10 + 160), 1u);
    if ( v12 > 0 )
    {
      v17 = _InterlockedExchangeAdd((volatile signed __int32 *)(v10 + 168), 0xFFFFFFFF);
      v18 = v17 <= 1;
      LODWORD(CurrentThread) = v17 - 1;
      if ( v18 )
      {
        *(_DWORD *)(v10 + 164) = v12 - 1;
        *(_DWORD *)(v10 + 168) = v15;
        goto LABEL_14;
      }
    }
  }
  return (int)CurrentThread;
}
