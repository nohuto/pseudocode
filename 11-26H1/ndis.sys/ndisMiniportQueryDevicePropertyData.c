/*
 * XREFs of ?ndisMiniportQueryDevicePropertyData@@YAJPEAU_NDIS_MINIPORT_BLOCK@@AEBU_DEVPROPKEY@@PEAPEA_W@Z
 * Callers:
 *     ?ndisAddDevice@@_Y2PAGENPNP@@AJPEAUNDIS_MINIPORT_CREATION_CONFIG@@PEAPEAX@Z
 * Callees:
 *     ??$MakeSizedPoolPtr@_W@@YA?AV?$unique_ptr@_WU?$KFreePool@_W@@@wistd@@K_K@Z
 *     ?reset@?$unique_ptr@U_UNICODE_STRING@@U?$KFreePool@U_UNICODE_STRING@@@@@wistd@@QEAAXPEAU_UNICODE_STRING@@@Z
 *     WPP_RECORDER_SF_qq
 *     WPP_RECORDER_SF_qql
 */

__int64 __fastcall ndisMiniportQueryDevicePropertyData(
        struct _NDIS_MINIPORT_BLOCK *a1,
        const struct _DEVPROPKEY *a2,
        wchar_t **a3)
{
  _DEVICE_OBJECT *PhysicalDeviceObject; // rbp
  __int64 v6; // rdx
  unsigned __int32 DevicePropertyData; // ebx
  __int64 result; // rax
  wchar_t *v9; // rbx
  NTSTATUS v10; // edi
  size_t v11; // rdi
  PDEVPROPTYPE Type; // [rsp+38h] [rbp-30h]
  PDEVPROPTYPE Typea; // [rsp+38h] [rbp-30h]
  ULONG v14; // [rsp+70h] [rbp+8h] BYREF
  const struct _DEVPROPKEY *RequiredSize; // [rsp+78h] [rbp+10h] BYREF
  PVOID Data; // [rsp+80h] [rbp+18h] BYREF

  RequiredSize = a2;
  *a3 = 0LL;
  PhysicalDeviceObject = a1->PhysicalDeviceObject;
  LODWORD(RequiredSize) = 0;
  v14 = 0;
  DevicePropertyData = IoGetDevicePropertyData(
                         PhysicalDeviceObject,
                         &DEVPKEY_Device_InstanceId,
                         0,
                         0,
                         0,
                         0LL,
                         (PULONG)&RequiredSize,
                         &v14);
  if ( (int)(DevicePropertyData + 0x80000000) < 0 || DevicePropertyData == -1073741789 )
  {
    if ( (unsigned int)RequiredSize < 2 || ((unsigned __int8)RequiredSize & 1) != 0 )
    {
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        WPP_RECORDER_SF_qq(
          WPP_GLOBAL_Control->AutoLogContext,
          2u,
          0xDu,
          0x16u,
          (LPGUID)&WPP_901e3e1acd0b36a9ab86c452924f7c21_Traceguids,
          a1,
          PhysicalDeviceObject);
      }
      return 3221225534LL;
    }
    else
    {
      MakeSizedPoolPtr<wchar_t>(&Data, v6, (unsigned int)RequiredSize);
      v9 = (wchar_t *)Data;
      if ( Data )
      {
        v10 = IoGetDevicePropertyData(
                PhysicalDeviceObject,
                &DEVPKEY_Device_InstanceId,
                0,
                0,
                (ULONG)RequiredSize,
                Data,
                (PULONG)&RequiredSize,
                &v14);
        if ( v10 >= 0 )
        {
          if ( v14 == 18 || v14 == 25 )
          {
            v11 = (unsigned __int64)(unsigned int)RequiredSize >> 1;
            if ( v11 - 1 == wcsnlen(v9, v11) )
            {
              result = 0LL;
              *a3 = v9;
            }
            else
            {
              if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
              {
                WPP_RECORDER_SF_qq(
                  WPP_GLOBAL_Control->AutoLogContext,
                  2u,
                  0xDu,
                  0x1Au,
                  (LPGUID)&WPP_901e3e1acd0b36a9ab86c452924f7c21_Traceguids,
                  a1,
                  PhysicalDeviceObject);
              }
              wistd::unique_ptr<_UNICODE_STRING,KFreePool<_UNICODE_STRING>>::reset(&Data, 0LL);
              return 3221225534LL;
            }
          }
          else
          {
            if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
            {
              LODWORD(Typea) = v14;
              WPP_RECORDER_SF_qql(
                WPP_GLOBAL_Control->AutoLogContext,
                2u,
                0xDu,
                0x19u,
                (LPGUID)&WPP_901e3e1acd0b36a9ab86c452924f7c21_Traceguids,
                a1,
                PhysicalDeviceObject,
                Typea);
            }
            wistd::unique_ptr<_UNICODE_STRING,KFreePool<_UNICODE_STRING>>::reset(&Data, 0LL);
            return 3221225485LL;
          }
        }
        else
        {
          if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          {
            LODWORD(Typea) = v10;
            WPP_RECORDER_SF_qql(
              WPP_GLOBAL_Control->AutoLogContext,
              2u,
              0xDu,
              0x18u,
              (LPGUID)&WPP_901e3e1acd0b36a9ab86c452924f7c21_Traceguids,
              a1,
              PhysicalDeviceObject,
              Typea);
          }
          wistd::unique_ptr<_UNICODE_STRING,KFreePool<_UNICODE_STRING>>::reset(&Data, 0LL);
          return (unsigned int)v10;
        }
      }
      else
      {
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          WPP_RECORDER_SF_qq(
            WPP_GLOBAL_Control->AutoLogContext,
            2u,
            0xDu,
            0x17u,
            (LPGUID)&WPP_901e3e1acd0b36a9ab86c452924f7c21_Traceguids,
            a1,
            PhysicalDeviceObject);
        }
        wistd::unique_ptr<_UNICODE_STRING,KFreePool<_UNICODE_STRING>>::reset(&Data, 0LL);
        return 3221225626LL;
      }
    }
  }
  else
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      LODWORD(Type) = DevicePropertyData;
      WPP_RECORDER_SF_qql(
        WPP_GLOBAL_Control->AutoLogContext,
        2u,
        0xDu,
        0x15u,
        (LPGUID)&WPP_901e3e1acd0b36a9ab86c452924f7c21_Traceguids,
        a1,
        PhysicalDeviceObject,
        Type);
    }
    return DevicePropertyData;
  }
  return result;
}
