/*
 * XREFs of RtlHashUnicodeString
 * Callers:
 *     CarLiveDumpCallBack
 *     KsepCacheDeviceHash
 *     KsepCacheHwIdHash
 *     PiCreateDriverSwDeviceCallback
 *     PiDevCfgBuildDriverNodeStrongName
 *     PiDmObjectCreate
 *     PipInitDeviceOverrideCache
 *     PiUEventHashStringIntoBucket
 *     PopFxInitializeSocSubsystemStaticInfo
 *     PopPluginQuerySocSubsystemMetadata
 *     SepComputeCachedHandlesEntrySignature
 * Callees:
 *     PsGetCurrentServerSiloGlobals
 */

NTSTATUS __stdcall RtlHashUnicodeString(
        PCUNICODE_STRING String,
        BOOLEAN CaseInSensitive,
        ULONG HashAlgorithm,
        PULONG HashValue)
{
  _QWORD *CurrentServerSiloGlobals; // rax
  char v6; // dl
  unsigned int v7; // r8d
  _DWORD *v8; // r9
  unsigned __int16 *v9; // r11
  unsigned __int16 *v10; // rbx
  __int64 v11; // rdi
  unsigned int v12; // eax
  ULONG v13; // r10d
  unsigned int v14; // r11d
  unsigned __int64 v15; // rax
  NTSTATUS result; // eax
  int v17; // eax

  CurrentServerSiloGlobals = PsGetCurrentServerSiloGlobals();
  if ( !v9 || !v8 )
  {
    return STATUS_INVALID_PARAMETER;
  }
  v10 = (unsigned __int16 *)*((_QWORD *)v9 + 1);
  v11 = CurrentServerSiloGlobals[150];
  *v8 = 0;
  if ( v7 > 1 )
  {
    return STATUS_INVALID_PARAMETER;
  }
  v12 = *v9;
  v13 = 0;
  if ( v12 >= 2 )
  {
    v14 = v12 >> 1;
    if ( v6 )
    {
      do
      {
        v15 = *v10++;
        --v14;
        if ( (unsigned int)v15 >= 0x61 )
        {
          if ( (unsigned int)v15 > 0x7A )
          {
            if ( v11 )
            {
              if ( (unsigned __int16)v15 >= 0xC0u )
              {
                LOWORD(v15) = *(_WORD *)(v11
                                       + 2
                                       * ((v15 & 0xF)
                                        + *(unsigned __int16 *)(v11
                                                              + 2LL
                                                              * (((unsigned __int8)v15 >> 4)
                                                               + (unsigned int)*(unsigned __int16 *)(v11 + 2 * (v15 >> 8))))))
                            + v15;
              }
            }
          }
          else
          {
            LOWORD(v15) = v15 - 32;
          }
        }
        v13 = (unsigned __int16)v15 + 65599 * v13;
      }
      while ( v14 );
    }
    else
    {
      do
      {
        v17 = *v10++;
        v13 = v17 + 65599 * v13;
        --v14;
      }
      while ( v14 );
    }
  }
  result = 0;
  *HashValue = v13;
  return result;
}
