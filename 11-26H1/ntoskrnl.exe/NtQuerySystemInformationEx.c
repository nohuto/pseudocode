/*
 * XREFs of NtQuerySystemInformationEx
 * Callers:
 *     DifNtQuerySystemInformationExWrapper
 * Callees:
 *     ExpQuerySystemInformation
 *     ProbeForRead
 */

NTSTATUS NtQuerySystemInformationEx(
        SYSTEM_INFORMATION_CLASS SystemInformationClass,
        PVOID InputBuffer,
        ULONG InputBufferLength,
        PVOID SystemInformation,
        ULONG SystemInformationLength,
        PULONG ReturnLength)
{
  SIZE_T v7; // rsi
  __int32 v10; // ecx
  __int32 v11; // ecx
  __int32 v12; // ecx
  __int32 v13; // ecx
  ULONG v14; // r8d
  char PreviousMode; // di
  int v17; // ecx
  int v18; // ecx
  __int32 v19; // ecx
  __int32 v20; // ecx
  __int32 v21; // ecx
  __int32 v22; // ecx
  int v23; // ecx
  int v24; // ecx
  int v25; // ecx
  __int32 v26; // ecx
  __int32 v27; // ecx
  __int32 v28; // ecx
  __int32 v29; // ecx
  int v30; // ecx
  int v31; // ecx
  int v32; // ecx
  __int32 v33; // ecx
  __int32 v34; // ecx
  __int32 v35; // ecx
  __int32 v36; // ecx
  int v37; // ecx
  int v38; // ecx
  SIZE_T Length; // [rsp+28h] [rbp-50h]

  v7 = InputBufferLength;
  if ( !InputBuffer || !InputBufferLength )
  {
    return STATUS_INVALID_PARAMETER;
  }
  if ( SystemInformationClass > SystemInterruptSteeringInformation )
  {
    if ( SystemInformationClass > SystemSingleProcessorRelationshipInformation )
    {
      v33 = SystemInformationClass - 232;
      if ( v33 )
      {
        v34 = v33 - 6;
        if ( !v34 )
        {
          goto LABEL_30;
        }
        v35 = v34 - 1;
        if ( v35 )
        {
          v36 = v35 - 1;
          if ( v36 )
          {
            v37 = v36 - 9;
            if ( v37 )
            {
              v38 = v37 - 5;
              if ( !v38 )
              {
                goto LABEL_30;
              }
              if ( v38 != 2 )
              {
                return STATUS_INVALID_INFO_CLASS;
              }
            }
          }
        }
      }
    }
    else if ( SystemInformationClass != SystemSingleProcessorRelationshipInformation )
    {
      v26 = SystemInformationClass - 181;
      if ( !v26 )
      {
        goto LABEL_30;
      }
      v27 = v26 - 13;
      if ( v27 )
      {
        v28 = v27 - 15;
        if ( !v28 )
        {
          goto LABEL_30;
        }
        v29 = v28 - 1;
        if ( v29 )
        {
          v30 = v29 - 1;
          if ( !v30 )
          {
            goto LABEL_30;
          }
          v31 = v30 - 11;
          if ( v31 )
          {
            v32 = v31 - 1;
            if ( v32 && v32 != 7 )
            {
              return STATUS_INVALID_INFO_CLASS;
            }
            goto LABEL_30;
          }
        }
      }
    }
LABEL_19:
    v14 = 4;
    goto LABEL_11;
  }
  if ( SystemInformationClass == SystemInterruptSteeringInformation )
  {
    goto LABEL_19;
  }
  if ( SystemInformationClass <= SystemLogicalProcessorAndGroupInformation )
  {
    if ( SystemInformationClass != SystemLogicalProcessorAndGroupInformation )
    {
      v19 = SystemInformationClass - 8;
      if ( !v19 )
      {
        goto LABEL_10;
      }
      v20 = v19 - 15;
      if ( !v20 )
      {
        goto LABEL_10;
      }
      v21 = v20 - 19;
      if ( !v21 )
      {
        goto LABEL_10;
      }
      v22 = v21 - 19;
      if ( !v22 )
      {
        goto LABEL_10;
      }
      v23 = v22 - 11;
      if ( v23 )
      {
        v24 = v23 - 1;
        if ( !v24 )
        {
          goto LABEL_10;
        }
        v25 = v24 - 10;
        if ( !v25 || v25 == 17 )
        {
          goto LABEL_10;
        }
        return STATUS_INVALID_INFO_CLASS;
      }
    }
    goto LABEL_19;
  }
  v10 = SystemInformationClass - 108;
  if ( v10 )
  {
    v11 = v10 - 13;
    if ( v11 )
    {
      v12 = v11 - 20;
      if ( v12 )
      {
        v13 = v12 - 19;
        if ( v13 )
        {
          v17 = v13 - 5;
          if ( v17 )
          {
            v18 = v17 - 10;
            if ( v18 )
            {
              if ( v18 != 3 )
              {
                return STATUS_INVALID_INFO_CLASS;
              }
            }
          }
LABEL_30:
          v14 = 8;
          goto LABEL_11;
        }
      }
    }
  }
LABEL_10:
  v14 = 2;
LABEL_11:
  PreviousMode = KeGetCurrentThread()->PreviousMode;
  if ( PreviousMode )
  {
    ProbeForRead(InputBuffer, v7, v14);
  }
  LODWORD(Length) = SystemInformationLength;
  return ExpQuerySystemInformation(
           SystemInformationClass,
           InputBuffer,
           v7,
           PreviousMode,
           (unsigned int *)SystemInformation,
           Length,
           ReturnLength);
}
