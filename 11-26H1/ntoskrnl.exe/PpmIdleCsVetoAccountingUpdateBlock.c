/*
 * XREFs of PpmIdleCsVetoAccountingUpdateBlock
 * Callers:
 *     PpmIdleCaptureCsVetoAccounting
 *     PpmIdleCsVetoAccountingDeviceUpdate
 *     PpmIdleCsVetoAccountingResiliencyUpdate
 *     PpmIdleStartCsVetoAccounting
 * Callees:
 *     RtlGetInterruptTimePrecise
 */

char __fastcall PpmIdleCsVetoAccountingUpdateBlock(__int64 a1, char a2, char a3)
{
  ULONGLONG InterruptTimePrecise; // rax
  char v5; // dl
  unsigned int v6; // ecx
  ULONGLONG j; // r10
  __int64 v8; // r8
  unsigned __int64 v9; // rdx
  __int64 v10; // r9
  unsigned int v11; // ecx
  ULONGLONG i; // r8
  unsigned __int64 v13; // rdx
  LARGE_INTEGER PerformanceCounter; // [rsp+48h] [rbp+20h] BYREF

  LOBYTE(InterruptTimePrecise) = *(_BYTE *)(a1 + 24);
  if ( a3 )
  {
    v5 = InterruptTimePrecise & ~a2;
    *(_BYTE *)(a1 + 24) = v5;
    if ( !v5 )
    {
      InterruptTimePrecise = RtlGetInterruptTimePrecise(&PerformanceCounter);
      v11 = 0;
      for ( i = InterruptTimePrecise; v11 < *(_DWORD *)(a1 + 28); ++v11 )
      {
        InterruptTimePrecise = *(_QWORD *)(a1 + 32);
        v13 = (unsigned __int64)v11 << 6;
        if ( *(_QWORD *)(InterruptTimePrecise + v13 + 32) )
        {
          *(_QWORD *)(InterruptTimePrecise + v13 + 48) = i;
        }
      }
    }
  }
  else
  {
    LOBYTE(InterruptTimePrecise) = a2 | InterruptTimePrecise;
    *(_BYTE *)(a1 + 24) = InterruptTimePrecise;
    if ( (_BYTE)InterruptTimePrecise == a2 )
    {
      InterruptTimePrecise = RtlGetInterruptTimePrecise(&PerformanceCounter);
      v6 = 0;
      for ( j = InterruptTimePrecise; v6 < *(_DWORD *)(a1 + 28); ++v6 )
      {
        v8 = *(_QWORD *)(a1 + 32);
        v9 = (unsigned __int64)v6 << 6;
        v10 = *(_QWORD *)(v8 + v9 + 48);
        if ( v10 )
        {
          *(_QWORD *)(v8 + v9 + 48) = 0LL;
          LOBYTE(InterruptTimePrecise) = j - v10;
          *(_QWORD *)(v8 + v9 + 56) += j - v10;
        }
      }
    }
  }
  return InterruptTimePrecise;
}
