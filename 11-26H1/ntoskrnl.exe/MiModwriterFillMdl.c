/*
 * XREFs of MiModwriterFillMdl
 * Callers:
 *     MiGatherPagefilePages
 * Callees:
 *     KiCheckForKernelApcDelivery
 *     MiBuildReservationCluster
 *     MiFillNoReservationCluster
 *     MiFindPageFileWriteCluster
 *     MiMakePagefileWriterEntryAvailable
 *     MiPageFileNoFreeSpace
 */

__int64 __fastcall MiModwriterFillMdl(int *a1)
{
  _QWORD *v1; // rbp
  unsigned int *v2; // rsi
  int v3; // eax
  __int64 v5; // rdi
  __int64 v6; // r15
  unsigned int v7; // eax
  unsigned int v8; // eax
  unsigned int v9; // ecx
  __int64 result; // rax
  struct _KTHREAD *CurrentThread; // rdx
  __int64 v12; // rdx
  int v14; // eax
  unsigned int v15; // [rsp+50h] [rbp+8h] BYREF
  unsigned int v16; // [rsp+58h] [rbp+10h] BYREF

  v1 = (_QWORD *)*((_QWORD *)a1 + 3);
  v2 = (unsigned int *)(a1 + 2);
  v3 = *a1;
  v16 = 0;
  v5 = v1[8];
  if ( (v3 & 2) != 0 )
  {
    v6 = *(_QWORD *)(v5 + 224);
    if ( (*(_BYTE *)(v5 + 172) & 0x40) != 0 )
    {
      v7 = *(_DWORD *)(v5 + 12);
      if ( v7 < *v2 )
      {
        *v2 = v7;
      }
    }
    else
    {
      MiFindPageFileWriteCluster(v1[8], (unsigned int *)a1 + 1, v2, 0);
    }
    if ( !*v2 )
    {
      MiPageFileNoFreeSpace(v5, v1);
      return 3221225473LL;
    }
    v8 = MiFillNoReservationCluster(v6, v5, v1 + 19, *v2);
    v9 = v8;
  }
  else
  {
    v15 = *v2;
    v14 = MiBuildReservationCluster(v1 + 19, v5, &v15, &v16);
    v9 = v16;
    a1[1] = v14;
    v8 = v15;
  }
  if ( v8 )
  {
    a1[3] = v8;
    *v2 = v8;
    result = 0LL;
    a1[4] = v9 - 1;
    return result;
  }
  CurrentThread = KeGetCurrentThread();
  --CurrentThread->SpecialApcDisable;
  MiMakePagefileWriterEntryAvailable(v1);
  if ( (*(_WORD *)(v12 + 486))++ == 0xFFFF && *(_QWORD *)(v12 + 152) != v12 + 152 )
  {
    KiCheckForKernelApcDelivery();
  }
  return 3221225473LL;
}
