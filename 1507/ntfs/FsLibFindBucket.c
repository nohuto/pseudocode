/*
 * XREFs of FsLibFindBucket @ 0x1C0010808
 * Callers:
 *     NtfsTelemetryCollectTrimPerfData @ 0x1C0010768 (NtfsTelemetryCollectTrimPerfData.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall FsLibFindBucket(
        __int64 a1,
        int a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        int a6,
        unsigned int a7,
        ULONG *a8)
{
  unsigned int v9; // r10d
  unsigned int v10; // ebx
  _QWORD *v11; // rdi
  _QWORD *v12; // r11
  int v13; // r14d
  unsigned int v14; // edx
  unsigned int v15; // eax
  int v16; // r14d
  ULONG CurrentProcessorNumber; // eax

  v9 = *(_DWORD *)(a1 + 20);
  v10 = *(_DWORD *)(a1 + 24);
  v11 = *(_QWORD **)(a1 + 32);
  v12 = *(_QWORD **)(a1 + 40);
  v13 = a2 * *(_DWORD *)(a1 + 8);
  v14 = 0;
  v15 = 0;
  if ( v9 )
  {
    while ( a4 > *v11 )
    {
      ++v15;
      ++v11;
      if ( v15 >= v9 )
        goto LABEL_6;
    }
    v9 = v15;
  }
LABEL_6:
  v16 = v9 * *(_DWORD *)(a1 + 12) + v13;
  if ( v10 )
  {
    while ( a3 > *v12 )
    {
      ++v14;
      ++v12;
      if ( v14 >= v10 )
        goto LABEL_9;
    }
    v10 = v14;
  }
LABEL_9:
  CurrentProcessorNumber = KeGetCurrentProcessorNumberEx(0LL);
  *a8 = CurrentProcessorNumber % a7;
  return a5 + a6 * (v16 + v10) + CurrentProcessorNumber % a7 * *(_DWORD *)(a1 + 56);
}
