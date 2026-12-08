/*
 * XREFs of ?SetComponentResolution@InteractiveControlDevice@@QEAAJW4_INTERACTIVECTRL_COMPONENT_TYPE@@JPEAW4tagINTERACTIVECTRL_HAPTICS_MODE@@@Z
 * Callers:
 *     ?OnDeviceAttach@InteractiveControlManager@@QEAAJPEAURawInputManagerDeviceObject@@@Z
 *     ?SetDeviceComponentResolution@InteractiveControlManager@@QEAAJKW4_INTERACTIVECTRL_COMPONENT_TYPE@@JPEAW4tagINTERACTIVECTRL_HAPTICS_MODE@@@Z
 *     ?SetFocus@InteractiveControlDevice@@QEAAXPEAUtagWND@@W4tagINTERACTIVECTRL_PROMOTION_TYPE@@H@Z
 * Callees:
 *     ??$Write@U?$_tlgWrapSz@D@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@D@@@Z
 *     ??$Write@U?$_tlgWrapSz@D@@U?$_tlgWrapperByVal@$03@@U2@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@D@@AEBU?$_tlgWrapperByVal@$03@@4@Z
 *     ?GetScaledComponentValue@InteractiveControlParser@@SAJPEAUtagINTERACTIVECTRL_COMPONENT_ENTRY@@J@Z
 *     ?Instance@InteractiveControlManager@@SAPEAV1@XZ
 *     ?SendDeviceIOControl@InteractiveControlDevice@@QEAAJKPEAXK0KPEAK@Z
 *     __security_check_cookie
 *     memset_0
 */

__int64 __fastcall InteractiveControlDevice::SetComponentResolution(__int64 a1, NTSTATUS a2, int a3, _DWORD *a4)
{
  unsigned __int32 v4; // r12d
  int v5; // r15d
  CHAR *v9; // r14
  __int64 v10; // rdx
  __int64 v11; // rcx
  ULONG v12; // r13d
  struct InteractiveControlManager *v13; // rax
  struct InteractiveControlManager *v14; // rax
  __int64 v15; // rcx
  const char *v17; // rdx
  NTSTATUS v18; // ecx
  const char *v19; // rax
  const char *v20; // rsi
  char *v21; // rbx
  const char *v22; // r8
  NTSTATUS SpecificValueCaps; // eax
  __int64 v24; // rdx
  __int64 v25; // rcx
  __int64 v26; // r8
  __int64 v27; // r9
  __int64 v28; // r8
  ULONG LogicalMin; // esi
  __int64 v30; // rax
  int ScaledComponentValue; // eax
  _DWORD *v32; // rsi
  __int64 v33; // rdx
  __int64 v34; // rcx
  int v35; // eax
  __int64 v36; // rdx
  __int64 v37; // rcx
  int v38; // eax
  NTSTATUS v39; // [rsp+40h] [rbp-C0h] BYREF
  USHORT ValueCapsLength; // [rsp+44h] [rbp-BCh] BYREF
  USHORT v41[2]; // [rsp+48h] [rbp-B8h] BYREF
  int v42; // [rsp+4Ch] [rbp-B4h] BYREF
  const char *v43; // [rsp+50h] [rbp-B0h] BYREF
  _DWORD *v44; // [rsp+58h] [rbp-A8h]
  const char *v45; // [rsp+60h] [rbp-A0h] BYREF
  _HIDP_VALUE_CAPS ValueCaps; // [rsp+70h] [rbp-90h] BYREF
  _HIDP_VALUE_CAPS v47; // [rsp+C0h] [rbp-40h] BYREF

  v4 = 0;
  v42 = a3;
  v5 = a3;
  v39 = a2;
  v44 = a4;
  ValueCapsLength = 1;
  v9 = 0LL;
  memset_0(&ValueCaps, 0, sizeof(ValueCaps));
  v11 = 2LL;
  v12 = 2;
  if ( !a4 || *a4 )
  {
LABEL_7:
    if ( !*(_DWORD *)(a1 + 64) && *((_DWORD *)InteractiveControlManager::Instance(v11, v10) + 29) )
    {
      v5 = *((_DWORD *)InteractiveControlManager::Instance(v15, v10) + 27);
    }
    goto LABEL_10;
  }
  if ( !*(_DWORD *)(a1 + 64) )
  {
    v13 = InteractiveControlManager::Instance(2LL, v10);
    v11 = 2LL;
    if ( !*((_DWORD *)v13 + 21) )
    {
      v14 = InteractiveControlManager::Instance(2LL, v10);
      v11 = 3LL;
      if ( *((_DWORD *)v14 + 25) )
      {
        v12 = 3;
      }
    }
    goto LABEL_7;
  }
LABEL_10:
  if ( a2 == STATUS_WAIT_1 )
  {
    return 3221225659LL;
  }
  if ( a2 != STATUS_WAIT_2 )
  {
    if ( a2 == STATUS_WAIT_3 )
    {
      v5 = (v5 << 8) / *((_DWORD *)InteractiveControlManager::Instance(0LL, v10) + 35);
    }
    else if ( a2 != 4 )
    {
      return 3221225659LL;
    }
  }
  v17 = (const char *)(a1 + 184);
  v18 = a2;
  v19 = *(const char **)(a1 + 184);
  while ( 1 )
  {
    v20 = v19;
    if ( v19 == v17 )
    {
      break;
    }
    v21 = (char *)v19;
    v22 = v19;
    v19 = *(const char **)v19;
    v45 = v19;
    if ( *((_DWORD *)v21 + 4) == v18 )
    {
      SpecificValueCaps = HidP_GetSpecificValueCaps(
                            HidP_Feature,
                            1u,
                            *((_WORD *)v22 + 15),
                            0x48u,
                            &ValueCaps,
                            &ValueCapsLength,
                            *(PHIDP_PREPARSED_DATA *)(a1 + 256));
      v4 = SpecificValueCaps;
      if ( SpecificValueCaps < 0 )
      {
        if ( SpecificValueCaps != -1072627708 )
        {
          if ( (unsigned int)dword_1403B0B68 > 2 )
          {
            v42 = *((_DWORD *)v21 + 28);
            v39 = SpecificValueCaps;
            v45 = "Failed to updated device resolution multiplier. Keeping existing actual resolution.";
            _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
              (__int64)&dword_1403B0B68,
              byte_14037ECA7,
              v26,
              v27,
              &v45,
              (__int64)&v39,
              (__int64)&v42);
          }
          break;
        }
        if ( (unsigned int)dword_1403B0B68 > 4 )
        {
          v43 = "Device does not support resolution multiplier. Falling back to OS based scaling.";
          _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>>(
            (__int64)&dword_1403B0B68,
            byte_14037ECF1,
            0LL,
            0LL,
            &v43);
        }
        v4 = 0;
      }
      else
      {
        if ( !*((_DWORD *)InteractiveControlManager::Instance(v25, v24) + 21)
          && (v28 = v5 * (__int64)*((int *)v21 + 30)) != 0
          && v5 )
        {
          LogicalMin = ValueCaps.LogicalMin;
          v30 = *((int *)v21 + 29) / v28;
          if ( (int)v30 >= ValueCaps.LogicalMin )
          {
            LogicalMin = *((int *)v21 + 29) / v28;
            if ( (int)v30 > ValueCaps.LogicalMax )
            {
              LogicalMin = ValueCaps.LogicalMax;
            }
          }
        }
        else
        {
          LogicalMin = ValueCaps.LogicalMax;
        }
        if ( *((_DWORD *)v21 + 31) != LogicalMin || v44 && *v44 != *(_DWORD *)(a1 + 60) )
        {
          if ( !v9 )
          {
            v9 = (CHAR *)Win32AllocPoolZInit(*(unsigned __int16 *)(a1 + 84), 1819440195LL);
            if ( !v9 )
            {
              return (unsigned __int32)-1073741670;
            }
          }
          *v9 = ValueCaps.ReportID;
          if ( (int)InteractiveControlDevice::SendDeviceIOControl(
                      (InteractiveControlDevice *)a1,
                      0xB0192u,
                      0LL,
                      0LL,
                      v9,
                      *(unsigned __int16 *)(a1 + 84),
                      0LL) >= 0 )
          {
            if ( v44 )
            {
              memset_0(&v47, 0, sizeof(v47));
              v41[0] = 1;
              HidP_GetSpecificValueCaps(HidP_Feature, 0xEu, 0, 0x20u, &v47, v41, *(PHIDP_PREPARSED_DATA *)(a1 + 256));
              HidP_SetUsageValue(
                HidP_Feature,
                0xEu,
                v47.LinkCollection,
                0x20u,
                v12,
                *(PHIDP_PREPARSED_DATA *)(a1 + 256),
                v9,
                *(unsigned __int16 *)(a1 + 84));
            }
            if ( HidP_SetUsageValue(
                   HidP_Feature,
                   1u,
                   ValueCaps.LinkCollection,
                   0x48u,
                   LogicalMin,
                   *(PHIDP_PREPARSED_DATA *)(a1 + 256),
                   v9,
                   *(unsigned __int16 *)(a1 + 84)) >= 0
              && (int)InteractiveControlDevice::SendDeviceIOControl(
                        (InteractiveControlDevice *)a1,
                        0xB0191u,
                        v9,
                        *(unsigned __int16 *)(a1 + 84),
                        0LL,
                        0,
                        0LL) >= 0 )
            {
              *((_DWORD *)v21 + 31) = LogicalMin;
            }
          }
        }
        ScaledComponentValue = InteractiveControlParser::GetScaledComponentValue(
                                 (struct tagINTERACTIVECTRL_COMPONENT_ENTRY *)v21,
                                 1);
        v32 = v44;
        *((_DWORD *)v21 + 28) = ScaledComponentValue;
        if ( v32 )
        {
          *(_DWORD *)(a1 + 60) = *v32;
        }
        v20 = v21;
      }
      if ( *((_DWORD *)InteractiveControlManager::Instance(v25, v24) + 21) )
      {
        if ( v5 )
        {
          v35 = v5;
        }
        else
        {
          v35 = *((_DWORD *)v21 + 28);
        }
        *((_DWORD *)v21 + 28) = v35;
      }
      if ( *((_DWORD *)InteractiveControlManager::Instance(v34, v33) + 31) )
      {
        if ( *((_DWORD *)InteractiveControlManager::Instance(v37, v36) + 31) == 1 )
        {
LABEL_55:
          v38 = *((_DWORD *)v21 + 28);
          goto LABEL_57;
        }
        v38 = 1;
      }
      else
      {
        v38 = v42;
        if ( !v42 )
        {
          goto LABEL_55;
        }
      }
LABEL_57:
      *((_DWORD *)v20 + 27) = v38;
      v17 = (const char *)(a1 + 184);
      v19 = v45;
      v18 = v39;
      *((_DWORD *)v21 + 26) = 0;
    }
  }
  if ( v9 )
  {
    Win32FreePool(v9);
  }
  return v4;
}
