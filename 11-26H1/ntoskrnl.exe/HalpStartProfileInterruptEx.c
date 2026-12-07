/*
 * XREFs of HalpStartProfileInterruptEx
 * Callers:
 *     HalStartProfileInterrupt
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 */

__int64 __fastcall HalpStartProfileInterruptEx(unsigned int a1, _DWORD *a2, unsigned int *a3, _DWORD *a4, _QWORD *a5)
{
  unsigned int Number; // eax
  __int64 v10; // rdi
  __int64 v11; // rbx
  __int64 v12; // r13
  int v13; // r9d
  int v14; // r8d
  __int64 v15; // rcx
  unsigned int v17; // [rsp+40h] [rbp-18h] BYREF
  int v18; // [rsp+44h] [rbp-14h] BYREF
  _DWORD v19[4]; // [rsp+48h] [rbp-10h] BYREF
  int v20; // [rsp+A0h] [rbp+48h] BYREF

  v20 = 0;
  v17 = 0;
  v19[0] = 0;
  v18 = 0;
  Number = KeGetPcr()->Prcb.Number;
  v10 = HalpProfileTimeInfo;
  v11 = 16LL * Number;
  v12 = Number;
  if ( !a1 && *(_DWORD *)(v11 + HalpProfileTimeInfo) )
  {
    v13 = 0;
    v17 = *(_DWORD *)(v11 + HalpProfileTimeInfo + 4);
    v20 = *(_DWORD *)(v11 + HalpProfileTimeInfo + 8);
LABEL_8:
    ++*(_DWORD *)(v11 + v10);
    goto LABEL_9;
  }
  v13 = guard_dispatch_icall_no_overrides(0LL, a1, v19, &v17, &v18, &v20);
  if ( v13 < 0 )
  {
    return (unsigned int)v13;
  }
  _InterlockedIncrement(&dword_140FBD44C);
  if ( !a1 )
  {
    *(_DWORD *)(v11 + v10 + 4) = v17;
    *(_DWORD *)(v11 + v10 + 8) = v20;
    if ( a2 )
    {
      *(_DWORD *)(v11 + v10 + 12) = *a2;
    }
    goto LABEL_8;
  }
LABEL_9:
  v14 = v20;
  v15 = *(_QWORD *)(KiProcessorBlock[v12] + 88);
  if ( v20 )
  {
    switch ( v20 )
    {
      case 1:
        v15 += 24LL;
        break;
      case 100:
        v15 += 48LL;
        break;
      case 101:
        v15 += 72LL;
        break;
      default:
        v15 = 0LL;
        break;
    }
  }
  if ( a2 )
  {
    *(_DWORD *)(*(_QWORD *)(v15 + 16) + 48LL * v17 + 32) = *a2;
    v14 = v20;
  }
  if ( a3 )
  {
    *a3 = v17;
  }
  if ( a4 )
  {
    *a4 = v14;
  }
  if ( a5 )
  {
    *a5 = &HalpSampleProfilingCounters;
  }
  return (unsigned int)v13;
}
