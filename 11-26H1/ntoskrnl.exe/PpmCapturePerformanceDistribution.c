/*
 * XREFs of PpmCapturePerformanceDistribution
 * Callers:
 *     ExpQuerySystemInformation
 * Callees:
 *     __security_check_cookie
 *     KeGetPrcb
 *     KeWaitForSingleObject
 *     KiLowerIrqlProcessIrqlFlags
 *     KiRaiseIrqlProcessIrqlFlags
 *     memset_0
 *     PopQueueTargetDpc
 *     PpmCapturePerformanceDistributionCallback
 */

__int64 __fastcall PpmCapturePerformanceDistribution(
        unsigned __int64 a1,
        unsigned int a2,
        int a3,
        __int64 a4,
        _DWORD *a5)
{
  unsigned __int64 v9; // rdi
  unsigned int v10; // ecx
  unsigned __int64 v11; // rdx
  int v12; // edx
  LARGE_INTEGER *Prcb; // r15
  unsigned __int8 CurrentIrql; // si
  int v15; // r14d
  unsigned int v16; // r8d
  __int64 v17; // rcx
  __int64 result; // rax
  unsigned int v19; // eax
  __int64 Object; // [rsp+30h] [rbp-D0h] BYREF
  _QWORD v21[2]; // [rsp+38h] [rbp-C8h] BYREF
  _DWORD *v22; // [rsp+48h] [rbp-B8h] BYREF
  unsigned int v23; // [rsp+50h] [rbp-B0h]
  __int64 v24; // [rsp+54h] [rbp-ACh]
  int v25; // [rsp+5Ch] [rbp-A4h]
  _DWORD *v26; // [rsp+68h] [rbp-98h]
  _QWORD v27[2]; // [rsp+70h] [rbp-90h] BYREF
  __int16 v28; // [rsp+80h] [rbp-80h]
  int v29; // [rsp+82h] [rbp-7Eh]
  __int16 v30; // [rsp+86h] [rbp-7Ah]
  _QWORD v31[5]; // [rsp+88h] [rbp-78h] BYREF
  int v32; // [rsp+B0h] [rbp-50h]
  int v33; // [rsp+B4h] [rbp-4Ch]
  ULONG_PTR BugCheckParameter2[2]; // [rsp+C0h] [rbp-40h] BYREF
  __int128 v35; // [rsp+D0h] [rbp-30h]
  _BYTE v36[28]; // [rsp+E0h] [rbp-20h] BYREF
  __int64 v37; // [rsp+100h] [rbp+0h] BYREF
  _QWORD v38[33]; // [rsp+108h] [rbp+8h] BYREF

  v26 = a5;
  memset_0(&v37, 0, 0x108uLL);
  v22 = (_DWORD *)a1;
  LOWORD(a1) = *(_WORD *)(a4 + 8);
  v9 = *(_QWORD *)a4;
  v25 = 0;
  v23 = a2;
  v24 = (unsigned int)(4 * a3 + 4);
  do
  {
LABEL_2:
    v10 = (unsigned __int16)a1 + 1;
    while ( !v9 )
    {
      a1 = (unsigned __int16)(a1 + 1);
      if ( (unsigned int)a1 >= v10 )
      {
        v19 = v24;
        *v26 = v24;
        if ( v19 > a2 )
        {
          return 3221225476LL;
        }
        *v22 = a3;
        return 0LL;
      }
      v9 = *(_QWORD *)(8 * a1 + 8);
    }
    _BitScanForward64(&v11, v9);
    v9 &= ~(1LL << v11);
    Prcb = (LARGE_INTEGER *)KeGetPrcb(*((_DWORD *)qword_140F27D28
                                      + 64 * (unsigned __int16)a1
                                      + (unsigned int)(unsigned __int8)v11));
    CurrentIrql = KeGetCurrentIrql();
    if ( CurrentIrql != 2 )
    {
      __writecr8(2uLL);
    }
    if ( KiIrqlFlags )
    {
      LOBYTE(v12) = 2;
      KiRaiseIrqlProcessIrqlFlags(CurrentIrql, v12);
    }
    v15 = PpmCapturePerformanceDistributionCallback(Prcb, (__int64 *)&v22);
    if ( KiIrqlFlags )
    {
      KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), CurrentIrql);
    }
    __writecr8(CurrentIrql);
  }
  while ( v15 >= 0 );
  v37 = 2097153LL;
  memset_0(v38, 0, 0x100uLL);
  v16 = *((_DWORD *)KiGlobalState + (unsigned int)Prcb[4].HighPart);
  v17 = v16 >> 6;
  if ( (unsigned __int16)v37 > (unsigned int)v17 )
  {
    goto LABEL_12;
  }
  if ( WORD1(v37) > (unsigned int)v17 )
  {
    LOWORD(v37) = v17 + 1;
LABEL_12:
    v38[(unsigned int)v17] = v38[v17] | (1LL << (v16 & 0x3F));
  }
  v33 = 0;
  v29 = 0;
  v30 = 0;
  v21[1] = v21;
  Object = 393217LL;
  v21[0] = v21;
  v27[1] = v38[0];
  v27[0] = &v37;
  v31[0] = PpmCapturePerformanceDistributionCallback;
  v31[1] = &v22;
  v31[4] = v27;
  memset(v36, 0, sizeof(v36));
  v31[3] = &Object;
  *(_OWORD *)BugCheckParameter2 = 0LL;
  v28 = 0;
  v35 = 0LL;
  v31[2] = 0LL;
  v32 = 0;
  PopQueueTargetDpc((ULONG_PTR)BugCheckParameter2, (__int64)v31);
  KeWaitForSingleObject(&Object, Executive, 0, 0, 0LL);
  result = (unsigned int)v32;
  if ( v32 >= 0 )
  {
    goto LABEL_2;
  }
  return result;
}
