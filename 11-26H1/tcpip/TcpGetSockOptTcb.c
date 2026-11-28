/*
 * XREFs of TcpGetSockOptTcb @ 0x1400C4C2C
 * Callers:
 *     TcpTlConnectionIoControlEndpointCalloutRoutine @ 0x1400C34A0 (TcpTlConnectionIoControlEndpointCalloutRoutine.c)
 * Callees:
 *     SOCKADDR_SIZE @ 0x140038930 (SOCKADDR_SIZE.c)
 *     InetDereferenceNextHopAf @ 0x140039800 (InetDereferenceNextHopAf.c)
 *     InetQueryPathInfoAf @ 0x14003ABA0 (InetQueryPathInfoAf.c)
 *     InetSetSockAddr @ 0x1400C53C0 (InetSetSockAddr.c)
 *     TcpGetTcpLevelOption @ 0x1400E28D0 (TcpGetTcpLevelOption.c)
 *     InetQuerySessionInformationAf @ 0x1400E2B00 (InetQuerySessionInformationAf.c)
 *     TcpGetSoLevelOption @ 0x1401007B0 (TcpGetSoLevelOption.c)
 *     Feature_5988_5730__private_IsEnabledDeviceUsageNoInline @ 0x14015C83C (Feature_5988_5730__private_IsEnabledDeviceUsageNoInline.c)
 *     AleInspectQueryOriginalDestination @ 0x140174A80 (AleInspectQueryOriginalDestination.c)
 *     __security_check_cookie @ 0x1401C5A80 (__security_check_cookie.c)
 *     memset @ 0x1401C60C0 (memset.c)
 */

__int64 __fastcall TcpGetSockOptTcb(
        unsigned __int8 *SpinLock,
        int a2,
        int a3,
        _BYTE *a4,
        unsigned __int64 a5,
        _QWORD *a6)
{
  __int64 v10; // rdx
  __int64 v11; // rcx
  KIRQL v12; // bp
  __int64 v13; // r8
  int OriginalDestination; // ebx
  int v15; // eax
  int TcpLevelOption; // eax
  int v17; // eax
  int IsEnabledDeviceUsageNoInline; // eax
  bool v19; // zf
  __int64 v20; // rbx
  volatile signed __int64 *v21; // rdx
  ADDRESS_FAMILY v22; // si
  UCHAR v23; // al
  __int64 v24; // rdx
  __int64 v25; // r9
  char v26; // r10
  bool v27; // zf
  int v28; // eax
  __int64 v29; // r9
  __int64 *v30; // r9
  __int16 v32; // [rsp+28h] [rbp-F0h]
  _QWORD v33[18]; // [rsp+40h] [rbp-D8h] BYREF

  v12 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)SpinLock);
  if ( a2 == 6 )
  {
    if ( a3 == 4 )
    {
      if ( a5 < 4 )
      {
LABEL_4:
        OriginalDestination = -1073741306;
        goto LABEL_60;
      }
      v15 = *((_DWORD *)SpinLock + 44);
      goto LABEL_26;
    }
    TcpLevelOption = TcpGetTcpLevelOption((int)SpinLock + 760, a3, (_DWORD)a4, a5, (__int64)a6);
LABEL_59:
    OriginalDestination = TcpLevelOption;
    goto LABEL_60;
  }
  if ( a2 == 0xFFFF && a3 == 12293 )
  {
    if ( a5 < 4 )
      goto LABEL_4;
    v17 = SpinLock[795] >> 6;
    goto LABEL_25;
  }
  if ( (Feature_5988_5730__private_featureState & 0x10) != 0 )
    IsEnabledDeviceUsageNoInline = Feature_5988_5730__private_featureState & 1;
  else
    IsEnabledDeviceUsageNoInline = Feature_5988_5730__private_IsEnabledDeviceUsageNoInline(v11, v10, v13);
  if ( IsEnabledDeviceUsageNoInline )
  {
    if ( a2 == 0xFFFF )
    {
      if ( a3 == 12304 )
      {
        if ( !a5 )
          goto LABEL_4;
        *a4 = SpinLock[802];
        *a6 = 1LL;
LABEL_27:
        OriginalDestination = 0;
        goto LABEL_60;
      }
      goto LABEL_20;
    }
  }
  else if ( a2 == 0xFFFF )
  {
LABEL_20:
    TcpLevelOption = TcpGetSoLevelOption(
                       (int)SpinLock + 760,
                       **(_QWORD **)(**((_QWORD **)SpinLock + 4) + 8LL),
                       a3,
                       (_DWORD)a4,
                       a5,
                       (__int64)a6);
    goto LABEL_59;
  }
  if ( a2 != 41 )
  {
    if ( !a2 )
    {
      v19 = a3 == 73;
      goto LABEL_31;
    }
    if ( (a2 != 65531 || a3 != 12303) && (a2 != 65530 || a3 != 12303) )
      goto LABEL_58;
    if ( (*((_DWORD *)SpinLock + 30) & 8) != 0 )
      v22 = 23;
    else
      v22 = *(_WORD *)(*((_QWORD *)SpinLock + 3) + 24LL);
    if ( *((int *)SpinLock + 28) < 4 || !*((_QWORD *)SpinLock + 4) )
    {
      OriginalDestination = -1073741811;
      goto LABEL_60;
    }
    v23 = SOCKADDR_SIZE(v22);
    if ( a5 < v23 )
      goto LABEL_4;
    if ( (v26 & 1) != 0 )
    {
      if ( (*((_DWORD *)SpinLock + 202) & 0x100000) != 0 )
      {
        OriginalDestination = AleInspectQueryOriginalDestination(*((_QWORD *)SpinLock + 113), v24, a4, v23);
LABEL_56:
        *a6 = SOCKADDR_SIZE(v22);
        goto LABEL_60;
      }
      v27 = (_DWORD)v24 == 0;
      v32 = *((_WORD *)SpinLock + 59);
      v28 = *(_DWORD *)(v25 + 8);
      v29 = *(_QWORD *)(v25 + 16);
    }
    else
    {
      OriginalDestination = AleInspectQueryOriginalDestination(*((_QWORD *)SpinLock + 113), v24, a4, v23);
      if ( OriginalDestination >= 0 )
        goto LABEL_56;
      v27 = (*((_DWORD *)SpinLock + 30) & 8) == 0;
      v32 = *((_WORD *)SpinLock + 58);
      v30 = *(__int64 **)(**((_QWORD **)SpinLock + 4) + 16LL);
      v28 = *((_DWORD *)v30 + 2);
      v29 = *v30;
    }
    LOBYTE(v24) = !v27;
    InetSetSockAddr(v22, v24, (_DWORD)a4, v29, v28, v32);
    OriginalDestination = 0;
    goto LABEL_56;
  }
  if ( a3 == 27 )
  {
    if ( a5 < 4 )
      goto LABEL_4;
    v17 = SpinLock[794] >> 1;
LABEL_25:
    v15 = v17 & 1;
LABEL_26:
    *(_DWORD *)a4 = v15;
    *a6 = 4LL;
    goto LABEL_27;
  }
  v19 = a3 == 72;
LABEL_31:
  if ( !v19 )
  {
LABEL_58:
    TcpLevelOption = InetQuerySessionInformationAf(
                       *((_QWORD *)SpinLock + 3),
                       *((_QWORD *)SpinLock + 114),
                       **(_QWORD **)(**((_QWORD **)SpinLock + 4) + 8LL),
                       a2,
                       a3,
                       (__int64)a4,
                       a5,
                       (__int64)a6);
    goto LABEL_59;
  }
  if ( a5 < 4 )
    goto LABEL_4;
  if ( *((_DWORD *)SpinLock + 28) == 4 && (v20 = *((_QWORD *)SpinLock + 4)) != 0 )
  {
    memset(v33, 0, 0x88uLL);
    OriginalDestination = InetQueryPathInfoAf(
                            *((_QWORD *)SpinLock + 3),
                            v20,
                            *((_QWORD *)SpinLock + 114),
                            (__int64)v33,
                            0LL);
    if ( OriginalDestination >= 0 )
    {
      v21 = (volatile signed __int64 *)v33[14];
      *(_DWORD *)a4 = HIDWORD(v33[3]);
      *a6 = 4LL;
      if ( v21 )
        InetDereferenceNextHopAf(*((_QWORD *)SpinLock + 3), v21);
    }
  }
  else
  {
    OriginalDestination = -1073741504;
  }
LABEL_60:
  KeReleaseSpinLock((PKSPIN_LOCK)SpinLock, v12);
  return (unsigned int)OriginalDestination;
}
