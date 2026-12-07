/*
 * XREFs of ?DpiBrightnessEscape@@YAJPEAU_DEVICE_OBJECT@@PEAU_D3DKMT_BRIGHTNESS_INFO@@@Z
 * Callers:
 *     DxgkEscape
 * Callees:
 *     ?ZeroUnusedNitsRanges@@YAXPEAU_DXGK_BRIGHTNESS_GET_NIT_RANGES_OUT@@@Z
 *     _guard_dispatch_icall
 *     DpiCallDrvSetBacklightOptimizationLevel
 *     DpiCallDrvSetBrightness
 *     Feature_D3DKMT_BacklightOptimizationEDR__private_IsEnabledDeviceUsageNoInline
 */

__int64 __fastcall DpiBrightnessEscape(struct _DEVICE_OBJECT *a1, struct _D3DKMT_BRIGHTNESS_INFO *a2)
{
  char *DeviceExtension; // rdi
  __int64 v4; // r8
  __int64 v5; // r15
  unsigned __int64 v6; // r12
  D3DKMT_BRIGHTNESS_INFO_TYPE Type; // edx
  __int16 v9; // r14
  __int64 v10; // rbx
  UCHAR v12; // al
  __int64 v13; // rcx
  int v14; // ebx
  __int32 v15; // edx
  __int32 v16; // edx
  __int32 v17; // edx
  int v18; // edx
  __int64 v19; // rcx
  unsigned int (__fastcall *v20)(_QWORD, union _D3DKMT_BRIGHTNESS_INFO::$2FE0A4461106716E7D3404DF4AA5DF99 *, __int64, __int64); // rax
  union _D3DKMT_BRIGHTNESS_INFO::$2FE0A4461106716E7D3404DF4AA5DF99 *v21; // rdx
  char *v22; // rax
  __int64 v23; // rcx
  union _D3DKMT_BRIGHTNESS_INFO::$2FE0A4461106716E7D3404DF4AA5DF99 *v24; // r8
  bool v26; // zf
  __int64 v27; // rcx
  union _D3DKMT_BRIGHTNESS_INFO::$2FE0A4461106716E7D3404DF4AA5DF99 *v28; // r15
  char *v29; // rdi
  char *v30; // rax
  __int64 v31; // rcx
  char *v32; // rdi
  bool v33; // zf
  int IsEnabledDeviceUsageNoInline; // eax
  union _D3DKMT_BRIGHTNESS_INFO::$2FE0A4461106716E7D3404DF4AA5DF99 *p_PossibleLevels; // rcx
  __int64 Value; // r8
  __int64 v37; // rcx
  __int32 v38; // edx
  __int32 v39; // edx
  __int32 v40; // edx
  int v41; // edx
  __int64 v42; // rcx
  __int64 v43; // rcx
  _RTL_QUERY_REGISTRY_TABLE QueryTable; // [rsp+30h] [rbp-49h] BYREF
  __int64 v45; // [rsp+68h] [rbp-11h]
  int v46; // [rsp+70h] [rbp-9h]
  __int64 v47; // [rsp+78h] [rbp-1h]
  __int128 v48; // [rsp+80h] [rbp+7h]
  __int128 v49; // [rsp+90h] [rbp+17h]
  int v50; // [rsp+E0h] [rbp+67h] BYREF
  int v51; // [rsp+E8h] [rbp+6Fh] BYREF

  DeviceExtension = (char *)a1->DeviceExtension;
  v4 = 0LL;
  v5 = 0LL;
  v6 = 0LL;
  Type = a2->Type;
  v9 = *((_WORD *)DeviceExtension + 2409);
  if ( v9 == 1 )
  {
    v4 = (__int64)(DeviceExtension + 4816);
  }
  v10 = 8LL;
  if ( v9 == 2 )
  {
    v5 = (__int64)(DeviceExtension + 4816);
  }
  if ( v9 == 3 )
  {
    v6 = (unsigned __int64)(DeviceExtension + 4816);
  }
  if ( Type > D3DKMT_BRIGHTNESS_INFO_GET_REDUCTION )
  {
    if ( Type != D3DKMT_BRIGHTNESS_INFO_BEGIN_MANUAL_MODE
      && Type != D3DKMT_BRIGHTNESS_INFO_END_MANUAL_MODE
      && Type != D3DKMT_BRIGHTNESS_INFO_TOGGLE_LOGGING )
    {
      if ( Type == D3DKMT_BRIGHTNESS_INFO_GET_NIT_RANGES )
      {
        if ( v6 )
        {
          goto LABEL_31;
        }
        return 3221225659LL;
      }
      if ( Type != (D3DKMT_BRIGHTNESS_INFO_BEGIN_MANUAL_MODE|D3DKMT_BRIGHTNESS_INFO_GET_CAPS) )
      {
        goto LABEL_27;
      }
    }
LABEL_35:
    if ( !(v6 | v5 | v4) )
    {
      return 3221225659LL;
    }
    goto LABEL_28;
  }
  switch ( Type )
  {
    case D3DKMT_BRIGHTNESS_INFO_GET_REDUCTION:
      goto LABEL_27;
    case D3DKMT_BRIGHTNESS_INFO_GET_POSSIBLE_LEVELS:
      if ( v5 | v4 )
      {
        goto LABEL_18;
      }
      return 3221225659LL;
    case D3DKMT_BRIGHTNESS_INFO_GET:
    case D3DKMT_BRIGHTNESS_INFO_SET:
      goto LABEL_35;
  }
  if ( Type != D3DKMT_BRIGHTNESS_INFO_GET_CAPS && Type != D3DKMT_BRIGHTNESS_INFO_SET_OPTIMIZATION )
  {
LABEL_27:
    if ( !v5 )
    {
      return 3221225659LL;
    }
LABEL_28:
    if ( Type == D3DKMT_BRIGHTNESS_INFO_TOGGLE_LOGGING )
    {
      v12 = DeviceExtension[4541] == 0;
      DeviceExtension[4541] = v12;
      a2->PossibleLevels.LevelCount = v12;
      return 0LL;
    }
    goto LABEL_15;
  }
  if ( !(v6 | v5) )
  {
    return 3221225659LL;
  }
LABEL_15:
  if ( Type == D3DKMT_BRIGHTNESS_INFO_GET_CAPS || (unsigned int)(Type - 11) < 2 )
  {
    goto LABEL_37;
  }
  if ( Type == D3DKMT_BRIGHTNESS_INFO_BEGIN_MANUAL_MODE )
  {
    goto LABEL_111;
  }
LABEL_18:
  if ( !DeviceExtension[4540] )
  {
    return 3221226538LL;
  }
LABEL_37:
  if ( Type > D3DKMT_BRIGHTNESS_INFO_SET_OPTIMIZATION )
  {
    v38 = Type - 7;
    if ( !v38 )
    {
      v4 = 80LL;
      if ( v9 == 2 )
      {
        v4 = (__int64)(DeviceExtension + 4896);
        v10 = (__int64)(DeviceExtension + 4824);
      }
      v20 = *(unsigned int (__fastcall **)(_QWORD, union _D3DKMT_BRIGHTNESS_INFO::$2FE0A4461106716E7D3404DF4AA5DF99 *, __int64, __int64))v4;
      goto LABEL_117;
    }
    v39 = v38 - 1;
    if ( v39 )
    {
      v40 = v39 - 1;
      if ( !v40 )
      {
        DeviceExtension[4540] = 0;
        v50 = 0;
        if ( v5 )
        {
          v42 = 56LL;
          if ( v9 == 2 )
          {
            v10 = (__int64)(DeviceExtension + 4824);
            v42 = (__int64)(DeviceExtension + 4872);
          }
          if ( (*(int (__fastcall **)(_QWORD, int *, __int64, __int64))v42)(*(_QWORD *)v10, &v50, v4, 3LL) >= 0
            && (v50 & 1) != 0 )
          {
            v43 = 64LL;
            v51 = 1;
            if ( v9 == 2 )
            {
              v43 = (__int64)(DeviceExtension + 4880);
            }
            (*(void (__fastcall **)(_QWORD, int *))v43)(*(_QWORD *)v10, &v51);
          }
          DpiCallDrvSetBrightness((__int64)a1, DeviceExtension[4542]);
        }
        return 0;
      }
      v41 = v40 - 2;
      if ( v41 )
      {
        if ( v41 == 1 )
        {
          v14 = 0;
          if ( v6 )
          {
            a2->BrightnessCaps.Value = 3;
          }
          else if ( v5 )
          {
            a2->BrightnessCaps.Value = 2;
          }
          else if ( v4 )
          {
            a2->BrightnessCaps.Value = 1;
          }
          else
          {
            a2->BrightnessCaps.Value = 0;
            return (unsigned int)-1073741275;
          }
          return (unsigned int)v14;
        }
        return (unsigned int)-1073741811;
      }
LABEL_31:
      v13 = 56LL;
      if ( v9 == 3 )
      {
        v10 = (__int64)(DeviceExtension + 4824);
        v13 = (__int64)(DeviceExtension + 4872);
      }
      v14 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, D3DKMT_BRIGHTNESS_POSSIBLE_LEVELS *, __int64))v13)(
              *(_QWORD *)v10,
              a2->ChildUid,
              &a2->PossibleLevels,
              3LL);
      if ( v14 >= 0 )
      {
        ZeroUnusedNitsRanges(&a2->NitRanges);
      }
      return (unsigned int)v14;
    }
LABEL_111:
    v50 = 0;
    QueryTable.Flags = 32;
    QueryTable.Name = L"EnableManualBrightnessMode";
    QueryTable.DefaultType = 4;
    QueryTable.DefaultLength = 4;
    QueryTable.EntryContext = &v50;
    QueryTable.QueryRoutine = 0LL;
    QueryTable.DefaultData = &v50;
    v45 = 0LL;
    v46 = 0;
    v47 = 0LL;
    v48 = 0LL;
    v49 = 0LL;
    RtlQueryRegistryValuesEx(2u, L"GraphicsDrivers", &QueryTable, 0LL, 0LL);
    DeviceExtension[4540] = v50 != 0;
    if ( v5 )
    {
      DpiCallDrvSetBacklightOptimizationLevel((__int64)a1, v5, 0);
    }
    return 0;
  }
  if ( Type == D3DKMT_BRIGHTNESS_INFO_SET_OPTIMIZATION )
  {
    IsEnabledDeviceUsageNoInline = Feature_D3DKMT_BacklightOptimizationEDR__private_IsEnabledDeviceUsageNoInline();
    p_PossibleLevels = (union _D3DKMT_BRIGHTNESS_INFO::$2FE0A4461106716E7D3404DF4AA5DF99 *)&a2->PossibleLevels;
    if ( IsEnabledDeviceUsageNoInline
      && *(_DWORD *)(*((_QWORD *)DeviceExtension + 5) + 28LL) >= 0x700Au
      && (int)p_PossibleLevels->BrightnessCaps.Value > 4
      || (int)p_PossibleLevels->BrightnessCaps.Value > 3 )
    {
      return 3221225485LL;
    }
    Value = p_PossibleLevels->BrightnessCaps.Value;
    if ( v6 )
    {
      v37 = 64LL;
      if ( v9 == 3 )
      {
        v37 = (__int64)(DeviceExtension + 4880);
        v10 = (__int64)(DeviceExtension + 4824);
      }
      return (unsigned int)(*(__int64 (__fastcall **)(_QWORD, _QWORD, __int64))v37)(*(_QWORD *)v10, a2->ChildUid, Value);
    }
    else
    {
      return (unsigned int)DpiCallDrvSetBacklightOptimizationLevel((__int64)a1, v5, Value);
    }
  }
  v15 = Type - 1;
  if ( !v15 )
  {
    v30 = DeviceExtension + 4848;
    v31 = 32LL;
    v32 = DeviceExtension + 4824;
    if ( v5 )
    {
      v33 = v9 == 2;
    }
    else
    {
      v33 = v9 == 1;
    }
    if ( v33 )
    {
      v31 = (__int64)v30;
      v10 = (__int64)v32;
    }
    return (unsigned int)(*(__int64 (__fastcall **)(_QWORD, __int64, D3DKMT_BRIGHTNESS_POSSIBLE_LEVELS *, UCHAR *))v31)(
                           *(_QWORD *)v10,
                           256LL,
                           &a2->PossibleLevels,
                           a2->PossibleLevels.BrightnessLevels);
  }
  v16 = v15 - 1;
  if ( !v16 )
  {
    v21 = (union _D3DKMT_BRIGHTNESS_INFO::$2FE0A4461106716E7D3404DF4AA5DF99 *)&a2->PossibleLevels;
    v4 = (__int64)(DeviceExtension + 4824);
    if ( v6 )
    {
      v22 = DeviceExtension + 4856;
      v23 = 40LL;
      goto LABEL_49;
    }
    v29 = DeviceExtension + 4864;
    v27 = 48LL;
    if ( v5 )
    {
      v26 = v9 == 2;
    }
    else
    {
      v26 = v9 == 1;
    }
    if ( v26 )
    {
      v27 = (__int64)v29;
    }
LABEL_55:
    v20 = *(unsigned int (__fastcall **)(_QWORD, union _D3DKMT_BRIGHTNESS_INFO::$2FE0A4461106716E7D3404DF4AA5DF99 *, __int64, __int64))v27;
    if ( v26 )
    {
      v10 = v4;
    }
    return v20(*(_QWORD *)v10, v21, v4, 3LL);
  }
  v17 = v16 - 1;
  if ( !v17 )
  {
    v28 = (union _D3DKMT_BRIGHTNESS_INFO::$2FE0A4461106716E7D3404DF4AA5DF99 *)&a2->PossibleLevels;
    if ( !v6 )
    {
      v14 = DpiCallDrvSetBrightness((__int64)a1, v28->PossibleLevels.LevelCount);
      if ( v14 >= 0 )
      {
        *((_DWORD *)DeviceExtension + 1134) = v28->PossibleLevels.LevelCount;
      }
      return (unsigned int)v14;
    }
    v23 = 32LL;
    v24 = (union _D3DKMT_BRIGHTNESS_INFO::$2FE0A4461106716E7D3404DF4AA5DF99 *)&a2->PossibleLevels;
    if ( v9 == 3 )
    {
      v23 = (__int64)(DeviceExtension + 4848);
      v10 = (__int64)(DeviceExtension + 4824);
    }
    return (unsigned int)(*(__int64 (__fastcall **)(_QWORD, _QWORD, union _D3DKMT_BRIGHTNESS_INFO::$2FE0A4461106716E7D3404DF4AA5DF99 *, __int64))v23)(
                           *(_QWORD *)v10,
                           a2->ChildUid,
                           v24,
                           3LL);
  }
  v18 = v17 - 1;
  if ( !v18 )
  {
    v21 = (union _D3DKMT_BRIGHTNESS_INFO::$2FE0A4461106716E7D3404DF4AA5DF99 *)&a2->PossibleLevels;
    v4 = (__int64)(DeviceExtension + 4824);
    if ( v6 )
    {
      v22 = DeviceExtension + 4864;
      v23 = 48LL;
LABEL_49:
      if ( v9 == 3 )
      {
        v10 = v4;
        v23 = (__int64)v22;
      }
      v24 = v21;
      return (unsigned int)(*(__int64 (__fastcall **)(_QWORD, _QWORD, union _D3DKMT_BRIGHTNESS_INFO::$2FE0A4461106716E7D3404DF4AA5DF99 *, __int64))v23)(
                             *(_QWORD *)v10,
                             a2->ChildUid,
                             v24,
                             3LL);
    }
    v26 = v9 == 2;
    v27 = 56LL;
    if ( v9 == 2 )
    {
      v27 = (__int64)(DeviceExtension + 4872);
    }
    goto LABEL_55;
  }
  if ( v18 == 1 )
  {
    v19 = 64LL;
    if ( v9 == 2 )
    {
      v19 = (__int64)(DeviceExtension + 4880);
      v10 = (__int64)(DeviceExtension + 4824);
    }
    v20 = *(unsigned int (__fastcall **)(_QWORD, union _D3DKMT_BRIGHTNESS_INFO::$2FE0A4461106716E7D3404DF4AA5DF99 *, __int64, __int64))v19;
LABEL_117:
    v21 = (union _D3DKMT_BRIGHTNESS_INFO::$2FE0A4461106716E7D3404DF4AA5DF99 *)&a2->PossibleLevels;
    return v20(*(_QWORD *)v10, v21, v4, 3LL);
  }
  return (unsigned int)-1073741811;
}
