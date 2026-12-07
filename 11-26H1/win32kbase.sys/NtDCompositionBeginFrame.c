/*
 * XREFs of NtDCompositionBeginFrame
 * Callers:
 *     <none>
 * Callees:
 *     ?BeginFrame@CConnection@DirectComposition@@QEAAJAEBUCOMPOSITION_FRAME_INFO@@PEA_K@Z
 *     ?ReferenceHandle@CConnection@DirectComposition@@SAJPEAUHDCOMPOSITIONCONNECTION__@@PEAPEAV12@@Z
 *     ?Release@CConnection@DirectComposition@@QEAAKXZ
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     EtwTraceDCompBeginFrameEvent
 *     memset
 *     RtlCopyFromUser
 *     RtlCopyToUser
 *     UserIsCurrentProcessDwm
 */

__int64 __fastcall NtDCompositionBeginFrame(
        struct HDCOMPOSITIONCONNECTION__ *a1,
        volatile void *Source,
        volatile void *Destination)
{
  __int64 v6; // rdx
  __int64 v7; // rcx
  __int64 v8; // r8
  signed int v10; // ebx
  unsigned __int64 v11; // rax
  unsigned int v12; // ecx
  __int64 v13; // r8
  __int64 v14; // rcx
  struct DirectComposition::CConnection *v15; // [rsp+28h] [rbp-190h] BYREF
  unsigned __int64 Sourcea[4]; // [rsp+30h] [rbp-188h] BYREF
  _OWORD Destinationa[10]; // [rsp+50h] [rbp-168h] BYREF
  _OWORD v18[10]; // [rsp+F0h] [rbp-C8h] BYREF

  Sourcea[1] = (unsigned __int64)a1;
  Sourcea[2] = (unsigned __int64)Destination;
  v15 = 0LL;
  memset(v18, 0, 0x98uLL);
  Sourcea[0] = 0LL;
  if ( !UserIsCurrentProcessDwm(v7, v6, v8) )
  {
    return 3221225506LL;
  }
  if ( Source )
  {
    memset(Destinationa, 0, 0x98uLL);
    RtlCopyFromUser(Destinationa, Source, 0x98uLL);
    v18[0] = Destinationa[0];
    v18[1] = Destinationa[1];
    v18[2] = Destinationa[2];
    v18[3] = Destinationa[3];
    v18[4] = Destinationa[4];
    v18[5] = Destinationa[5];
    v18[6] = Destinationa[6];
    v18[7] = Destinationa[7];
    v18[8] = Destinationa[8];
    *(_QWORD *)&v18[9] = *(_QWORD *)&Destinationa[9];
    v10 = 0;
    if ( *((_QWORD *)&Destinationa[8] + 1) )
    {
      v11 = 8LL * LODWORD(Destinationa[9]);
      Sourcea[3] = v11;
      v12 = -1;
      if ( v11 <= 0xFFFFFFFF )
      {
        v12 = 8 * LODWORD(Destinationa[9]);
      }
      v10 = v11 > 0xFFFFFFFF ? 0xC0000095 : 0;
      if ( v11 <= 0xFFFFFFFF )
      {
        ProbeForRead(*((volatile void **)&Destinationa[8] + 1), v12, 8u);
      }
    }
    else if ( LODWORD(Destinationa[9]) )
    {
      v10 = -1073741811;
    }
  }
  else
  {
    v10 = -1073741811;
  }
  KeEnterCriticalRegion();
  if ( v10 >= 0 )
  {
    v10 = DirectComposition::CConnection::ReferenceHandle(a1, &v15);
    if ( v10 >= 0 )
    {
      EtwTraceDCompBeginFrameEvent((__int64)a1, *(__int64 *)&v18[2], v13);
      v10 = DirectComposition::CConnection::BeginFrame(v15, (const struct COMPOSITION_FRAME_INFO *)v18, Sourcea);
    }
  }
  if ( Destination )
  {
    RtlCopyToUser(Destination, Sourcea, 8uLL);
  }
  else
  {
    v10 = -1073741811;
  }
  if ( v10 < 0 )
  {
    if ( Sourcea[0] )
    {
      v14 = *((_QWORD *)v15 + 24);
      if ( v14 )
      {
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v14 + 24LL))(v14);
      }
    }
  }
  if ( v15 )
  {
    DirectComposition::CConnection::Release(v15);
  }
  KeLeaveCriticalRegion();
  return (unsigned int)v10;
}
