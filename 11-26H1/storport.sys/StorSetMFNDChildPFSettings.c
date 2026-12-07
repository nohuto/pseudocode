/*
 * XREFs of StorSetMFNDChildPFSettings
 * Callers:
 *     RaidAdapterStorageInternalSetPropertyIoctl
 * Callees:
 *     memset_0
 *     RaidAllocatePool
 *     StorBuildMFNDManagementCommand
 *     StorGetAndLogMFNDQoSStatistics
 *     StorIsMFNDSupported
 *     StorLogMFNDSetChildPFSettings
 *     StorMapMFNDErrorToNtStatus
 *     StorMFNDAttemptSwitchToAdminPrivilege
 *     StorMFNDAttemptSwitchToUserPrivilege
 *     StorSendMFNDCommand
 */

__int64 __fastcall StorSetMFNDChildPFSettings(__int64 a1, __int64 a2, _QWORD *a3)
{
  __int64 v6; // r13
  char v7; // si
  unsigned __int16 v8; // r12
  __int16 v9; // r10
  __int64 v10; // rbx
  __int16 v11; // ax
  __int16 v12; // ax
  __int16 v13; // cx
  bool v14; // zf
  unsigned int v15; // esi
  int v17; // eax
  int v18; // r15d
  _WORD *Pool; // rax
  _BYTE *v20; // rdi
  int v21; // eax
  _DWORD *v22; // r10
  unsigned __int8 v23; // r11
  char v24; // [rsp+28h] [rbp-51h]
  _OWORD v25[7]; // [rsp+60h] [rbp-19h] BYREF
  int v26; // [rsp+F0h] [rbp+77h] BYREF
  int v27; // [rsp+F8h] [rbp+7Fh] BYREF

  v6 = 0LL;
  v7 = 0;
  memset_0(v25, 0, 0x40uLL);
  v8 = 0;
  v27 = 0;
  *a3 = 0LL;
  if ( !StorIsMFNDSupported(a1) )
  {
    v26 = -1073741637;
    goto LABEL_16;
  }
  if ( *(_DWORD *)(*(_QWORD *)(a1 + 6224) + 36LL) != 1 )
  {
    v26 = -1073741436;
    goto LABEL_16;
  }
  if ( *(_DWORD *)(*(_QWORD *)(a2 + 184) + 16LL) < 0x88u )
  {
    v26 = -1073741585;
    goto LABEL_16;
  }
  v10 = *(_QWORD *)(a2 + 24);
  v6 = v10 + 8;
  if ( *(_WORD *)(v10 + 8) != 1 )
  {
    goto LABEL_15;
  }
  if ( *(_DWORD *)(v10 + 12) < 0x80u )
  {
    goto LABEL_15;
  }
  v11 = *(_WORD *)(v10 + 16);
  if ( !v11 || v11 == -1 || *(_WORD *)(v10 + 24) != 1 || *(_WORD *)(v10 + 26) < 0x70u )
  {
    goto LABEL_15;
  }
  v12 = *(_WORD *)(v10 + 28) & 2;
  v13 = *(_WORD *)(v10 + 28) & 1;
  if ( v13 )
  {
    if ( !v12 )
    {
LABEL_23:
      if ( *(_WORD *)(v10 + 30) == 1 && *(_WORD *)(v10 + 32) == 1 && *(_WORD *)(v10 + 34) == v9 )
      {
        StorGetAndLogMFNDQoSStatistics(a1, 1, 3, 1u, (unsigned __int16 *)(v10 + 16));
      }
      goto LABEL_27;
    }
  }
  else if ( !v12 )
  {
LABEL_15:
    v26 = -1073741811;
    goto LABEL_16;
  }
  v17 = *(_DWORD *)(v10 + 60);
  if ( v17 != 1 && (unsigned int)(v17 - 2) > 1 )
  {
    goto LABEL_15;
  }
  if ( v13 )
  {
    goto LABEL_23;
  }
LABEL_27:
  v26 = StorMFNDAttemptSwitchToAdminPrivilege(a1);
  v15 = v26;
  v18 = v26;
  if ( v26 < 0 )
  {
    goto LABEL_44;
  }
  Pool = RaidAllocatePool(POOL_FLAG_NON_PAGED, 0x80uLL, 0x464D6152u, *(void **)(a1 + 8));
  v20 = Pool;
  if ( Pool )
  {
    if ( (*(_BYTE *)(v10 + 28) & 1) != 0 )
    {
      *Pool |= 1u;
      Pool[1] = *(_WORD *)(v10 + 30);
      Pool[2] = *(_WORD *)(v10 + 32);
      *((_BYTE *)Pool + 6) = *(_BYTE *)(v10 + 34);
      Pool[4] = *(_WORD *)(v10 + 40);
      Pool[5] = *(_WORD *)(v10 + 44);
      Pool[6] = *(_WORD *)(v10 + 48);
      Pool[7] = *(_WORD *)(v10 + 52);
    }
    if ( (*(_BYTE *)(v10 + 28) & 2) != 0 )
    {
      *Pool |= 2u;
      v21 = *(_DWORD *)(v10 + 60);
      switch ( v21 )
      {
        case 1:
          v20[64] = 0;
          break;
        case 2:
          v20[64] = 1;
          break;
        case 3:
          v20[64] = 2;
          break;
      }
      v20[65] = *(_BYTE *)(v10 + 64);
      v20[66] = *(_BYTE *)(v10 + 65);
      *((_DWORD *)v20 + 17) = *(_DWORD *)(v10 + 68);
      *((_DWORD *)v20 + 18) = *(_DWORD *)(v10 + 72);
      *((_DWORD *)v20 + 19) = *(_DWORD *)(v10 + 76);
      *((_DWORD *)v20 + 20) = *(_DWORD *)(v10 + 80);
      *((_DWORD *)v20 + 21) = *(_DWORD *)(v10 + 84);
      *((_DWORD *)v20 + 22) = *(_DWORD *)(v10 + 88);
      *((_DWORD *)v20 + 23) = *(_DWORD *)(v10 + 92);
      *((_DWORD *)v20 + 24) = *(_DWORD *)(v10 + 96);
    }
    if ( (*(_BYTE *)(v10 + 28) & 4) != 0 )
    {
      *((_OWORD *)v20 + 3) = *(_OWORD *)(v10 + 112);
    }
    StorBuildMFNDManagementCommand((__int64)v25, 0, *(unsigned __int16 *)(v10 + 16), 0, 0x80u);
    v26 = StorSendMFNDCommand(a1, v20, 0LL, 0x80u, v25, v24, v23, (char)v22, (unsigned int)v22, v22, &v27);
    v15 = v26;
    v18 = v26;
    ExFreePoolWithTag(v20, 'FMaR');
    v8 = v27;
LABEL_44:
    if ( v18 >= 0 )
    {
      goto LABEL_17;
    }
    goto LABEL_30;
  }
  v26 = -1073741670;
LABEL_30:
  v7 = 1;
LABEL_16:
  StorMapMFNDErrorToNtStatus(v8, &v26);
  v14 = v7 == 0;
  v15 = v26;
  if ( !v14 )
  {
LABEL_17:
    StorMFNDAttemptSwitchToUserPrivilege(a1);
  }
  StorLogMFNDSetChildPFSettings(a1, v6, v8, v15);
  return v15;
}
