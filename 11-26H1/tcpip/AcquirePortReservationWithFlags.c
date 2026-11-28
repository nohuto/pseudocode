/*
 * XREFs of AcquirePortReservationWithFlags @ 0x1400F2EB8
 * Callers:
 *     UdpPortReservationWorkQueueRoutine @ 0x1400F2CA0 (UdpPortReservationWorkQueueRoutine.c)
 *     TcpPortReservationWorkQueueRoutine @ 0x1400F3300 (TcpPortReservationWorkQueueRoutine.c)
 *     InetPortPoolInitializeInformationObjects @ 0x14015DA80 (InetPortPoolInitializeInformationObjects.c)
 *     InetSetAllPortExclusionGrantingParameters @ 0x14015E100 (InetSetAllPortExclusionGrantingParameters.c)
 *     InetSetAllPortReservationGrantingParameters @ 0x14015E5E0 (InetSetAllPortReservationGrantingParameters.c)
 * Callees:
 *     FindExclusion @ 0x1400F3770 (FindExclusion.c)
 *     PtClientReservePortRange @ 0x1400F4D50 (PtClientReservePortRange.c)
 *     CreateExclusion @ 0x1401395A8 (CreateExclusion.c)
 *     DeleteExclusionByToken @ 0x14013AD88 (DeleteExclusionByToken.c)
 *     McTemplateK0qqqqhhx_EtwWriteTransfer @ 0x140151EF4 (McTemplateK0qqqqhhx_EtwWriteTransfer.c)
 *     TraceVailGuestPortFailure @ 0x140154308 (TraceVailGuestPortFailure.c)
 *     Feature_1490698553__private_IsEnabledDeviceUsageNoInline @ 0x14015CFB4 (Feature_1490698553__private_IsEnabledDeviceUsageNoInline.c)
 *     McTemplateK0qqhhx_EtwWriteTransfer @ 0x14015E8A0 (McTemplateK0qqhhx_EtwWriteTransfer.c)
 *     __security_check_cookie @ 0x1401C5A80 (__security_check_cookie.c)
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
  unsigned int v9; // r12d
  unsigned __int16 v10; // bx
  bool v11; // di
  unsigned __int16 Exclusion; // r15
  __int16 v13; // cx
  int v14; // edx
  int v15; // ecx
  int v16; // r8d
  char ProcessSequenceNumber; // r13
  unsigned int ProcessId; // r9d
  int IsEnabledDeviceUsageNoInline; // eax
  int v20; // ebx
  __int64 v21; // rax
  unsigned int v22; // eax
  _WORD v24[2]; // [rsp+50h] [rbp-51h] BYREF
  int v25; // [rsp+54h] [rbp-4Dh]
  __int64 v26; // [rsp+58h] [rbp-49h] BYREF
  int v27; // [rsp+60h] [rbp-41h]
  unsigned int v28; // [rsp+64h] [rbp-3Dh]
  __int64 v29; // [rsp+68h] [rbp-39h]
  __int64 ProcessStartKey; // [rsp+70h] [rbp-31h]
  __int64 v31; // [rsp+78h] [rbp-29h]
  _WORD *v32; // [rsp+80h] [rbp-21h]
  _WORD v33[2]; // [rsp+88h] [rbp-19h] BYREF
  int Flink; // [rsp+8Ch] [rbp-15h]
  int v35; // [rsp+90h] [rbp-11h]
  __int16 v36; // [rsp+120h] [rbp+7Fh]

  v7 = a6;
  v9 = a3;
  v32 = a2;
  v10 = __ROR2__(*a2, 8);
  v29 = a4;
  v31 = (__int64)a6;
  v26 = 0LL;
  ProcessStartKey = -1LL;
  if ( a3 && v10 + (unsigned int)a3 <= 0x10000 )
  {
    v11 = v10 == 0;
    KeEnterCriticalRegion();
    ExAcquireResourceExclusiveLite(Resource, 1u);
    v28 = a7;
    Exclusion = CreateExclusion(Resource, a7, v10, v9, v29, Process, a6);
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
          v21 = FindExclusion(Resource[1].SharedWaiters, *v7);
          *(_QWORD *)(v21 + 32) = v26;
          ExReleaseResourceLite(Resource);
          KeLeaveCriticalRegion();
          break;
        }
        if ( byte_140236821 < 0 )
        {
          if ( Process )
          {
            ProcessSequenceNumber = PsGetProcessSequenceNumber(Process);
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
          v7 = (_QWORD *)v31;
        }
        if ( (Feature_1490698553__private_featureState & 0x10) != 0 )
          IsEnabledDeviceUsageNoInline = Feature_1490698553__private_featureState & 1;
        else
          IsEnabledDeviceUsageNoInline = Feature_1490698553__private_IsEnabledDeviceUsageNoInline();
        if ( IsEnabledDeviceUsageNoInline )
        {
          KeEnterCriticalRegion();
          ExAcquireResourceExclusiveLite(Resource, 1u);
          DeleteExclusionByToken(Resource, *v7, Process, &v26);
          ExReleaseResourceLite(Resource);
          KeLeaveCriticalRegion();
        }
        else
        {
          DeleteExclusionByToken(Resource, *v7, Process, &v26);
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
        Exclusion = CreateExclusion(Resource, v28, 0LL, v9, v29, Process, v7);
        ExReleaseResourceLite(Resource);
        KeLeaveCriticalRegion();
        v13 = v36;
        if ( !Exclusion )
          goto LABEL_22;
      }
      v20 = 0;
      *v32 = __ROR2__(Exclusion, 8);
    }
    else
    {
LABEL_22:
      if ( v10 )
        v20 = -1073741757;
      else
        v20 = -1073741303;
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
    TraceVailGuestPortFailure(
      (_DWORD)Process,
      Resource[1].SystemResourcesList.Flink,
      Exclusion,
      (unsigned __int16)v9,
      v20,
      1);
  if ( byte_140236821 < 0 )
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
      (unsigned int)MICROSOFT_TCPIP_PROVIDER_Context,
      (unsigned int)&TCP_GLOBAL_PORT_RESERVATION_V1,
      (unsigned int)&MICROSOFT_TCPIP_PROVIDER,
      v22,
      v20,
      Exclusion,
      v9,
      ProcessStartKey);
  }
  return (unsigned int)v20;
}
