/*
 * XREFs of ndisWMIDispatch
 * Callers:
 *     ?ndisWMIIrpDispatch@@YAJPEAU_DEVICE_OBJECT@@PEAU_IRP@@@Z
 * Callees:
 *     ?ndisWmiChangeSingleInstance@@YAJPEAU_NDIS_MINIPORT_BLOCK@@PEAU_NDIS_GUID@@QEAUtagWNODE_SINGLE_INSTANCE@@@Z
 *     ?ndisWmiExecuteMethod@@YAJPEAU_NDIS_MINIPORT_BLOCK@@PEAU_NDIS_GUID@@PEAUtagWNODE_METHOD_ITEM@@KPEAK@Z
 *     ?ndisWmiGetGuid@@YAJPEAPEAU_NDIS_GUID@@PEAU_NDIS_MINIPORT_BLOCK@@PEAU_GUID@@H@Z
 *     ?ndisWmiQueryAllData@@YAJPEAU_NDIS_MINIPORT_BLOCK@@PEAU_NDIS_GUID@@PEAU_GUID@@PEAUtagWNODE_ALL_DATA@@KPEAK@Z
 *     ?ndisWmiQuerySingleInstance@@YAJPEAU_NDIS_MINIPORT_BLOCK@@PEAU_NDIS_GUID@@PEAUtagWNODE_SINGLE_INSTANCE@@KPEAK@Z
 *     _guard_dispatch_icall
 *     ndisWmiEnableEvents
 *     ndisWmiRegister
 *     WPP_RECORDER_SF_q
 *     WPP_RECORDER_SF_qL
 *     WPP_RECORDER_SF_qq
 */

NTSTATUS __fastcall ndisWMIDispatch(__int64 a1, struct _NDIS_MINIPORT_BLOCK *a2, _IRP *a3)
{
  _IO_STACK_LOCATION *CurrentStackLocation; // rbx
  unsigned int v4; // r14d
  struct _GUID *FileName; // r15
  unsigned int LowPart; // r13d
  struct tagWNODE_ALL_DATA *Parameters; // r12
  int v11; // eax
  int v12; // ebx
  unsigned __int64 v13; // rax
  NTSTATUS result; // eax
  _IO_STACK_LOCATION *v15; // rcx
  __int64 (__fastcall *v16)(__int64, _IRP *); // rax
  unsigned __int16 v17; // r9
  unsigned int Flags; // eax
  char v19[8]; // [rsp+30h] [rbp-48h]
  unsigned int v20; // [rsp+88h] [rbp+10h] BYREF
  struct _NDIS_GUID *v21; // [rsp+90h] [rbp+18h] BYREF

  CurrentStackLocation = a3->Tail.Overlay.CurrentStackLocation;
  v4 = 0;
  FileName = (struct _GUID *)CurrentStackLocation->Parameters.QueryDirectory.FileName;
  LowPart = CurrentStackLocation->Parameters.Read.ByteOffset.LowPart;
  Parameters = (struct tagWNODE_ALL_DATA *)CurrentStackLocation->Parameters.CreatePipe.Parameters;
  v20 = 0;
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_qq(
      WPP_GLOBAL_Control->AutoLogContext,
      4u,
      0x12u,
      0x49u,
      (LPGUID)&WPP_016ec685c1db3aefc7ddcf22ff746e69_Traceguids,
      a2,
      a3);
  }
  if ( a2->Header.Type == 17 )
  {
    if ( CurrentStackLocation->Parameters.WMI.ProviderId == a1 )
    {
      switch ( CurrentStackLocation->MinorFunction )
      {
        case 0u:
          if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          {
            WPP_RECORDER_SF_q(
              WPP_GLOBAL_Control->AutoLogContext,
              4u,
              0x12u,
              0x4Bu,
              (LPGUID)&WPP_016ec685c1db3aefc7ddcf22ff746e69_Traceguids,
              a2);
          }
          v11 = ndisWmiQueryAllData(a2, 0LL, FileName, Parameters, LowPart, &v20);
          goto LABEL_9;
        case 1u:
          if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          {
            WPP_RECORDER_SF_q(
              WPP_GLOBAL_Control->AutoLogContext,
              4u,
              0x12u,
              0x4Cu,
              (LPGUID)&WPP_016ec685c1db3aefc7ddcf22ff746e69_Traceguids,
              a2);
          }
          v11 = ndisWmiQuerySingleInstance(a2, 0LL, (struct tagWNODE_SINGLE_INSTANCE *)Parameters, LowPart, &v20);
          goto LABEL_9;
        case 2u:
          if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          {
            WPP_RECORDER_SF_q(
              WPP_GLOBAL_Control->AutoLogContext,
              4u,
              0x12u,
              0x4Du,
              (LPGUID)&WPP_016ec685c1db3aefc7ddcf22ff746e69_Traceguids,
              a2);
          }
          v11 = ndisWmiChangeSingleInstance(a2, 0LL, (struct tagWNODE_SINGLE_INSTANCE *const)Parameters);
          goto LABEL_9;
        case 3u:
          if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          {
            goto LABEL_30;
          }
          v17 = 78;
          goto LABEL_29;
        case 4u:
          if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          {
            WPP_RECORDER_SF_q(
              WPP_GLOBAL_Control->AutoLogContext,
              4u,
              0x12u,
              0x50u,
              (LPGUID)&WPP_016ec685c1db3aefc7ddcf22ff746e69_Traceguids,
              a2);
          }
          v11 = ndisWmiEnableEvents((__int64)a2, FileName);
          goto LABEL_9;
        case 5u:
          if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          {
            WPP_RECORDER_SF_q(
              WPP_GLOBAL_Control->AutoLogContext,
              4u,
              0x12u,
              0x51u,
              (LPGUID)&WPP_016ec685c1db3aefc7ddcf22ff746e69_Traceguids,
              a2);
          }
          v21 = 0LL;
          if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          {
            WPP_RECORDER_SF_q(
              WPP_GLOBAL_Control->AutoLogContext,
              4u,
              0x12u,
              0x46u,
              (LPGUID)&WPP_016ec685c1db3aefc7ddcf22ff746e69_Traceguids,
              a2);
          }
          ndisWmiGetGuid(&v21, a2, FileName, 0);
          if ( v21 )
          {
            Flags = v21->Flags;
            if ( (Flags & 2) != 0 )
            {
              v12 = 0;
              v21->Flags = Flags & 0x7FFFFFFF;
            }
            else
            {
              v12 = -1073741808;
            }
          }
          else
          {
            if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
            {
              WPP_RECORDER_SF_q(
                WPP_GLOBAL_Control->AutoLogContext,
                2u,
                0x12u,
                0x47u,
                (LPGUID)&WPP_016ec685c1db3aefc7ddcf22ff746e69_Traceguids,
                a2);
            }
            v12 = -1073741811;
          }
          if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          {
            *(_DWORD *)v19 = v12;
            WPP_RECORDER_SF_qL(
              WPP_GLOBAL_Control->AutoLogContext,
              4u,
              0x12u,
              0x48u,
              (LPGUID)&WPP_016ec685c1db3aefc7ddcf22ff746e69_Traceguids,
              a2,
              *(_QWORD *)v19);
          }
          goto LABEL_10;
        case 6u:
          if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          {
            goto LABEL_30;
          }
          v17 = 82;
          goto LABEL_29;
        case 7u:
          if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          {
            goto LABEL_30;
          }
          v17 = 83;
LABEL_29:
          WPP_RECORDER_SF_q(
            WPP_GLOBAL_Control->AutoLogContext,
            4u,
            0x12u,
            v17,
            (LPGUID)&WPP_016ec685c1db3aefc7ddcf22ff746e69_Traceguids,
            a2);
LABEL_30:
          v12 = -1073741637;
          a3->IoStatus.Status = -1073741637;
          goto LABEL_59;
        case 8u:
          if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          {
            WPP_RECORDER_SF_q(
              WPP_GLOBAL_Control->AutoLogContext,
              4u,
              0x12u,
              0x4Au,
              (LPGUID)&WPP_016ec685c1db3aefc7ddcf22ff746e69_Traceguids,
              a2);
          }
          v11 = ndisWmiRegister(a2, (__int64)FileName, (int *)Parameters, LowPart, &v20);
          goto LABEL_9;
        case 9u:
          if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          {
            WPP_RECORDER_SF_q(
              WPP_GLOBAL_Control->AutoLogContext,
              4u,
              0x12u,
              0x4Fu,
              (LPGUID)&WPP_016ec685c1db3aefc7ddcf22ff746e69_Traceguids,
              a2);
          }
          v11 = ndisWmiExecuteMethod(a2, 0LL, (struct tagWNODE_METHOD_ITEM *)Parameters, LowPart, &v20);
LABEL_9:
          v12 = v11;
LABEL_10:
          a3->IoStatus.Status = v12;
          if ( v12 == -1073741789 )
          {
            v13 = v20;
          }
          else
          {
            if ( v12 >= 0 )
            {
              v4 = v20;
            }
LABEL_59:
            v13 = v4;
          }
          a3->IoStatus.Information = v13;
          IofCompleteRequest(a3, 0);
          if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          {
            *(_DWORD *)v19 = v12;
            WPP_RECORDER_SF_qL(
              WPP_GLOBAL_Control->AutoLogContext,
              4u,
              0x12u,
              0x55u,
              (LPGUID)&WPP_016ec685c1db3aefc7ddcf22ff746e69_Traceguids,
              a2,
              *(_QWORD *)v19);
          }
          result = v12;
          break;
        default:
          if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          {
            *(_DWORD *)v19 = CurrentStackLocation->MinorFunction;
            WPP_RECORDER_SF_qL(
              WPP_GLOBAL_Control->AutoLogContext,
              4u,
              0x12u,
              0x54u,
              (LPGUID)&WPP_016ec685c1db3aefc7ddcf22ff746e69_Traceguids,
              a2,
              *(_QWORD *)v19);
          }
          v12 = -1073741808;
          a3->IoStatus.Status = -1073741808;
          goto LABEL_59;
      }
    }
    else
    {
      ++a3->CurrentLocation;
      ++a3->Tail.Overlay.CurrentStackLocation;
      return IofCallDriver(a2->NextDeviceObject, a3);
    }
    return result;
  }
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_qq(
      WPP_GLOBAL_Control->AutoLogContext,
      4u,
      0xBu,
      0x1Du,
      (LPGUID)&WPP_4bc082d991c03ff0ff9226de53e2d85a_Traceguids,
      a1,
      a3);
  }
  v15 = a3->Tail.Overlay.CurrentStackLocation;
  if ( a2->Header.Type == 17 )
  {
    if ( v15->MajorFunction != 18 )
    {
      v4 = -1073741637;
    }
    goto LABEL_65;
  }
  if ( a2->Header.Type != 9
    || (v16 = (__int64 (__fastcall *)(__int64, _IRP *))*((_QWORD *)&a2->Reserved28 + v15->MajorFunction)) == 0LL )
  {
    v4 = -1073741637;
LABEL_65:
    a3->IoStatus.Status = v4;
    IofCompleteRequest(a3, 2);
    goto LABEL_21;
  }
  v4 = v16(a1, a3);
LABEL_21:
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_qq(
      WPP_GLOBAL_Control->AutoLogContext,
      4u,
      0xBu,
      0x1Eu,
      (LPGUID)&WPP_4bc082d991c03ff0ff9226de53e2d85a_Traceguids,
      a1,
      a3);
  }
  return v4;
}
