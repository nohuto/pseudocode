/*
 * XREFs of MiIncrementLargeSubsections
 * Callers:
 *     MiAllocateDataVad
 *     MiCloneLargeFileOnlyVad
 *     MiReferenceDataSubsections
 * Callees:
 *     ExAcquireSpinLockExclusive
 *     ExReleaseSpinLockExclusive
 *     ExReleaseSpinLockExclusiveFromDpcLevel
 *     KeWaitForGate
 *     MiBuildWakeList
 *     MiDecrementLargeSubsections
 *     MiEnableLargeSubsection
 *     MiReleaseControlAreaWaiters
 */

__int64 __fastcall MiIncrementLargeSubsections(__int64 *a1, unsigned __int64 a2)
{
  __int64 v2; // rbx
  __int64 v3; // rsi
  unsigned int v4; // edi
  __int64 *v5; // r12
  LONG *v7; // r14
  KIRQL v8; // r15
  unsigned int v9; // eax
  int v10; // ecx
  int v11; // ebx
  __int64 *v12; // rax
  int v13; // eax
  unsigned __int64 v14; // rax
  __int64 v16; // [rsp+20h] [rbp-30h] BYREF
  int v17; // [rsp+28h] [rbp-28h]
  __int64 v18; // [rsp+2Ch] [rbp-24h]
  int v19; // [rsp+34h] [rbp-1Ch]
  __int64 v20; // [rsp+38h] [rbp-18h] BYREF
  _QWORD v21[2]; // [rsp+40h] [rbp-10h] BYREF
  __int64 v23; // [rsp+A0h] [rbp+50h]

  v2 = *a1;
  v3 = (__int64)a1;
  v4 = 0;
  v23 = *a1;
  v5 = 0LL;
  v7 = (LONG *)(*a1 + 72);
  v8 = ExAcquireSpinLockExclusive(v7);
  while ( 1 )
  {
    v9 = *(_DWORD *)(v3 + 48);
    if ( v9 < 0x40000000 )
    {
      break;
    }
    if ( v9 >> 30 == 1 && !v4 )
    {
      v4 = 1;
    }
    v10 = *(_DWORD *)(v3 + 108);
    if ( v10 == -1 )
    {
      break;
    }
    if ( v10 == 1 )
    {
      v20 = 393479LL;
      v18 = 0LL;
      v19 = 0;
      v21[1] = v21;
      v21[0] = v21;
      v16 = *(_QWORD *)(v2 + 80);
      *(_QWORD *)(v2 + 80) = &v16;
      v17 = 1024;
      if ( v8 == 17 )
      {
        ExReleaseSpinLockExclusiveFromDpcLevel(v7);
      }
      else
      {
        ExReleaseSpinLockExclusive(v7, v8);
      }
      KeWaitForGate(&v20, 19LL);
    }
    else
    {
      *(_DWORD *)(v3 + 108) = v10 + 1;
      if ( !v10 )
      {
        if ( v8 == 17 )
        {
          ExReleaseSpinLockExclusiveFromDpcLevel(v7);
        }
        else
        {
          ExReleaseSpinLockExclusive(v7, v8);
        }
        v11 = MiEnableLargeSubsection(v3);
        ExAcquireSpinLockExclusive(v7);
        v12 = MiBuildWakeList(v23, 1024);
        MiReleaseControlAreaWaiters(v12);
        v13 = *(_DWORD *)(v3 + 108);
        if ( !v11 )
        {
          v4 = -1;
          *(_DWORD *)(v3 + 108) = v13 - 1;
          goto LABEL_26;
        }
        v2 = v23;
        *(_DWORD *)(v3 + 108) = v13 + 1;
      }
      v5 = (__int64 *)v3;
      if ( a2 )
      {
        v14 = *(unsigned int *)(v3 + 44);
        if ( a2 <= v14 )
        {
          goto LABEL_26;
        }
        a2 -= v14;
      }
      v3 = *(_QWORD *)(v3 + 16);
    }
    if ( !v3 )
    {
      goto LABEL_26;
    }
  }
  v4 = -1;
LABEL_26:
  if ( v8 == 17 )
  {
    ExReleaseSpinLockExclusiveFromDpcLevel(v7);
  }
  else
  {
    ExReleaseSpinLockExclusive(v7, v8);
  }
  if ( v4 == -1 && v5 )
  {
    MiDecrementLargeSubsections(a1, v5);
  }
  return v4;
}
