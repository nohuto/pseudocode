/*
 * XREFs of MiMakeRestOfImageHot
 * Callers:
 *     MiWalkEntireSubsection
 * Callees:
 *     __security_check_cookie
 *     ExAllocatePoolMm
 *     ExFreePoolWithTag
 *     memset_0
 *     MiInitializePageHeatList
 *     MiIssuePageHeatList
 *     MiWalkEntireImage
 *     MmGetCurrentProcessorColor
 */

__int64 __fastcall MiMakeRestOfImageHot(__int64 *a1)
{
  __int64 *v2; // rax
  unsigned int v3; // edi
  __int64 v4; // r14
  __int64 v5; // rcx
  int CurrentProcessorColor; // eax
  int *PoolMm; // rbx
  __int64 v8; // rax
  int v9; // ecx
  int v10; // r8d
  __int64 v11; // rdx
  __int64 v12; // r8
  __int128 v14; // [rsp+20h] [rbp-99h] BYREF
  __int128 v15; // [rsp+30h] [rbp-89h] BYREF
  __int128 v16; // [rsp+40h] [rbp-79h]
  __int64 (__fastcall *v17)(); // [rsp+50h] [rbp-69h]
  _BYTE v18[144]; // [rsp+60h] [rbp-59h] BYREF

  memset_0(v18, 0, sizeof(v18));
  v17 = 0LL;
  v2 = (__int64 *)a1[1];
  v3 = 511;
  v14 = 0LL;
  v15 = 0LL;
  v16 = 0LL;
  v4 = *v2;
  v5 = *(unsigned int *)(*(_QWORD *)*v2 + 8LL);
  if ( (unsigned int)v5 >= 0x1FF )
  {
LABEL_4:
    CurrentProcessorColor = MmGetCurrentProcessorColor(v5);
    PoolMm = (int *)ExAllocatePoolMm(66LL, 8LL * v3 + 16, 1818782029LL, CurrentProcessorColor | 0x80000000);
    if ( PoolMm )
    {
      goto LABEL_6;
    }
    goto LABEL_5;
  }
  if ( (unsigned int)v5 > 0x10 )
  {
    v3 = *(_DWORD *)(*(_QWORD *)*v2 + 8LL);
    goto LABEL_4;
  }
LABEL_5:
  v3 = 16;
  PoolMm = (int *)v18;
LABEL_6:
  MiInitializePageHeatList((__int64)PoolMm, 1, 1, v3);
  *(_QWORD *)&v14 = PoolMm;
  *((_QWORD *)&v15 + 1) = &v14;
  v17 = MiWalkImageMakePageHot;
  v8 = *a1;
  *((_QWORD *)&v14 + 1) = a1;
  *(_QWORD *)&v15 = v4;
  v9 = *(_DWORD *)(v8 + 16);
  DWORD1(v16) = *((_DWORD *)a1 + 4);
  LODWORD(v8) = v10 | *((_DWORD *)a1 + 5);
  LODWORD(v16) = v9;
  DWORD2(v16) = v8;
  MiWalkEntireImage(&v15);
  if ( PoolMm[1] )
  {
    MiIssuePageHeatList(PoolMm, v11, v12);
  }
  if ( PoolMm != (int *)v18 )
  {
    ExFreePoolWithTag(PoolMm, 0);
  }
  return 0LL;
}
