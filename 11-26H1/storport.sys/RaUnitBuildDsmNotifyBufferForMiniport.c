/*
 * XREFs of RaUnitBuildDsmNotifyBufferForMiniport
 * Callers:
 *     RaUnitStorageDataSetManagementIoctl
 * Callees:
 *     memmove
 *     RaidLogAllocationFailure
 */

__int64 __fastcall RaUnitBuildDsmNotifyBufferForMiniport(__int64 a1, __int64 a2, _QWORD *a3, _DWORD *a4)
{
  unsigned int *v4; // rsi
  unsigned int v5; // ebx
  char *v6; // r13
  unsigned __int64 v7; // r15
  char *v8; // rdi
  __int64 v9; // rax
  int v10; // ebp
  void *v11; // r14
  char *Pool2; // rax
  __int64 v14; // rax
  __int64 v15; // rax

  v4 = *(unsigned int **)(a2 + 24);
  v5 = 0;
  v6 = 0LL;
  LODWORD(v7) = 0;
  v8 = (char *)v4 + v4[3];
  if ( *(_BYTE *)(a2 + 64) || *(_DWORD *)v8 < 0x1Cu || *(_DWORD *)v8 > v4[4] || *((_DWORD *)v8 + 2) != 1 )
  {
    goto LABEL_26;
  }
  v9 = *(_QWORD *)(v8 + 12) - *(_QWORD *)&FILE_TYPE_NOTIFICATION_GUID_PAGE_FILE.Data1;
  if ( !v9 )
  {
    v9 = *(_QWORD *)(v8 + 20) - *(_QWORD *)FILE_TYPE_NOTIFICATION_GUID_PAGE_FILE.Data4;
  }
  if ( !v9 )
  {
    v10 = 1;
    goto LABEL_9;
  }
  v14 = *(_QWORD *)(v8 + 12) - *(_QWORD *)&FILE_TYPE_NOTIFICATION_GUID_HIBERNATION_FILE.Data1;
  if ( !v14 )
  {
    v14 = *(_QWORD *)(v8 + 20) - *(_QWORD *)FILE_TYPE_NOTIFICATION_GUID_HIBERNATION_FILE.Data4;
  }
  if ( !v14 )
  {
    v10 = 2;
    goto LABEL_9;
  }
  v15 = *(_QWORD *)(v8 + 12) - *(_QWORD *)&FILE_TYPE_NOTIFICATION_GUID_CRASHDUMP_FILE.Data1;
  if ( !v15 )
  {
    v15 = *(_QWORD *)(v8 + 20) - *(_QWORD *)FILE_TYPE_NOTIFICATION_GUID_CRASHDUMP_FILE.Data4;
  }
  if ( v15 )
  {
LABEL_26:
    v5 = -1073741637;
    goto LABEL_13;
  }
  v10 = 3;
LABEL_9:
  v7 = ((v4[6] + 7LL) & 0xFFFFFFFFFFFFFFF8uLL) + 76;
  if ( v7 > 0xFFFFFFFF )
  {
    v5 = -1073741811;
  }
  else
  {
    v11 = *(void **)(a1 + 8);
    Pool2 = (char *)ExAllocatePool2(POOL_FLAG_NON_PAGED, (unsigned int)v7, 'rSaR');
    v6 = Pool2;
    if ( !Pool2 && v11 )
    {
      RaidLogAllocationFailure(v11, 64LL, (unsigned int)v7, 1918067026, 0x80000000);
      goto LABEL_25;
    }
    if ( !Pool2 )
    {
LABEL_25:
      v5 = -1073741670;
      goto LABEL_13;
    }
    *((_DWORD *)Pool2 + 4) = 1771296;
    *(_DWORD *)Pool2 = 28;
    *((_DWORD *)Pool2 + 6) = v7 - 28;
    *((_DWORD *)Pool2 + 5) = 0;
    *(_QWORD *)(Pool2 + 4) = 0x2020204D5344504DLL;
    *((_DWORD *)Pool2 + 7) = 48;
    *((_DWORD *)Pool2 + 8) = 1;
    *((_DWORD *)Pool2 + 9) = *((_DWORD *)v8 + 1);
    *((_DWORD *)Pool2 + 10) = v10;
    *(_QWORD *)(Pool2 + 44) = 0LL;
    *((_DWORD *)Pool2 + 13) = 0;
    *((_DWORD *)Pool2 + 14) = v4[6] >> 4;
    memmove(Pool2 + 60, (char *)v4 + v4[5], v4[6]);
  }
LABEL_13:
  *a3 = v6;
  *a4 = v7;
  return v5;
}
