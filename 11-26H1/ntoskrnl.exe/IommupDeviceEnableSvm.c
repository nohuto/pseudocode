/*
 * XREFs of IommupDeviceEnableSvm
 * Callers:
 *     HalpIommuCreateDevice
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     Feature_IommuStage1FaultSuppresion__private_IsEnabledDeviceUsageNoInline
 *     HalpDmaGetIommuInterface
 *     IommupDeviceEnablePasidTaggedDma
 *     IommupDeviceGetAtsSettings
 *     IommupDeviceGetPasidSettings
 */

__int64 __fastcall IommupDeviceEnableSvm(__int64 a1, __int64 *a2)
{
  int PasidSettings; // ebx
  char v5; // r15
  char v6; // si
  char v7; // r14
  struct _NAMED_PIPE_CREATE_PARAMETERS *v8; // rcx
  __int64 v9; // rcx
  _BYTE v11[16]; // [rsp+20h] [rbp-10h] BYREF
  char v12; // [rsp+70h] [rbp+40h] BYREF
  char v13; // [rsp+80h] [rbp+50h] BYREF
  char v14; // [rsp+88h] [rbp+58h] BYREF

  *(_WORD *)(a1 + 265) = 0;
  v12 = 0;
  v14 = 0;
  v11[0] = 0;
  v13 = 0;
  PasidSettings = IommupDeviceGetPasidSettings(a2, &v14, &v12, v11);
  if ( PasidSettings < 0 )
  {
    return (unsigned int)PasidSettings;
  }
  v5 = v14;
  v6 = v12;
  if ( v14 )
  {
    if ( v12 )
    {
      return (unsigned int)-1073741776;
    }
  }
  else
  {
    v7 = 0;
    if ( !v12 )
    {
      goto LABEL_7;
    }
  }
  v7 = 1;
LABEL_7:
  PasidSettings = IommupDeviceGetAtsSettings(a2, &v13);
  if ( PasidSettings < 0 )
  {
    return (unsigned int)PasidSettings;
  }
  if ( v7 )
  {
    if ( v13 )
    {
      return (unsigned int)-1073741637;
    }
  }
  else if ( !v13 )
  {
    return (unsigned int)PasidSettings;
  }
  v8 = *(struct _NAMED_PIPE_CREATE_PARAMETERS **)(a1 + 8);
  if ( !v8 )
  {
    return (unsigned int)-1073741637;
  }
  PasidSettings = HalpDmaGetIommuInterface(v8, a1 + 272);
  if ( PasidSettings >= 0 && v7 )
  {
    *(_BYTE *)(a1 + 264) = v11[0];
    *(_BYTE *)(a1 + 265) = v5;
    *(_BYTE *)(a1 + 266) = 1;
    PasidSettings = IommupDeviceEnablePasidTaggedDma(a1, v6);
    if ( PasidSettings >= 0 )
    {
      if ( (unsigned int)Feature_IommuStage1FaultSuppresion__private_IsEnabledDeviceUsageNoInline()
        && *(_BYTE *)(a1 + 264)
        && *(_DWORD *)(a1 + 412) != 1 )
      {
        *(_DWORD *)(a1 + 412) = 2;
      }
    }
    else
    {
      v9 = *(_QWORD *)(a1 + 280);
      *(_WORD *)(a1 + 265) = 0;
      *(_BYTE *)(a1 + 264) = 0;
      guard_dispatch_icall_no_overrides(v9);
    }
  }
  return (unsigned int)PasidSettings;
}
