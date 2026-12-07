/*
 * XREFs of NvmeNamespaceExecuteScsiSrb
 * Callers:
 *     NvmeNamespaceScsiIrp
 * Callees:
 *     NvmeNamespaceQueueRequest
 *     NvmeNamespaceScsiInquiryRequest
 *     NvmeNamespaceScsiLogSenseRequest
 *     NvmeNamespaceScsiModeSelectRequest
 *     NvmeNamespaceScsiModeSenseRequest
 *     NvmeNamespaceScsiReadCapacityRequest
 *     NvmeNamespaceScsiReadWriteRequest
 *     NvmeNamespaceScsiSyncCacheRequest
 *     NvmeNamespaceScsiUnmapRequest
 *     SetSrbSenseData
 */

__int64 __fastcall NvmeNamespaceExecuteScsiSrb(__int64 a1, __int64 a2, __int64 a3)
{
  unsigned int v3; // ebx
  unsigned __int8 *v7; // rsi
  char v8; // r11
  unsigned int v9; // r10d
  unsigned int i; // r9d
  __int64 v11; // rcx
  unsigned __int64 v12; // r8
  __int64 v13; // rdx
  int v14; // ecx
  int v15; // ecx
  unsigned __int8 *v16; // rcx
  char v17; // r10
  unsigned __int8 v18; // r14
  unsigned int v19; // r11d
  unsigned int j; // r9d
  __int64 v21; // rcx
  unsigned __int64 v22; // r8
  __int64 v23; // rdx
  int v24; // ecx
  int v25; // ecx
  ULONG CurrentProcessorNumber; // eax
  __int64 v27; // r9
  void *v28; // rdx
  unsigned int v29; // r15d
  unsigned __int8 v30; // cl
  char v32; // r9
  unsigned int v33; // eax

  v3 = 0;
  if ( *(_BYTE *)(a2 + 2) != 40 )
  {
    v18 = *(_BYTE *)(a2 + 10);
    v7 = (unsigned __int8 *)(a2 + 72);
    goto LABEL_39;
  }
  v7 = 0LL;
  v8 = 0;
  if ( !*(_DWORD *)(a2 + 20) )
  {
    v9 = *(_DWORD *)(a2 + 56);
    for ( i = 0; i < v9; ++i )
    {
      v11 = *(unsigned int *)(a2 + 4LL * i + 120);
      if ( (unsigned int)v11 >= 0x80 )
      {
        v12 = *(unsigned int *)(a2 + 16);
        if ( (unsigned int)v11 < (unsigned int)v12 )
        {
          v13 = (unsigned int)v11;
          v14 = *(_DWORD *)(v11 + a2) - 64;
          if ( v14 )
          {
            v15 = v14 - 1;
            if ( v15 )
            {
              if ( v15 == 1 && v13 + 40 <= v12 )
              {
                v16 = (unsigned __int8 *)(v13 + a2 + 32);
                if ( !*(_DWORD *)(v13 + a2 + 12) )
                {
                  v16 = v7;
                }
                v7 = v16;
                break;
              }
            }
            else if ( v13 + 56 <= v12 )
            {
              v8 = 1;
              if ( !*(_BYTE *)(v13 + a2 + 10) )
              {
                break;
              }
              v7 = (unsigned __int8 *)(v13 + a2 + 24);
            }
          }
          else if ( v13 + 40 <= v12 )
          {
            if ( *(_BYTE *)(v13 + a2 + 10) )
            {
              v7 = (unsigned __int8 *)(v13 + a2 + 24);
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
  v17 = 0;
  v18 = 0;
  if ( !*(_DWORD *)(a2 + 20) )
  {
    v19 = *(_DWORD *)(a2 + 56);
    for ( j = 0; j < v19; ++j )
    {
      v21 = *(unsigned int *)(a2 + 4LL * j + 120);
      if ( (unsigned int)v21 >= 0x80 )
      {
        v22 = *(unsigned int *)(a2 + 16);
        if ( (unsigned int)v21 < (unsigned int)v22 )
        {
          v23 = (unsigned int)v21;
          v24 = *(_DWORD *)(v21 + a2) - 64;
          if ( v24 )
          {
            v25 = v24 - 1;
            if ( v25 )
            {
              if ( v25 == 1 && v23 + 40 <= v22 )
              {
                break;
              }
            }
            else if ( v23 + 56 <= v22 )
            {
              v18 = *(_BYTE *)(v23 + a2 + 10);
              v17 = 1;
            }
          }
          else if ( v23 + 40 <= v22 )
          {
            v18 = *(_BYTE *)(v23 + a2 + 10);
            break;
          }
          if ( v17 )
          {
            break;
          }
        }
      }
    }
  }
LABEL_39:
  CurrentProcessorNumber = KeGetCurrentProcessorNumberEx(0LL);
  LOBYTE(v28) = 6;
  v29 = CurrentProcessorNumber;
  if ( !v7 || v18 < 6u )
  {
LABEL_78:
    v32 = 32;
    goto LABEL_79;
  }
  v30 = *v7;
  if ( *v7 == 0xA2 || v30 == 0xB5 )
  {
    goto LABEL_50;
  }
  if ( (*(_BYTE *)(a1 + 112) & 2) != 0 && *(_DWORD *)(a1 + 64) )
  {
    if ( v30 != 0xA0 )
    {
      if ( v30 == 37 || v30 == 0x9E )
      {
        return (unsigned int)NvmeNamespaceScsiReadCapacityRequest(a1, (__int64)v28, a2, v7);
      }
LABEL_50:
      if ( v30 == 77 )
      {
        return (unsigned int)NvmeNamespaceScsiLogSenseRequest(a1, (__int64)v28, a2, v7);
      }
      if ( v30 == 18 )
      {
        return (unsigned int)NvmeNamespaceScsiInquiryRequest(a1, (__int64)v28, a2, (__int64)v7);
      }
      if ( ((v30 - 26) & 0xBF) == 0 )
      {
        return (unsigned int)NvmeNamespaceScsiModeSenseRequest(a1, v28, a2, v7);
      }
      if ( ((v30 - 21) & 0xBF) == 0 )
      {
        return (unsigned int)NvmeNamespaceScsiModeSelectRequest(a1, (__int64)v28, a2, (__int64)v7);
      }
      switch ( v30 )
      {
        case 0x2Fu:
        case 0x8F:
        case 0u:
        case 0x1Bu:
          *(_BYTE *)(a2 + 3) = 1;
          break;
        case 0x35u:
          v33 = NvmeNamespaceScsiSyncCacheRequest(a1, a3, a2, v27, CurrentProcessorNumber);
LABEL_71:
          v3 = v33;
          if ( v33 == -2147483631 || v33 == -1073741300 )
          {
            NvmeNamespaceQueueRequest(a1, a3, v29);
            return 259;
          }
          return v3;
        case 0x42u:
          v33 = NvmeNamespaceScsiUnmapRequest(a1, a3, a2, (__int64)v7, CurrentProcessorNumber);
          goto LABEL_71;
        case 0x28u:
        case 0x88:
        case 0x2Au:
        case 0x8A:
          v33 = NvmeNamespaceScsiReadWriteRequest(a1, a3, a2, v7, CurrentProcessorNumber);
          goto LABEL_71;
        default:
          SetSrbSenseData(a2, 6, 5, 32, 0);
          return (unsigned int)-1073741808;
      }
      return v3;
    }
    goto LABEL_78;
  }
  v32 = 37;
  LOBYTE(v28) = 8;
LABEL_79:
  SetSrbSenseData(a2, (char)v28, 5, v32, 0);
  return 3221225488LL;
}
