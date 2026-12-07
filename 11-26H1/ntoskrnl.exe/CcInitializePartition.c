/*
 * XREFs of CcInitializePartition
 * Callers:
 *     CcCreatePartition
 * Callees:
 *     CcForEachNumaNode
 *     CcInitializeNumaNode
 *     CcInitializePartitionVacbs
 *     DbgPrintEx
 *     ExAllocatePoolWithTag
 *     ExAllocatePoolWithTagFromNode
 *     ExFreePoolWithTag
 *     KeQueryActiveProcessorCountEx
 *     memset_0
 *     PsCreateSystemThread
 */

char __fastcall CcInitializePartition(char *StartContext, _QWORD *a2)
{
  char *v4; // r15
  char v5; // r12
  void *v6; // rsi
  unsigned __int16 **v7; // rax
  unsigned __int64 v8; // r8
  unsigned __int64 v9; // rax
  unsigned __int64 v10; // rcx
  int v11; // eax
  int v12; // eax
  unsigned __int64 v13; // rcx
  unsigned __int64 v14; // rbx
  ULONG v15; // edx
  _QWORD *v16; // rax
  bool v17; // zf
  void *v18; // r9
  _DWORD *PoolWithTag; // rax
  __int64 v20; // r8
  _DWORD *v21; // r14
  unsigned int i; // ebx
  PVOID v23; // rax
  __int64 v24; // rcx
  _DWORD *PoolWithTagFromNode; // rax
  char **v26; // rcx
  OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+40h] [rbp-38h] BYREF
  char v29; // [rsp+C0h] [rbp+48h] BYREF

  *(&ObjectAttributes.Length + 1) = 0;
  *(&ObjectAttributes.Attributes + 1) = 0;
  memset_0(StartContext, 0, 0x640uLL);
  *(_DWORD *)StartContext = 104858359;
  *((_QWORD *)StartContext + 162) = 1LL;
  *((_QWORD *)StartContext + 1) = a2;
  *((_QWORD *)StartContext + 3) = StartContext + 16;
  v4 = StartContext + 96;
  *((_QWORD *)StartContext + 2) = StartContext + 16;
  v5 = 0;
  *((_QWORD *)StartContext + 5) = StartContext + 32;
  v6 = 0LL;
  *((_QWORD *)StartContext + 4) = StartContext + 32;
  *((_QWORD *)StartContext + 11) = StartContext + 80;
  *((_QWORD *)StartContext + 10) = StartContext + 80;
  *((_QWORD *)StartContext + 13) = StartContext + 96;
  *((_QWORD *)StartContext + 12) = StartContext + 96;
  *((_QWORD *)StartContext + 15) = StartContext + 112;
  *((_QWORD *)StartContext + 14) = StartContext + 112;
  *((_QWORD *)StartContext + 83) = StartContext + 656;
  *((_QWORD *)StartContext + 82) = StartContext + 656;
  *((_QWORD *)StartContext + 81) = StartContext + 640;
  *((_QWORD *)StartContext + 80) = StartContext + 640;
  *((_QWORD *)StartContext + 91) = StartContext + 720;
  *((_QWORD *)StartContext + 90) = StartContext + 720;
  *((_DWORD *)StartContext + 172) = 2048;
  *((_QWORD *)StartContext + 87) = StartContext + 672;
  *((_QWORD *)StartContext + 88) = StartContext + 672;
  *((_QWORD *)StartContext + 84) = StartContext + 696;
  *((_QWORD *)StartContext + 85) = StartContext + 696;
  *((_DWORD *)StartContext + 178) = 2048;
  *((_QWORD *)StartContext + 96) = 0LL;
  *((_QWORD *)StartContext + 104) = 0LL;
  *((_QWORD *)StartContext + 107) = StartContext + 848;
  *((_QWORD *)StartContext + 106) = StartContext + 848;
  *((_WORD *)StartContext + 440) = 1;
  StartContext[882] = 6;
  *((_DWORD *)StartContext + 221) = 0;
  *((_QWORD *)StartContext + 112) = StartContext + 888;
  *((_QWORD *)StartContext + 111) = StartContext + 888;
  *((_WORD *)StartContext + 452) = 1;
  StartContext[906] = 6;
  *((_DWORD *)StartContext + 227) = 0;
  *((_QWORD *)StartContext + 115) = StartContext + 912;
  *((_QWORD *)StartContext + 114) = StartContext + 912;
  *((_WORD *)StartContext + 464) = 1;
  StartContext[930] = 6;
  *((_DWORD *)StartContext + 233) = 0;
  *((_QWORD *)StartContext + 118) = StartContext + 936;
  *((_QWORD *)StartContext + 117) = StartContext + 936;
  *((_WORD *)StartContext + 476) = 1;
  StartContext[954] = 6;
  *((_DWORD *)StartContext + 239) = 0;
  *((_QWORD *)StartContext + 121) = StartContext + 960;
  *((_QWORD *)StartContext + 120) = StartContext + 960;
  *((_WORD *)StartContext + 652) = 0;
  StartContext[1306] = 6;
  *((_DWORD *)StartContext + 327) = 0;
  *((_QWORD *)StartContext + 165) = StartContext + 1312;
  *((_QWORD *)StartContext + 164) = StartContext + 1312;
  *((_WORD *)StartContext + 664) = 0;
  StartContext[1330] = 6;
  *((_DWORD *)StartContext + 333) = 0;
  *((_QWORD *)StartContext + 168) = StartContext + 1336;
  *((_QWORD *)StartContext + 167) = StartContext + 1336;
  *((_WORD *)StartContext + 28) = 0;
  StartContext[58] = 6;
  *((_DWORD *)StartContext + 15) = 0;
  *((_QWORD *)StartContext + 9) = StartContext + 64;
  *((_QWORD *)StartContext + 8) = StartContext + 64;
  *((_OWORD *)StartContext + 66) = 0LL;
  *((_QWORD *)StartContext + 134) = 0LL;
  *(_OWORD *)(StartContext + 1080) = 0LL;
  *(_OWORD *)(StartContext + 1096) = 0LL;
  *(_OWORD *)(StartContext + 1112) = 0LL;
  *((_QWORD *)StartContext + 141) = 0LL;
  *((_OWORD *)StartContext + 85) = 0LL;
  *((_DWORD *)StartContext + 340) = 1;
  *((_QWORD *)StartContext + 171) = StartContext;
  memset_0(StartContext + 984, 0, 0x48uLL);
  StartContext[984] = 9;
  *((_QWORD *)StartContext + 125) = StartContext + 992;
  *((_QWORD *)StartContext + 124) = StartContext + 992;
  *((_QWORD *)StartContext + 126) = 0LL;
  *((_DWORD *)StartContext + 261) = 0;
  *((_WORD *)StartContext + 520) = 0;
  StartContext[1043] = 0;
  v7 = (unsigned __int16 **)*((_QWORD *)StartContext + 1);
  StartContext[1048] = 1;
  v8 = *(_QWORD *)(*((_QWORD *)qword_140E2EF88 + **v7) + 22288LL);
  if ( (_BYTE)dword_140FC022C )
  {
    v9 = v8 >> 1;
    if ( (unsigned int)CcAzure_TopBottomDPTEqual < 2 )
    {
      v10 = v8 >> 1;
    }
    else
    {
      v10 = v8 >> 3;
    }
    *((_QWORD *)StartContext + 136) = v9;
    *((_QWORD *)StartContext + 137) = v10;
    *((_QWORD *)StartContext + 135) = v9;
    v11 = ExCriticalWorkerThreads - 1;
  }
  else
  {
    *((_QWORD *)StartContext + 135) = v8 >> 3;
    *((_QWORD *)StartContext + 137) = v8 >> 3;
    *((_QWORD *)StartContext + 136) = v8 >> 3;
    v11 = 1;
  }
  *((_DWORD *)StartContext + 216) = v11;
  *((_DWORD *)StartContext + 282) = 10;
  *((_QWORD *)StartContext + 139) = 10 * v8;
  v12 = ExCriticalWorkerThreads - 1;
  *((_QWORD *)StartContext + 140) = 0LL;
  *((_DWORD *)StartContext + 210) = v12;
  v13 = *((_QWORD *)StartContext + 135);
  *((_DWORD *)StartContext + 217) = CcMaxCachemapUninitWorkerThreads;
  v14 = (v13 >> 1) + (v13 >> 2);
  if ( CcAzure_LazyWriterPercentageOfNumProcs )
  {
    v15 = CcAzure_LazyWriterPercentageOfNumProcs * KeQueryActiveProcessorCountEx(0xFFFFu) / 0x64;
    if ( *((_DWORD *)StartContext + 210) < v15 )
    {
      *((_DWORD *)StartContext + 210) = v15;
    }
  }
  StartContext[1294] = 0;
  v16 = StartContext + 1168;
  *((_DWORD *)StartContext + 194) = 0;
  StartContext[780] = 0;
  *((_QWORD *)StartContext + 152) = 0LL;
  if ( v14 > 0xFFFFFFFF )
  {
    LODWORD(v14) = -1;
  }
  v17 = CcEnablePerVolumeLazyWriter == 0;
  *((_DWORD *)StartContext + 276) = v14;
  *((_QWORD *)StartContext + 147) = v16;
  *v16 = v16;
  *((_QWORD *)StartContext + 155) = StartContext + 1232;
  *((_QWORD *)StartContext + 154) = StartContext + 1232;
  *((_QWORD *)StartContext + 157) = 0LL;
  *((_QWORD *)StartContext + 158) = 0LL;
  *((_DWORD *)StartContext + 318) = 32;
  *((_DWORD *)StartContext + 319) = 5;
  *((_DWORD *)StartContext + 322) = -1;
  *((_QWORD *)StartContext + 160) = 0LL;
  *((_QWORD *)StartContext + 191) = CcProcessDelayedDeletePVCM;
  *((_QWORD *)StartContext + 192) = StartContext;
  *((_QWORD *)StartContext + 189) = 0LL;
  *((_QWORD *)StartContext + 172) = 0LL;
  StartContext[1376] = 8;
  *((_QWORD *)StartContext + 174) = StartContext + 1384;
  *((_QWORD *)StartContext + 173) = StartContext + 1384;
  *((_QWORD *)StartContext + 175) = 0LL;
  *((_DWORD *)StartContext + 359) = 0;
  *((_WORD *)StartContext + 716) = 0;
  StartContext[1435] = 0;
  *((_QWORD *)StartContext + 183) = CcPVCMDelayedDeleteTimerDpc;
  *((_DWORD *)StartContext + 360) = 275;
  *((_QWORD *)StartContext + 184) = StartContext;
  *((_QWORD *)StartContext + 187) = 0LL;
  *((_QWORD *)StartContext + 182) = 0LL;
  if ( v17 )
  {
    v18 = (void *)a2[16];
    ObjectAttributes.Length = 48;
    memset(&ObjectAttributes.RootDirectory, 0, 20);
    *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
    if ( PsCreateSystemThread(
           (PHANDLE)StartContext + 169,
           0x1FFFFFu,
           &ObjectAttributes,
           v18,
           0LL,
           CcQueueLazyWriteScanThread,
           StartContext) < 0 )
    {
      return v5;
    }
    PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)1536, 400LL * (unsigned int)CcNumberNumaNodes, 'uNcC');
    v21 = PoolWithTag;
    if ( !PoolWithTag )
    {
      return v5;
    }
    v6 = PoolWithTag;
    for ( i = 0; i < CcNumberNumaNodes; ++i )
    {
      if ( !CcInitializeNumaNode((__int64)StartContext, &v21[100 * i], v20, i) )
      {
        goto LABEL_29;
      }
      v6 = 0LL;
    }
  }
  if ( CcInitializePartitionVacbs((__int64)StartContext) )
  {
    v23 = ExAllocatePoolWithTag((POOL_TYPE)1536, 8LL * (unsigned int)(*((_DWORD *)StartContext + 216) + 1), 'pTcC');
    if ( v23 )
    {
      v17 = CcEnablePerVolumeLazyWriter == 0;
      *((_QWORD *)StartContext + 142) = v23;
      if ( !v17 )
      {
        goto LABEL_24;
      }
      *((_QWORD *)StartContext + 153) = 0LL;
      v29 = 1;
      CcForEachNumaNode((__int64)CcInitializeAsyncReadForNodeHelper, (__int64)StartContext, 0LL, (__int64)&v29);
      if ( !v29 )
      {
        goto LABEL_29;
      }
      if ( CcEnablePerVolumeLazyWriter )
      {
LABEL_24:
        PoolWithTagFromNode = ExAllocatePoolWithTagFromNode(v24, 0x50uLL, 0x71576343u, 0x80000000LL);
        if ( !PoolWithTagFromNode )
        {
          goto LABEL_29;
        }
        PoolWithTagFromNode[8] = 9;
        *((_QWORD *)PoolWithTagFromNode + 7) = StartContext;
        *((_QWORD *)PoolWithTagFromNode + 8) = 0LL;
        *((_QWORD *)PoolWithTagFromNode + 9) = 0LL;
        PoolWithTagFromNode[10] = 0;
        PoolWithTagFromNode[9] = -1;
        *((_QWORD *)PoolWithTagFromNode + 2) = CcReapPrivateVolumeCachemapWorkerThread;
        *((_QWORD *)PoolWithTagFromNode + 3) = PoolWithTagFromNode;
        *(_QWORD *)PoolWithTagFromNode = 0LL;
        v26 = (char **)*((_QWORD *)StartContext + 13);
        if ( *v26 != v4 )
        {
          __fastfail(3u);
        }
        *(_QWORD *)PoolWithTagFromNode = v4;
        *((_QWORD *)PoolWithTagFromNode + 1) = v26;
        *v26 = (char *)PoolWithTagFromNode;
        *((_QWORD *)StartContext + 13) = PoolWithTagFromNode;
      }
      v5 = 1;
      StartContext[1364] = 1;
      DbgPrintEx(0x7Fu, 2u, "CcInitializePartition: Initialized Partition=%p, PartitionObject=%p \n", StartContext, a2);
    }
  }
LABEL_29:
  if ( v6 )
  {
    ExFreePoolWithTag(v6, 'uNcC');
  }
  return v5;
}
