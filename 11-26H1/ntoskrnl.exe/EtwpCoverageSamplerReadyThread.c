/*
 * XREFs of EtwpCoverageSamplerReadyThread
 * Callers:
 *     EtwTraceReadyThread
 * Callees:
 *     EtwpCovSampCaptureSample
 */

int __fastcall EtwpCoverageSamplerReadyThread(__int64 a1)
{
  struct _KTHREAD *CurrentThread; // rax
  struct _KPRCB *CurrentPrcb; // rcx
  unsigned __int64 v3; // r9
  unsigned int v4; // edx
  unsigned int v5; // ecx
  __int64 v6; // r9
  __int64 v7; // rcx
  unsigned __int64 v8; // r8
  int v9; // ebx
  int v10; // r9d
  int v11; // eax
  unsigned int v12; // r10d
  int v13; // r10d
  unsigned int v14; // edx
  signed __int32 v15; // eax
  bool v16; // cc

  CurrentThread = KeGetCurrentThread();
  if ( *(struct _KTHREAD **)qword_140F03D28 != CurrentThread && *(_QWORD *)qword_140F03D28 != a1 )
  {
    CurrentPrcb = KeGetCurrentPrcb();
    CurrentThread = KeGetCurrentThread();
    if ( CurrentThread != CurrentPrcb->IdleThread || CurrentPrcb->NestingLevel > 1u )
    {
      v3 = *(unsigned int *)(qword_140F03D28 + 8);
      v4 = ((unsigned int)v3 >> 13) & 0x3FFFF;
      _BitScanReverse(&v5, v4);
      v6 = (v3 >> 4) & 0x1FF;
      v7 = *(_QWORD *)(*((_QWORD *)KeGetCurrentPrcb()->ExSaPageArray + v5 - 2) + 8LL * (v4 ^ (1 << v5)) + 8);
      v8 = (v7 + 8 * v6 + 15) & 0xFFFFFFFFFFFFFFF0uLL;
      v9 = *(_DWORD *)(v8 + 0xE0);
      if ( !v9 )
      {
LABEL_16:
        _InterlockedAdd((volatile signed __int32 *)(v8 + 328), 1u);
        LODWORD(CurrentThread) = EtwpCovSampCaptureSample(0LL, 0x30000008u);
        return (int)CurrentThread;
      }
      v10 = *(_DWORD *)(((v7 + 8 * v6 + 15) & 0xFFFFFFFFFFFFFFF0uLL) + 0xF4);
      LODWORD(CurrentThread) = SharedUserData.TickCount.LowPart - *(_DWORD *)(v8 + 228);
      if ( (unsigned int)CurrentThread <= *(_DWORD *)(v8 + 232) )
      {
        v13 = *(_DWORD *)(v8 + 256);
      }
      else
      {
        *(_DWORD *)(v8 + 228) = SharedUserData.TickCount.LowPart;
        v11 = v10 + v9;
        v10 = *(_DWORD *)(v8 + 236);
        if ( v11 <= v10 )
        {
          v10 = v11;
        }
        *(_DWORD *)(v8 + 244) = v10;
        LODWORD(CurrentThread) = 2 * v9;
        v12 = (unsigned int)(*(_DWORD *)(v8 + 252) + *(_DWORD *)(v8 + 240)) >> 1;
        *(_DWORD *)(v8 + 252) = v12;
        *(_DWORD *)(v8 + 240) = 0;
        if ( v12 >= 2 * v9 )
        {
          LODWORD(CurrentThread) = v12 / (v9 + 1);
          *(_DWORD *)(v8 + 256) = (_DWORD)CurrentThread;
          v13 = (int)CurrentThread;
          v14 = 16777619 * (SharedUserData.TickCount.LowPart ^ *(_DWORD *)(v8 + 260));
          *(_DWORD *)(v8 + 260) = v14;
          *(_DWORD *)(v8 + 248) = v14 & (2 * (_DWORD)CurrentThread);
        }
        else
        {
          *(_DWORD *)(v8 + 256) = 1;
          v13 = 1;
          *(_DWORD *)(v8 + 248) = 1;
        }
      }
      _InterlockedAdd((volatile signed __int32 *)(v8 + 240), 1u);
      if ( v10 > 0 )
      {
        v15 = _InterlockedExchangeAdd((volatile signed __int32 *)(v8 + 248), 0xFFFFFFFF);
        v16 = v15 <= 1;
        LODWORD(CurrentThread) = v15 - 1;
        if ( v16 )
        {
          *(_DWORD *)(v8 + 244) = v10 - 1;
          *(_DWORD *)(v8 + 248) = v13;
          goto LABEL_16;
        }
      }
    }
  }
  return (int)CurrentThread;
}
