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
  __int64 v11; // r8
  __int64 v12; // r9
  __int64 v13; // rcx
  ULONG v14; // r13d
  struct InteractiveControlManager *v15; // rax
  struct InteractiveControlManager *v16; // rax
  __int64 v17; // rcx
  const char *v19; // rdx
  NTSTATUS v20; // ecx
  const char *v21; // rax
  const char *v22; // rsi
  char *v23; // rbx
  const char *v24; // r8
  NTSTATUS SpecificValueCaps; // eax
  __int64 v26; // rdx
  __int64 v27; // rcx
  __int64 v28; // r8
  __int64 v29; // r9
  __int64 v30; // r8
  ULONG LogicalMin; // esi
  __int64 v32; // rax
  int ScaledComponentValue; // eax
  _DWORD *v34; // rsi
  __int64 v35; // rdx
  __int64 v36; // rcx
  __int64 v37; // r8
  __int64 v38; // r9
  int v39; // eax
  __int64 v40; // rdx
  __int64 v41; // rcx
  __int64 v42; // r8
  __int64 v43; // r9
  int v44; // eax
  NTSTATUS v45; // [rsp+40h] [rbp-C0h] BYREF
  USHORT ValueCapsLength; // [rsp+44h] [rbp-BCh] BYREF
  USHORT v47[2]; // [rsp+48h] [rbp-B8h] BYREF
  int v48; // [rsp+4Ch] [rbp-B4h] BYREF
  const char *v49; // [rsp+50h] [rbp-B0h] BYREF
  _DWORD *v50; // [rsp+58h] [rbp-A8h]
  const char *v51; // [rsp+60h] [rbp-A0h] BYREF
  _HIDP_VALUE_CAPS ValueCaps; // [rsp+70h] [rbp-90h] BYREF
  _HIDP_VALUE_CAPS v53; // [rsp+C0h] [rbp-40h] BYREF

  v4 = 0;
  v48 = a3;
  v5 = a3;
  v45 = a2;
  v50 = a4;
  ValueCapsLength = 1;
  v9 = 0LL;
  memset_0(&ValueCaps, 0, sizeof(ValueCaps));
  v13 = 2LL;
  v14 = 2;
  if ( !a4 || *a4 )
  {
LABEL_7:
    if ( !*(_DWORD *)(a1 + 64) && *((_DWORD *)InteractiveControlManager::Instance(v13, v10, v11, v12) + 29) )
    {
      v5 = *((_DWORD *)InteractiveControlManager::Instance(v17, v10, v11, v12) + 27);
    }
    goto LABEL_10;
  }
  if ( !*(_DWORD *)(a1 + 64) )
  {
    v15 = InteractiveControlManager::Instance(2LL, v10, v11, v12);
    v13 = 2LL;
    if ( !*((_DWORD *)v15 + 21) )
    {
      v16 = InteractiveControlManager::Instance(2LL, v10, v11, v12);
      v13 = 3LL;
      if ( *((_DWORD *)v16 + 25) )
      {
        v14 = 3;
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
      v5 = (v5 << 8) / *((_DWORD *)InteractiveControlManager::Instance(0LL, v10, v11, v12) + 35);
    }
    else if ( a2 != 4 )
    {
      return 3221225659LL;
    }
  }
  v19 = (const char *)(a1 + 184);
  v20 = a2;
  v21 = *(const char **)(a1 + 184);
  while ( 1 )
  {
    v22 = v21;
    if ( v21 == v19 )
    {
      break;
    }
    v23 = (char *)v21;
    v24 = v21;
    v21 = *(const char **)v21;
    v51 = v21;
    if ( *((_DWORD *)v23 + 4) == v20 )
    {
      SpecificValueCaps = HidP_GetSpecificValueCaps(
                            HidP_Feature,
                            1u,
                            *((_WORD *)v24 + 15),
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
            v48 = *((_DWORD *)v23 + 28);
            v45 = SpecificValueCaps;
            v51 = "Failed to updated device resolution multiplier. Keeping existing actual resolution.";
            _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
              (__int64)&dword_1403B0B68,
              byte_14037ECA7,
              v28,
              v29,
              &v51,
              (__int64)&v45,
              (__int64)&v48);
          }
          break;
        }
        if ( (unsigned int)dword_1403B0B68 > 4 )
        {
          v49 = "Device does not support resolution multiplier. Falling back to OS based scaling.";
          _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>>(
            (__int64)&dword_1403B0B68,
            byte_14037ECF1,
            0LL,
            0LL,
            &v49);
        }
        v4 = 0;
      }
      else
      {
        if ( !*((_DWORD *)InteractiveControlManager::Instance(v27, v26, v28, v29) + 21)
          && (v30 = v5 * (__int64)*((int *)v23 + 30)) != 0
          && v5 )
        {
          LogicalMin = ValueCaps.LogicalMin;
          v32 = *((int *)v23 + 29) / v30;
          if ( (int)v32 >= ValueCaps.LogicalMin )
          {
            LogicalMin = *((int *)v23 + 29) / v30;
            if ( (int)v32 > ValueCaps.LogicalMax )
            {
              LogicalMin = ValueCaps.LogicalMax;
            }
          }
        }
        else
        {
          LogicalMin = ValueCaps.LogicalMax;
        }
        if ( *((_DWORD *)v23 + 31) != LogicalMin || v50 && *v50 != *(_DWORD *)(a1 + 60) )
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
            if ( v50 )
            {
              memset_0(&v53, 0, sizeof(v53));
              v47[0] = 1;
              HidP_GetSpecificValueCaps(HidP_Feature, 0xEu, 0, 0x20u, &v53, v47, *(PHIDP_PREPARSED_DATA *)(a1 + 256));
              HidP_SetUsageValue(
                HidP_Feature,
                0xEu,
                v53.LinkCollection,
                0x20u,
                v14,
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
              *((_DWORD *)v23 + 31) = LogicalMin;
            }
          }
        }
        ScaledComponentValue = InteractiveControlParser::GetScaledComponentValue(
                                 (struct tagINTERACTIVECTRL_COMPONENT_ENTRY *)v23,
                                 1);
        v34 = v50;
        *((_DWORD *)v23 + 28) = ScaledComponentValue;
        if ( v34 )
        {
          *(_DWORD *)(a1 + 60) = *v34;
        }
        v22 = v23;
      }
      if ( *((_DWORD *)InteractiveControlManager::Instance(v27, v26, v28, v29) + 21) )
      {
        if ( v5 )
        {
          v39 = v5;
        }
        else
        {
          v39 = *((_DWORD *)v23 + 28);
        }
        *((_DWORD *)v23 + 28) = v39;
      }
      if ( *((_DWORD *)InteractiveControlManager::Instance(v36, v35, v37, v38) + 31) )
      {
        if ( *((_DWORD *)InteractiveControlManager::Instance(v41, v40, v42, v43) + 31) == 1 )
        {
LABEL_55:
          v44 = *((_DWORD *)v23 + 28);
          goto LABEL_57;
        }
        v44 = 1;
      }
      else
      {
        v44 = v48;
        if ( !v48 )
        {
          goto LABEL_55;
        }
      }
LABEL_57:
      *((_DWORD *)v22 + 27) = v44;
      v19 = (const char *)(a1 + 184);
      v21 = v51;
      v20 = v45;
      *((_DWORD *)v23 + 26) = 0;
    }
  }
  if ( v9 )
  {
    Win32FreePool(v9);
  }
  return v4;
}
