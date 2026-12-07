/*
 * XREFs of ?SmCompressManagerStart@?$SMKM_STORE_MGR@USM_TRAITS@@@@SAJPEAU_SM_COMPRESS_MANAGER@1@W4_ST_COMPRESSION_FORMAT@@@Z
 * Callers:
 *     ?SmFirstTimeInit@@YAJPEAU_SM_PARTITION@@K@Z
 * Callees:
 *     ?SmCompressCtxStart@?$SMKM_STORE_MGR@USM_TRAITS@@@@SAJPEAU_SM_COMPRESS_CONTEXT@1@W4_ST_COMPRESSION_FORMAT@@@Z
 *     ?SmCompressManagerUpdateTopology@?$SMKM_STORE_MGR@USM_TRAITS@@@@SAXPEAU_SM_COMPRESS_MANAGER@1@@Z
 *     InitializeSListHead
 *     memset_0
 *     PsRegisterProcessAvailableCpusChangeNotification
 *     SmAllocEx
 */

__int64 __fastcall SMKM_STORE_MGR<SM_TRAITS>::SmCompressManagerStart(__int64 Context, int a2)
{
  unsigned int v4; // esi
  PVOID v5; // rax
  int v6; // ecx
  unsigned int i; // ebx
  __int64 v8; // rcx
  __int64 v9; // rax
  size_t v10; // r8
  PVOID v11; // rax
  unsigned int j; // r14d
  __int64 v13; // rbx
  int v14; // eax
  unsigned int k; // ebx
  PVOID v16; // rax
  unsigned int m; // ebx

  v4 = *(_DWORD *)(*(_QWORD *)Context + 2124LL);
  v5 = SmAllocEx(272LL * v4, 'nCms', -1);
  *(_QWORD *)(Context + 24) = v5;
  if ( !v5 )
  {
    return (unsigned int)-1073741670;
  }
  for ( i = 0; i < v4; ++i )
  {
    v8 = 272LL * i;
    v9 = *(_QWORD *)(Context + 24);
    v10 = 8LL * (unsigned __int16)KiMaximumGroups;
    *(_WORD *)(v8 + v9 + 2) = KiMaximumGroups;
    *(_WORD *)(v8 + v9) = 1;
    *(_DWORD *)(v8 + v9 + 4) = 0;
    memset_0((void *)(v9 + (v8 | 8)), 0, v10);
  }
  SMKM_STORE_MGR<SM_TRAITS>::SmCompressManagerUpdateTopology(Context);
  v11 = SmAllocEx(176LL * v4, 'cCms', -1);
  *(_QWORD *)(Context + 16) = v11;
  if ( !v11 )
  {
    return (unsigned int)-1073741670;
  }
  for ( j = 0; j < v4; *(_QWORD *)(v13 + 8) = Context )
  {
    v13 = *(_QWORD *)(Context + 16) + 176LL * j;
    memset_0((void *)v13, 0, 0xB0uLL);
    *(_QWORD *)(v13 + 24) = v13 + 16;
    *(_QWORD *)(v13 + 16) = 0LL;
    *(_QWORD *)(v13 + 112) = v13 + 104;
    *(_QWORD *)(v13 + 104) = v13 + 104;
    *(_WORD *)(v13 + 32) = 1;
    *(_BYTE *)(v13 + 34) = 6;
    *(_DWORD *)(v13 + 36) = 0;
    *(_QWORD *)(v13 + 48) = v13 + 40;
    *(_QWORD *)(v13 + 40) = v13 + 40;
    *(_WORD *)(v13 + 56) = 0;
    *(_BYTE *)(v13 + 58) = 6;
    *(_DWORD *)(v13 + 60) = 0;
    *(_QWORD *)(v13 + 72) = v13 + 64;
    *(_QWORD *)(v13 + 64) = v13 + 64;
    *(_WORD *)(v13 + 80) = 0;
    *(_BYTE *)(v13 + 82) = 6;
    *(_DWORD *)(v13 + 84) = 0;
    *(_QWORD *)(v13 + 96) = v13 + 88;
    *(_QWORD *)(v13 + 88) = v13 + 88;
    *(_QWORD *)(v13 + 144) = 0LL;
    *(_QWORD *)(v13 + 128) = v13 + 120;
    *(_QWORD *)(v13 + 120) = 0LL;
    v14 = *(_DWORD *)(Context + 596);
    *(_DWORD *)(v13 + 168) = j++;
    *(_DWORD *)(v13 + 152) = v14;
  }
  for ( k = 0; k < v4; ++k )
  {
    v6 = SMKM_STORE_MGR<SM_TRAITS>::SmCompressCtxStart(*(_QWORD *)(Context + 16) + 176LL * k, a2);
    if ( v6 < 0 )
    {
      return (unsigned int)v6;
    }
  }
  v16 = SmAllocEx(16LL * v4, 'wCms', -1);
  *(_QWORD *)(Context + 32) = v16;
  if ( v16 )
  {
    for ( m = 0; m < v4; ++m )
    {
      InitializeSListHead((PSLIST_HEADER)(*(_QWORD *)(Context + 32) + 16LL * m));
    }
    v6 = PsRegisterProcessAvailableCpusChangeNotification(
           *(PEPROCESS *)(*(_QWORD *)Context + 2280LL),
           (PS_AVAILABLE_CPUS_CHANGE_CALLBACK *)SMKM_STORE_MGR<SM_TRAITS>::SmCompressManagerRefreshTopology,
           (PVOID)Context,
           (PULONG64)(Context + 312),
           (PS_AVAILABLE_CPUS_CHANGE_REGISTRATION *)(Context + 320));
    if ( v6 >= 0 )
    {
      return 0;
    }
  }
  else
  {
    return (unsigned int)-1073741670;
  }
  return (unsigned int)v6;
}
