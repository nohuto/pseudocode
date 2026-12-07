/*
 * XREFs of NvmeControllerReset
 * Callers:
 *     NvmeAdapterFinalizeStorMQMiniportControllerStart
 *     NvmeControllerEssentialInitialize
 *     NvmeControllerPowerUp
 *     NvmeControllerResetRecovery
 *     NvmeControllerResetWorkItemCallback
 * Callees:
 *     IsNvmeControllerGone
 *     NvmeAdapterDisableFabricController
 *     NvmeAdapterEnableFabricController
 *     NvmeAdapterProcessStorageEventNotification
 *     NvmeControllerQueryStorMQProperty
 *     NvmeControllerSetStorMQProperty
 *     StorCheckDpcWatchdogTimerExpire
 *     StorDelayExecution
 *     StorEtwNvmeControllerEvent
 */

__int64 __fastcall NvmeControllerReset(__int64 a1, char a2, int a3)
{
  char v3; // r13
  unsigned int v4; // kr00_4
  unsigned int v5; // r12d
  int v6; // esi
  int v7; // edi
  int v8; // r15d
  unsigned int v10; // eax
  __int64 v11; // rcx
  int v12; // ecx
  unsigned int v13; // eax
  unsigned int i; // r15d
  unsigned int v15; // eax
  int v16; // eax
  unsigned int j; // r15d
  __int64 v18; // rax
  __int64 v19; // rdx
  __int64 v20; // rdx
  __int64 v21; // rax
  __int64 v22; // rcx
  __int64 v23; // r10
  signed __int32 v25[8]; // [rsp+0h] [rbp-99h] BYREF
  __int128 v26[5]; // [rsp+A0h] [rbp+7h] BYREF
  unsigned int v27; // [rsp+100h] [rbp+67h] BYREF
  int v28; // [rsp+108h] [rbp+6Fh] BYREF
  int v29; // [rsp+110h] [rbp+77h]
  int v30; // [rsp+118h] [rbp+7Fh] BYREF

  v29 = a3;
  LOBYTE(v28) = a2;
  v3 = *(_BYTE *)(a1 + 1728);
  v4 = *(_DWORD *)(a1 + 1220);
  v26[0] = 0LL;
  v27 = 0;
  v28 = 0;
  v5 = v4 / 0xA;
  v6 = 0;
  v7 = 0;
  v30 = 0;
  v8 = a3;
  if ( (*(_BYTE *)(a1 + 136) & 2) != 0 )
  {
    v6 = NvmeAdapterDisableFabricController(a1, 0);
    if ( v6 >= 0 )
    {
      v6 = NvmeAdapterEnableFabricController(a1, &v30);
      if ( v6 < 0 )
      {
        v7 = 6;
      }
    }
    else
    {
      v7 = 5;
    }
  }
  else
  {
    if ( v3 == 1 )
    {
      NvmeControllerQueryStorMQProperty(a1, 0x14u, 4LL, 0, (__int64)&v27);
      NvmeControllerQueryStorMQProperty(a1, 0x1Cu, 4LL, 0, (__int64)&v28);
      LOBYTE(v12) = v28;
    }
    else
    {
      v10 = *(_DWORD *)(*(_QWORD *)(a1 + 920) + 20LL);
      v11 = *(_QWORD *)(a1 + 920);
      v27 = v10;
      v12 = *(_DWORD *)(v11 + 28);
      v28 = v12;
    }
    v13 = v27;
    if ( (v27 & 1) != 0 && (v12 & 1) == 0 )
    {
      for ( i = 0; i < v5; ++i )
      {
        if ( (v12 & 1) != 0 )
        {
          goto LABEL_25;
        }
        if ( IsNvmeControllerGone(a1) )
        {
LABEL_21:
          v7 = 1;
          goto LABEL_41;
        }
        if ( StorCheckDpcWatchdogTimerExpire(0xAu, 5u) )
        {
LABEL_20:
          v7 = 4;
          goto LABEL_41;
        }
        StorDelayExecution(0x2710u);
        if ( v3 == 1 )
        {
          NvmeControllerQueryStorMQProperty(a1, 0x1Cu, 4LL, 0, (__int64)&v28);
          LOBYTE(v12) = v28;
        }
        else
        {
          v12 = *(_DWORD *)(*(_QWORD *)(a1 + 920) + 28LL);
          v28 = v12;
        }
      }
      if ( (v12 & 1) == 0 && i == v5 )
      {
        v7 = 2;
        goto LABEL_41;
      }
LABEL_25:
      v13 = v27;
    }
    v15 = v13 & 0xFFFFFFFE;
    v27 = v15;
    if ( v3 == 1 )
    {
      NvmeControllerSetStorMQProperty(a1, 0x14u, 4LL, 0, (__int64)&v27);
      NvmeControllerQueryStorMQProperty(a1, 0x1Cu, 4LL, 0, (__int64)&v28);
      LOBYTE(v16) = v28;
    }
    else
    {
      *(_DWORD *)(*(_QWORD *)(a1 + 920) + 20LL) = v15;
      _InterlockedOr(v25, 0);
      v16 = *(_DWORD *)(*(_QWORD *)(a1 + 920) + 28LL);
      v28 = v16;
    }
    for ( j = 0; j < v5; ++j )
    {
      if ( (v16 & 1) == 0 )
      {
        goto LABEL_41;
      }
      if ( IsNvmeControllerGone(a1) )
      {
        goto LABEL_21;
      }
      if ( StorCheckDpcWatchdogTimerExpire(0xAu, 5u) )
      {
        goto LABEL_20;
      }
      StorDelayExecution(0x2710u);
      if ( v3 == 1 )
      {
        NvmeControllerQueryStorMQProperty(a1, 0x1Cu, 4LL, 0, (__int64)&v28);
        LOBYTE(v16) = v28;
      }
      else
      {
        v16 = *(_DWORD *)(*(_QWORD *)(a1 + 920) + 28LL);
        v28 = v16;
      }
    }
    if ( (v16 & 1) != 0 && j == v5 )
    {
      v7 = 3;
    }
LABEL_41:
    v8 = v29;
  }
  v18 = *(_QWORD *)(a1 + 1288);
  if ( v18 )
  {
    v19 = *(_QWORD *)(v18 + 32);
    if ( v19 )
    {
      v20 = *(_QWORD *)(v19 + 16);
      if ( v20 )
      {
        v21 = *(unsigned __int8 *)(v20 + 62);
        if ( v7 )
        {
          ++*(_DWORD *)(v20 + 12);
        }
        else
        {
          ++*(_DWORD *)(v20 + 8);
        }
        v22 = 2 * v21;
        *(_QWORD *)(*(_QWORD *)(v20 + 64) + 8 * v22) = *(_QWORD *)&SharedUserData.SystemTime.LowPart;
        *(_DWORD *)(*(_QWORD *)(v20 + 64) + 8 * v22 + 8) = v8;
        *(_DWORD *)(*(_QWORD *)(v20 + 64) + 8 * v22 + 12) = v7;
        if ( ++*(_BYTE *)(v20 + 62) >= *(_BYTE *)(v20 + 63) )
        {
          *(_BYTE *)(v20 + 62) = 1;
        }
      }
    }
  }
  v23 = *(_QWORD *)(a1 + 136);
  if ( (v23 & 2) != 0 )
  {
    if ( v6 >= 0 )
    {
      goto LABEL_64;
    }
  }
  else
  {
    switch ( v7 )
    {
      case 0:
        v6 = 0;
LABEL_64:
        StorEtwNvmeControllerEvent(
          a1,
          v8 != 2,
          4,
          (__int64)L"Controller reset succeeded",
          L"ResetReason",
          v8,
          L"Flags",
          v23,
          (void *)&word_140156EDC,
          0,
          (void *)&word_140156EDC,
          0,
          (void *)&word_140156EDC,
          0,
          (void *)&word_140156EDC,
          0,
          (void *)&word_140156EDC,
          0,
          (void *)&word_140156EDC,
          0);
        *(_QWORD *)&v26[0] |= 0x200uLL;
        NvmeAdapterProcessStorageEventNotification(*(_QWORD *)(a1 + 128), v26, 0LL, 0);
        return (unsigned int)v6;
      case 1:
        v6 = -1073741810;
        break;
      case 2:
      case 3:
        v6 = -2147483631;
        break;
      case 4:
        v6 = -1073741595;
        break;
      default:
        v6 = -1073741823;
        break;
    }
  }
  StorEtwNvmeControllerEvent(
    a1,
    1,
    2,
    (__int64)L"Controller reset failed",
    L"ResetReason",
    v8,
    L"FailureReason",
    v7,
    L"Status",
    v6,
    L"Flags",
    v23,
    (void *)&word_140156EDC,
    0,
    (void *)&word_140156EDC,
    0,
    (void *)&word_140156EDC,
    0,
    (void *)&word_140156EDC,
    0);
  return (unsigned int)v6;
}
