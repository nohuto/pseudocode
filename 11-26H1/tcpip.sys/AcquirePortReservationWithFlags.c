/*
 * XREFs of AcquirePortReservationWithFlags
 * Callers:
 *     InetPortPoolInitializeInformationObjects
 *     InetSetAllPortExclusionGrantingParameters
 *     InetSetAllPortReservationGrantingParameters
 *     TcpPortReservationWorkQueueRoutine
 *     UdpPortReservationWorkQueueRoutine
 * Callees:
 *     __security_check_cookie
 *     CreateExclusion
 *     DeleteExclusionByToken
 *     Feature_1490698553__private_IsEnabledDeviceUsageNoInline
 *     FindExclusion
 *     McTemplateK0qqhhx_EtwWriteTransfer
 *     McTemplateK0qqqqhhx_EtwWriteTransfer
 *     PtClientReservePortRange
 *     TraceVailGuestPortFailure
 */

__int64 __fastcall AcquirePortReservationWithFlags(
        PERESOURCE Resource,
        _WORD *a2,
        unsigned __int16 a3,
        __int64 a4,
        PEPROCESS Process,
        _QWORD *a6,
        unsigned __int16 a7)
{
  _QWORD *v7; // r13
  ULONG v9; // r12d
  unsigned __int16 v10; // bx
  bool v11; // di
  unsigned __int16 Exclusion; // r15
  unsigned __int16 v13; // cx
  __int64 v14; // rdx
  __int64 v15; // rcx
  __int64 v16; // r8
  char ProcessSequenceNumber; // r13
  int ProcessId; // r9d
  int IsEnabledDeviceUsageNoInline; // eax
  int v20; // ebx
  __int64 *v21; // rax
  int v22; // eax
  unsigned __int16 v24[2]; // [rsp+50h] [rbp-51h] BYREF
  int v25; // [rsp+54h] [rbp-4Dh]
  __int64 v26; // [rsp+58h] [rbp-49h] BYREF
  int v27; // [rsp+60h] [rbp-41h]
  int v28; // [rsp+64h] [rbp-3Dh]
  __int64 v29; // [rsp+68h] [rbp-39h]
  ULONGLONG ProcessStartKey; // [rsp+70h] [rbp-31h]
  _QWORD *v31; // [rsp+78h] [rbp-29h]
  _WORD *v32; // [rsp+80h] [rbp-21h]
  unsigned __int16 v33[2]; // [rsp+88h] [rbp-19h] BYREF
  int Flink; // [rsp+8Ch] [rbp-15h]
  int v35; // [rsp+90h] [rbp-11h]
  unsigned __int16 v36; // [rsp+120h] [rbp+7Fh]

  v7 = a6;
  v9 = a3;
  v32 = a2;
  v10 = __ROR2__(*a2, 8);
  v29 = a4;
  v31 = a6;
  v26 = 0LL;
  ProcessStartKey = -1LL;
  if ( a3 && v10 + (unsigned int)a3 <= 0x10000 )
  {
    v11 = v10 == 0;
    KeEnterCriticalRegion();
    ExAcquireResourceExclusiveLite(Resource, 1u);
    v28 = a7;
    Exclusion = CreateExclusion((__int64)Resource, a7, v10, v9, v29, (__int64)Process, a6);
    ExReleaseResourceLite(Resource);
    KeLeaveCriticalRegion();
    if ( Exclusion )
    {
      v13 = a7 & 0x10;
      v25 = 1;
      v36 = v13;
      while ( PortTrackerEnabled )
      {
        v24[0] = 0;
        v33[0] = Exclusion;
        v33[1] = Exclusion + v9 - 1;
        Flink = (int)Resource[1].SystemResourcesList.Flink;
        v35 = 2 - (v13 != 0);
        v27 = PtClientReservePortRange(v33, &v26, v24);
        if ( !v27 )
        {
          KeEnterCriticalRegion();
          ExAcquireResourceExclusiveLite(Resource, 1u);
          v21 = FindExclusion((__int64 *)Resource[1].SharedWaiters, *v7);
          v21[4] = v26;
          ExReleaseResourceLite(Resource);
          KeLeaveCriticalRegion();
          break;
        }
        if ( unk_140236821 < 0 )
        {
          if ( Process )
          {
            ProcessSequenceNumber = PsGetProcessSequenceNumber((__int64)Process);
            ProcessId = (unsigned int)PsGetProcessId(Process);
          }
          else
          {
            ProcessId = -1;
            ProcessSequenceNumber = -1;
          }
          McTemplateK0qqqqhhx_EtwWriteTransfer(
            v15,
            v14,
            v16,
            ProcessId,
            v27,
            v35,
            (char)Resource[1].SystemResourcesList.Flink,
            Exclusion,
            v9,
            ProcessSequenceNumber);
          v7 = v31;
        }
        if ( (Feature_1490698553__private_featureState & 0x10) != 0 )
        {
          IsEnabledDeviceUsageNoInline = Feature_1490698553__private_featureState & 1;
        }
        else
        {
          IsEnabledDeviceUsageNoInline = Feature_1490698553__private_IsEnabledDeviceUsageNoInline();
        }
        if ( IsEnabledDeviceUsageNoInline )
        {
          KeEnterCriticalRegion();
          ExAcquireResourceExclusiveLite(Resource, 1u);
          DeleteExclusionByToken((RTL_BITMAP *)Resource, *v7, (__int64)Process, &v26);
          ExReleaseResourceLite(Resource);
          KeLeaveCriticalRegion();
        }
        else
        {
          DeleteExclusionByToken((RTL_BITMAP *)Resource, *v7, (__int64)Process, &v26);
        }
        if ( v10 )
        {
          v20 = -1073741757;
          goto LABEL_30;
        }
        if ( !v24[0] || v25 == 3 )
        {
          v20 = -1073741303;
          goto LABEL_30;
        }
        ++v25;
        KeEnterCriticalRegion();
        ExAcquireResourceExclusiveLite(Resource, 1u);
        Exclusion = CreateExclusion((__int64)Resource, v28, 0, v9, v29, (__int64)Process, v7);
        ExReleaseResourceLite(Resource);
        KeLeaveCriticalRegion();
        v13 = v36;
        if ( !Exclusion )
        {
          goto LABEL_22;
        }
      }
      v20 = 0;
      *v32 = __ROR2__(Exclusion, 8);
    }
    else
    {
LABEL_22:
      if ( v10 )
      {
        v20 = -1073741757;
      }
      else
      {
        v20 = -1073741303;
      }
    }
  }
  else
  {
    Exclusion = v10;
    v11 = 0;
    v20 = -1073741811;
  }
LABEL_30:
  if ( TcpipIsVailGuest && v20 < 0 && !v11 )
  {
    TraceVailGuestPortFailure((__int64)Process, (int)Resource[1].SystemResourcesList.Flink, Exclusion, v9, v20, 1);
  }
  if ( unk_140236821 < 0 )
  {
    if ( Process )
    {
      ProcessStartKey = PsGetProcessStartKey(Process);
      v22 = (unsigned int)PsGetProcessId(Process);
    }
    else
    {
      v22 = -1;
    }
    McTemplateK0qqhhx_EtwWriteTransfer(
      MICROSOFT_TCPIP_PROVIDER_Context,
      &TCP_GLOBAL_PORT_RESERVATION_V1,
      &MICROSOFT_TCPIP_PROVIDER,
      v22,
      v20,
      Exclusion,
      v9,
      ProcessStartKey);
  }
  return (unsigned int)v20;
}
