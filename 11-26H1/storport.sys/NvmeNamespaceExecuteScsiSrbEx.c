/*
 * XREFs of NvmeNamespaceExecuteScsiSrbEx
 * Callers:
 *     NvmeNamespaceScsiIrp
 * Callees:
 *     NvmeAdapterMapBuffers
 *     NvmeControllerGetExtendedCommand
 *     NvmeControllerProcessCommand
 *     NvmeControllerReclaimExtendedCommand
 *     NvmeNamespaceScsiReadCapacityRequest
 *     RaidNtStatusToSrbStatus
 *     RaidSrbStatusToNtStatus
 *     ScsiToNVMeCommand
 *     SetSrbSenseData
 */

__int64 __fastcall NvmeNamespaceExecuteScsiSrbEx(__int64 a1, __int64 a2, unsigned __int64 a3)
{
  _IRP *v3; // rsi
  __int64 v5; // rbx
  _BYTE *v7; // rdi
  char v8; // r11
  unsigned int v9; // r10d
  __int64 i; // r9
  __int64 v11; // rcx
  unsigned __int64 v12; // r8
  int v13; // ecx
  int v14; // ecx
  _BYTE *v15; // rcx
  char v16; // r11
  unsigned int v17; // r14d
  __int64 j; // r10
  __int64 v19; // rcx
  unsigned __int64 v20; // r9
  __int64 v21; // r8
  int v22; // ecx
  int v23; // ecx
  char v24; // cl
  unsigned int v25; // edi
  int CapacityRequest; // eax
  _SLIST_HEADER **v27; // r14
  char v28; // r9
  char v29; // dl
  PHYSICAL_ADDRESS *ExtendedCommand; // rax
  char v31; // cl
  char v32; // cl
  unsigned int v33; // ecx

  v3 = 0LL;
  v5 = a2;
  if ( *(_BYTE *)(a2 + 2) != 40 )
  {
    v7 = (_BYTE *)(a2 + 72);
    LOBYTE(a2) = *(_BYTE *)(a2 + 10);
    goto LABEL_39;
  }
  v7 = 0LL;
  v8 = 0;
  if ( !*(_DWORD *)(a2 + 20) )
  {
    v9 = *(_DWORD *)(a2 + 56);
    for ( i = 0LL; (unsigned int)i < v9; i = (unsigned int)(i + 1) )
    {
      v11 = *(unsigned int *)(v5 + 4 * i + 120);
      if ( (unsigned int)v11 >= 0x80 )
      {
        v12 = *(unsigned int *)(v5 + 16);
        if ( (unsigned int)v11 < (unsigned int)v12 )
        {
          a2 = (unsigned int)v11;
          v13 = *(_DWORD *)(v11 + v5) - 64;
          if ( v13 )
          {
            v14 = v13 - 1;
            if ( v14 )
            {
              if ( v14 == 1 && a2 + 40 <= v12 )
              {
                v15 = (_BYTE *)(a2 + v5 + 32);
                if ( !*(_DWORD *)(a2 + v5 + 12) )
                {
                  v15 = v7;
                }
                v7 = v15;
                break;
              }
            }
            else if ( a2 + 56 <= v12 )
            {
              v8 = 1;
              if ( !*(_BYTE *)(a2 + v5 + 10) )
              {
                break;
              }
              v7 = (_BYTE *)(a2 + v5 + 24);
            }
          }
          else if ( a2 + 40 <= v12 )
          {
            if ( *(_BYTE *)(a2 + v5 + 10) )
            {
              v7 = (_BYTE *)(a2 + v5 + 24);
            }
            break;
          }
          if ( v8 )
          {
            break;
          }
        }
      }
    }
  }
  v16 = 0;
  LOBYTE(a2) = 0;
  if ( !*(_DWORD *)(v5 + 20) )
  {
    v17 = *(_DWORD *)(v5 + 56);
    for ( j = 0LL; (unsigned int)j < v17; j = (unsigned int)(j + 1) )
    {
      v19 = *(unsigned int *)(v5 + 4 * j + 120);
      if ( (unsigned int)v19 >= 0x80 )
      {
        v20 = *(unsigned int *)(v5 + 16);
        if ( (unsigned int)v19 < (unsigned int)v20 )
        {
          v21 = (unsigned int)v19;
          v22 = *(_DWORD *)(v19 + v5) - 64;
          if ( v22 )
          {
            v23 = v22 - 1;
            if ( v23 )
            {
              if ( v23 == 1 && v21 + 40 <= v20 )
              {
                break;
              }
            }
            else if ( v21 + 56 <= v20 )
            {
              LOBYTE(a2) = *(_BYTE *)(v21 + v5 + 10);
              v16 = 1;
            }
          }
          else if ( v21 + 40 <= v20 )
          {
            LOBYTE(a2) = *(_BYTE *)(v21 + v5 + 10);
            break;
          }
          if ( v16 )
          {
            break;
          }
        }
      }
    }
  }
LABEL_39:
  if ( v7 && (unsigned __int8)a2 >= 6u )
  {
    v24 = *v7;
    if ( *v7 == 0xA2 || v24 == -75 )
    {
      goto LABEL_51;
    }
    if ( (*(_BYTE *)(a1 + 112) & 2) != 0 && *(_DWORD *)(a1 + 64) )
    {
      if ( v24 == -96 )
      {
        SetSrbSenseData(v5, 6, 5, 32, 0);
        *(_QWORD *)(a3 + 56) = 0LL;
        return (unsigned int)-1073741808;
      }
      if ( v24 == 37 || v24 == -98 )
      {
        CapacityRequest = NvmeNamespaceScsiReadCapacityRequest(a1, a2, v5, v7);
        v27 = (_SLIST_HEADER **)(a1 + 16);
        goto LABEL_63;
      }
LABEL_51:
      v27 = (_SLIST_HEADER **)(a1 + 16);
      ExtendedCommand = NvmeControllerGetExtendedCommand(*(_SLIST_HEADER **)(a1 + 16));
      v3 = (_IRP *)ExtendedCommand;
      if ( !ExtendedCommand )
      {
        v25 = -1073741670;
        *(_BYTE *)(v5 + 3) = RaidNtStatusToSrbStatus(-1073741670);
        return v25;
      }
      ScsiToNVMeCommand(a1, v5, a3, (__int64 *)ExtendedCommand);
      v31 = *(_BYTE *)(v5 + 3);
      if ( (v31 & 0x3F) != 0 )
      {
        v25 = RaidSrbStatusToNtStatus(v31);
        if ( (v25 & 0x80000000) == 0 )
        {
          goto LABEL_65;
        }
        goto LABEL_64;
      }
      v32 = *v7;
      if ( *v7 == 66 || (unsigned __int8)(v32 - 94) <= 1u || v32 == 53 || v32 == -111 )
      {
        v33 = *(_DWORD *)(*(_QWORD *)&v3->Type + 4256LL) & 0xFFFFFFFE;
      }
      else
      {
        v33 = *(_DWORD *)(*(_QWORD *)&v3->Type + 4256LL) | 1;
      }
      *(_DWORD *)(*(_QWORD *)&v3->Type + 4256LL) = v33;
      *(_DWORD *)(*(_QWORD *)&v3->Type + 4256LL) |= 0x20u;
      *(_QWORD *)(*(_QWORD *)&v3->Type + 4184LL) = a3;
      *(_QWORD *)(*(_QWORD *)&v3->Type + 4192LL) = NvmeNamespaceExecuteScsiSrbComplete;
      *(_QWORD *)(*(_QWORD *)&v3->Type + 4200LL) = v3;
      *(_QWORD *)(*(_QWORD *)&v3->Type + 4216LL) = a1;
      NvmeAdapterMapBuffers((_DWORD *)(*v27)[8].Alignment, a3);
      CapacityRequest = NvmeControllerProcessCommand(*v27, v3);
LABEL_63:
      v25 = CapacityRequest;
      if ( CapacityRequest >= 0 )
      {
        return v25;
      }
LABEL_64:
      if ( !v3 )
      {
        return v25;
      }
LABEL_65:
      _interlockedbittestandreset((volatile signed __int32 *)(*(_QWORD *)&v3->Type + 4256LL), 3u);
      NvmeControllerReclaimExtendedCommand(*v27, (__int64)v3);
      return v25;
    }
    v28 = 37;
    v29 = 8;
  }
  else
  {
    v28 = 32;
    v29 = 6;
  }
  SetSrbSenseData(v5, v29, 5, v28, 0);
  return 3221225488LL;
}
