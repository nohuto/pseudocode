/*
 * XREFs of RtlGetSystemGlobalData
 * Callers:
 *     <none>
 * Callees:
 *     PsGetCurrentServerSiloGlobals
 *     PsIsCurrentThreadInServerSilo
 */

DWORD RtlGetSystemGlobalData(RTL_SYSTEM_GLOBAL_DATA_ID DataId, PVOID Buffer, DWORD Size)
{
  __int32 v4; // ecx
  unsigned __int64 QpcBias; // rax
  __int32 v7; // ecx
  __int32 v8; // ecx
  __int32 v9; // ecx
  int v10; // ecx
  int v11; // ecx
  int v12; // ecx
  unsigned int LastSystemRITEventTickCount; // eax
  _DWORD *v14; // rax
  unsigned __int16 CyclesPerYield; // ax
  _DWORD *v16; // rcx
  _DWORD *v17; // r8
  int *v18; // rax
  int *v19; // rdx
  int v20; // ecx
  int *v21; // r9
  int i; // eax
  __int32 v23; // ecx
  __int32 v24; // ecx
  __int32 v25; // ecx
  __int32 v26; // ecx
  int v27; // ecx
  int v28; // ecx
  int v29; // ecx
  char QpcBypassEnabled; // al
  __int64 v31; // [rsp+48h] [rbp+20h]

  if ( DataId > GlobalDataIdSystemExpirationDate )
  {
    v23 = DataId - 10;
    if ( v23 )
    {
      v24 = v23 - 1;
      if ( !v24 )
      {
        if ( Size != 2 )
        {
          return -1073741306;
        }
        CyclesPerYield = SharedUserData.CyclesPerYield;
        goto LABEL_32;
      }
      v25 = v24 - 1;
      if ( v25 )
      {
        v26 = v25 - 1;
        if ( !v26 )
        {
          if ( Size == 4 )
          {
            LastSystemRITEventTickCount = SharedUserData.LastSystemRITEventTickCount;
            goto LABEL_22;
          }
          return -1073741306;
        }
        v27 = v26 - 1;
        if ( !v27 )
        {
          if ( Size == 4 )
          {
            LastSystemRITEventTickCount = SharedUserData.SharedDataFlags;
            goto LABEL_22;
          }
          return -1073741306;
        }
        v28 = v27 - 2;
        if ( v28 )
        {
          v29 = v28 - 1;
          if ( v29 )
          {
            if ( v29 == 1 )
            {
              if ( Size == 8 )
              {
                QpcBias = SharedUserData.QpcBias;
                goto LABEL_6;
              }
              return -1073741306;
            }
            return -1073741811;
          }
          if ( Size != 2 )
          {
            return -1073741306;
          }
          CyclesPerYield = SharedUserData.QpcData;
LABEL_32:
          *(_WORD *)Buffer = CyclesPerYield;
          return 0;
        }
        if ( Size != 1 )
        {
          return -1073741306;
        }
        QpcBypassEnabled = SharedUserData.QpcBypassEnabled;
      }
      else
      {
        if ( Size != 1 )
        {
          return -1073741306;
        }
        QpcBypassEnabled = SharedUserData.SafeBootMode;
      }
    }
    else
    {
      if ( Size != 1 )
      {
        return -1073741306;
      }
      QpcBypassEnabled = SharedUserData.KdDebuggerEnabled;
    }
    *(_BYTE *)Buffer = QpcBypassEnabled;
    return 0;
  }
  if ( DataId == GlobalDataIdSystemExpirationDate )
  {
    if ( Size == 8 )
    {
      QpcBias = SharedUserData.SystemExpirationDate.QuadPart;
      goto LABEL_6;
    }
    return -1073741306;
  }
  v4 = DataId - 1;
  if ( !v4 )
  {
    if ( Size == 8 )
    {
      QpcBias = SharedUserData.RNGSeedVersion;
LABEL_6:
      *(_QWORD *)Buffer = QpcBias;
      return 0;
    }
    return -1073741306;
  }
  v7 = v4 - 1;
  if ( !v7 )
  {
    if ( Size != 8 )
    {
      return -1073741306;
    }
    while ( 1 )
    {
      v31 = *(_QWORD *)&SharedUserData.InterruptTime.LowPart;
      if ( SharedUserData.InterruptTime.High1Time == SharedUserData.InterruptTime.High2Time )
      {
        break;
      }
      _mm_pause();
    }
    goto LABEL_45;
  }
  v8 = v7 - 1;
  if ( !v8 )
  {
    if ( Size != 8 )
    {
      return -1073741306;
    }
    if ( PsIsCurrentThreadInServerSilo() )
    {
      v16 = (_DWORD *)*((_QWORD *)PsGetCurrentServerSiloGlobals() + 161);
      v17 = v16 + 148;
      v18 = v16 + 149;
      v19 = v16 + 150;
    }
    else
    {
      v18 = (_DWORD *)(&SharedUserData + 36);
      v19 = (_DWORD *)(&SharedUserData + 40);
      v17 = (_DWORD *)(&SharedUserData + 32);
    }
    v20 = *v18;
    v21 = v18;
    LODWORD(v31) = *v17;
    for ( i = *v19; ; i = *v19 )
    {
      HIDWORD(v31) = v20;
      if ( v20 == i )
      {
        break;
      }
      _mm_pause();
      v20 = *v21;
      LODWORD(v31) = *v17;
    }
LABEL_45:
    *(_QWORD *)Buffer = v31;
    return 0;
  }
  v9 = v8 - 1;
  if ( !v9 )
  {
    if ( Size != 2 )
    {
      return -1073741306;
    }
    CyclesPerYield = SharedUserData.ImageNumberLow;
    goto LABEL_32;
  }
  v10 = v9 - 1;
  if ( !v10 )
  {
    if ( Size != 2 )
    {
      return -1073741306;
    }
    CyclesPerYield = SharedUserData.ImageNumberHigh;
    goto LABEL_32;
  }
  v11 = v10 - 1;
  if ( !v11 )
  {
    if ( Size == 4 )
    {
      if ( PsIsCurrentThreadInServerSilo() )
      {
        v14 = (_DWORD *)(*((_QWORD *)PsGetCurrentServerSiloGlobals() + 161) + 584LL);
      }
      else
      {
        v14 = (_DWORD *)(&SharedUserData + 576);
      }
      *(_DWORD *)Buffer = *v14;
      return 0;
    }
    return -1073741306;
  }
  v12 = v11 - 1;
  if ( !v12 )
  {
    if ( Size == 4 )
    {
      LastSystemRITEventTickCount = SharedUserData.NtMajorVersion;
      goto LABEL_22;
    }
    return -1073741306;
  }
  if ( v12 == 1 )
  {
    if ( Size == 4 )
    {
      LastSystemRITEventTickCount = SharedUserData.NtMinorVersion;
LABEL_22:
      *(_DWORD *)Buffer = LastSystemRITEventTickCount;
      return 0;
    }
    return -1073741306;
  }
  return -1073741811;
}
