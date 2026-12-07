/*
 * XREFs of NvmeAdapterFinalizeStorMQMiniportControllerStart
 * Callers:
 *     NvmeAdapterStorMQControllerInitializeWorker
 * Callees:
 *     NvmeControllerAdvancedInitialize
 *     NvmeControllerCreateAdminQueue
 *     NvmeControllerCreateExtendedCommandPool
 *     NvmeControllerGetReadyTimeout
 *     NvmeControllerInitPhase1
 *     NvmeControllerQueryStorMQProperty
 *     NvmeControllerReset
 *     NvmeControllerSetStorMQProperty
 *     NvmeGetRegistrySettings
 */

__int64 __fastcall NvmeAdapterFinalizeStorMQMiniportControllerStart(_SLIST_HEADER *SystemArgument2)
{
  unsigned __int64 Alignment; // rdi
  unsigned int v3; // r8d
  unsigned int v4; // eax
  char v5; // rax^4
  int v6; // ecx
  unsigned int v7; // eax
  unsigned int v8; // r8d
  unsigned int v9; // r9d
  int v10; // ecx
  unsigned __int16 v11; // dx
  int v12; // edx
  int v13; // ecx
  char v14; // dl
  __int64 v15; // rdx
  unsigned int v16; // edi
  char v18; // [rsp+60h] [rbp+30h] BYREF
  unsigned int v19; // [rsp+68h] [rbp+38h] BYREF
  unsigned int v20; // [rsp+70h] [rbp+40h] BYREF
  unsigned __int64 v21; // [rsp+78h] [rbp+48h] BYREF

  Alignment = SystemArgument2[8].Alignment;
  v18 = 0;
  v3 = *(_DWORD *)(Alignment + 200);
  v4 = 0xA00000 / v3;
  *((_DWORD *)&SystemArgument2[38].HeaderX64 + 3) = v3;
  if ( 0xA00000 / v3 >= 0x20 )
  {
    LOBYTE(v4) = 32;
  }
  else if ( v4 <= 0xA )
  {
    LOBYTE(v4) = 10;
  }
  *((_BYTE *)&SystemArgument2[108].HeaderX64 + 2) = v4;
  SystemArgument2[60].Region &= ~2uLL;
  NvmeGetRegistrySettings((__int64)SystemArgument2);
  if ( (*(_DWORD *)(SystemArgument2[8].Alignment + 992) & 8) != 0
    && (*(_DWORD *)(SystemArgument2[65].Region + 24) & 8) != 0 )
  {
    SystemArgument2[8].Region |= 0x100000000uLL;
  }
  else
  {
    SystemArgument2[8].Region &= ~0x100000000uLL;
  }
  NvmeControllerQueryStorMQProperty((__int64)SystemArgument2, 8u, 4LL, 0, (__int64)&SystemArgument2[36]);
  v21 = 0LL;
  NvmeControllerQueryStorMQProperty((__int64)SystemArgument2, 0, 8LL, 0, (__int64)&v21);
  v5 = BYTE4(v21);
  v6 = (unsigned __int16)v21 + 1;
  SystemArgument2[36].Region = v21;
  *((_DWORD *)&SystemArgument2->HeaderX64 + 2) = v6;
  LODWORD(SystemArgument2[76].Alignment) = 4 << (v5 & 0xF);
  *((_DWORD *)&SystemArgument2[76].HeaderX64 + 1) = NvmeControllerGetReadyTimeout((__int64)SystemArgument2);
  v19 = 0;
  NvmeControllerQueryStorMQProperty((__int64)SystemArgument2, 0x24u, 4LL, 0, (__int64)&v19);
  v7 = v19;
  v8 = v19 & 0xFFF;
  v9 = HIWORD(v19) & 0xFFF;
  v10 = (unsigned __int16)v8;
  v11 = 4096;
  if ( v8 >= v9 )
  {
    v10 = HIWORD(v19) & 0xFFF;
  }
  if ( (unsigned int)(v10 + 1) < 0x1000 )
  {
    LOWORD(v12) = v19 & 0xFFF;
    if ( v8 >= v9 )
    {
      v12 = HIWORD(v19) & 0xFFF;
    }
    v11 = v12 + 1;
  }
  *((_WORD *)&SystemArgument2->HeaderX64 + 3) = v11;
  v13 = v11 - 1;
  if ( v8 != v9 || v8 != v13 )
  {
    v19 = (v7 & 0xF000FFFF | ((v13 & 0xFFF) << 16)) ^ ((v7 & 0xF000FFFF | ((v13 & 0xFFF) << 16)) ^ ((v7 & 0xF000FFFF | ((v13 & 0xFFF) << 16)) >> 16)) & 0xFFF;
    NvmeControllerSetStorMQProperty((__int64)SystemArgument2, 0x24u, 4LL, 0, (__int64)&v19);
  }
  v20 = 0x80000000;
  if ( !(unsigned int)NvmeControllerQueryStorMQProperty((__int64)SystemArgument2, 0x80000004, 4LL, 1, (__int64)&v20)
    && v20 != 0x80000000 )
  {
    *(_DWORD *)(SystemArgument2[103].Alignment + 8) = v20;
  }
  BYTE1(SystemArgument2[108].Alignment) = 1;
  if ( (*(_DWORD *)(Alignment + 416) & 8) != 0 )
  {
    v18 = 1;
    if ( !(unsigned int)NvmeControllerQueryStorMQProperty((__int64)SystemArgument2, 0x80000005, 1LL, 1, (__int64)&v18) )
    {
      BYTE1(SystemArgument2[108].Alignment) = v18;
    }
  }
  NvmeControllerCreateAdminQueue(SystemArgument2);
  NvmeControllerCreateExtendedCommandPool(SystemArgument2);
  NvmeControllerReset((__int64)SystemArgument2, v14, 1);
  NvmeControllerInitPhase1(SystemArgument2, 1);
  v16 = NvmeControllerAdvancedInitialize(SystemArgument2, v15);
  if ( !_InterlockedCompareExchange(
          (volatile signed __int32 *)(*(_QWORD *)(SystemArgument2[80].Region + 40) + 192LL),
          1,
          0) )
  {
    KeSetCoalescableTimer(
      (PKTIMER)(*(_QWORD *)(SystemArgument2[80].Region + 40) + 128LL),
      (LARGE_INTEGER)-50000000LL,
      0x7D0u,
      0x12Cu,
      (PKDPC)(*(_QWORD *)(SystemArgument2[80].Region + 40) + 64LL));
  }
  return v16;
}
