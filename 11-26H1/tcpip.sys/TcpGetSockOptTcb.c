/*
 * XREFs of TcpGetSockOptTcb
 * Callers:
 *     TcpTlConnectionIoControlEndpointCalloutRoutine
 * Callees:
 *     __security_check_cookie
 *     AleInspectQueryOriginalDestination
 *     Feature_5988_5730__private_IsEnabledDeviceUsageNoInline
 *     InetDereferenceNextHopAf
 *     InetQueryPathInfoAf
 *     InetQuerySessionInformationAf
 *     InetSetSockAddr
 *     memset
 *     SOCKADDR_SIZE
 *     TcpGetSoLevelOption
 *     TcpGetTcpLevelOption
 */

__int64 __fastcall TcpGetSockOptTcb(
        unsigned __int8 *SpinLock,
        int a2,
        unsigned int a3,
        bool *a4,
        unsigned __int64 a5,
        _QWORD *a6)
{
  KIRQL v10; // bp
  int OriginalDestination; // ebx
  int v12; // eax
  int TcpLevelOption; // eax
  int v14; // eax
  int IsEnabledDeviceUsageNoInline; // eax
  bool v16; // zf
  __int64 v17; // rbx
  volatile signed __int64 *v18; // rdx
  __int16 v19; // si
  UCHAR v20; // al
  __int64 v21; // rdx
  __int64 v22; // r9
  char v23; // r10
  __int64 v24; // r9
  _QWORD v26[18]; // [rsp+40h] [rbp-D8h] BYREF

  v10 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)SpinLock);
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
      v12 = *((_DWORD *)SpinLock + 44);
      goto LABEL_26;
    }
    TcpLevelOption = TcpGetTcpLevelOption((__int64)(SpinLock + 760), a3, a4, a5, a6);
LABEL_59:
    OriginalDestination = TcpLevelOption;
    goto LABEL_60;
  }
  if ( a2 == 0xFFFF && a3 == 12293 )
  {
    if ( a5 < 4 )
    {
      goto LABEL_4;
    }
    v14 = SpinLock[795] >> 6;
    goto LABEL_25;
  }
  if ( (Feature_5988_5730__private_featureState & 0x10) != 0 )
  {
    IsEnabledDeviceUsageNoInline = Feature_5988_5730__private_featureState & 1;
  }
  else
  {
    IsEnabledDeviceUsageNoInline = Feature_5988_5730__private_IsEnabledDeviceUsageNoInline();
  }
  if ( IsEnabledDeviceUsageNoInline )
  {
    if ( a2 == 0xFFFF )
    {
      if ( a3 == 12304 )
      {
        if ( !a5 )
        {
          goto LABEL_4;
        }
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
                       (__int64)(SpinLock + 760),
                       **(_DWORD ***)(**((_QWORD **)SpinLock + 4) + 8LL),
                       a3,
                       a4,
                       a5,
                       a6);
    goto LABEL_59;
  }
  if ( a2 != 41 )
  {
    if ( !a2 )
    {
      v16 = a3 == 73;
      goto LABEL_31;
    }
    if ( (a2 != 65531 || a3 != 12303) && (a2 != 65530 || a3 != 12303) )
    {
      goto LABEL_58;
    }
    if ( (*((_DWORD *)SpinLock + 30) & 8) != 0 )
    {
      v19 = 23;
    }
    else
    {
      v19 = *(_WORD *)(*((_QWORD *)SpinLock + 3) + 24LL);
    }
    if ( *((int *)SpinLock + 28) < 4 || !*((_QWORD *)SpinLock + 4) )
    {
      OriginalDestination = -1073741811;
      goto LABEL_60;
    }
    v20 = SOCKADDR_SIZE(v19);
    if ( a5 < v20 )
    {
      goto LABEL_4;
    }
    if ( (v23 & 1) != 0 )
    {
      if ( (*((_DWORD *)SpinLock + 202) & 0x100000) != 0 )
      {
        OriginalDestination = AleInspectQueryOriginalDestination(*((_QWORD *)SpinLock + 113), v21, a4, v20);
LABEL_56:
        *a6 = SOCKADDR_SIZE(v19);
        goto LABEL_60;
      }
      InetSetSockAddr(
        v19,
        (_DWORD)v21 != 0,
        (__int64)a4,
        *(IN6_ADDR **)(v22 + 16),
        *(_DWORD *)(v22 + 8),
        *((_WORD *)SpinLock + 59));
    }
    else
    {
      OriginalDestination = AleInspectQueryOriginalDestination(*((_QWORD *)SpinLock + 113), v21, a4, v20);
      if ( OriginalDestination >= 0 )
      {
        goto LABEL_56;
      }
      v24 = *(_QWORD *)(**((_QWORD **)SpinLock + 4) + 16LL);
      InetSetSockAddr(
        v19,
        (*((_DWORD *)SpinLock + 30) & 8) != 0,
        (__int64)a4,
        *(IN6_ADDR **)v24,
        *(_DWORD *)(v24 + 8),
        *((_WORD *)SpinLock + 58));
    }
    OriginalDestination = 0;
    goto LABEL_56;
  }
  if ( a3 == 27 )
  {
    if ( a5 < 4 )
    {
      goto LABEL_4;
    }
    v14 = SpinLock[794] >> 1;
LABEL_25:
    v12 = v14 & 1;
LABEL_26:
    *(_DWORD *)a4 = v12;
    *a6 = 4LL;
    goto LABEL_27;
  }
  v16 = a3 == 72;
LABEL_31:
  if ( !v16 )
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
                       a6);
    goto LABEL_59;
  }
  if ( a5 < 4 )
  {
    goto LABEL_4;
  }
  if ( *((_DWORD *)SpinLock + 28) == 4 && (v17 = *((_QWORD *)SpinLock + 4)) != 0 )
  {
    memset(v26, 0, 0x88uLL);
    OriginalDestination = InetQueryPathInfoAf(
                            *((_QWORD *)SpinLock + 3),
                            v17,
                            *((_QWORD *)SpinLock + 114),
                            (__int64)v26,
                            0LL);
    if ( OriginalDestination >= 0 )
    {
      v18 = (volatile signed __int64 *)v26[14];
      *(_DWORD *)a4 = HIDWORD(v26[3]);
      *a6 = 4LL;
      if ( v18 )
      {
        InetDereferenceNextHopAf(*((_QWORD *)SpinLock + 3), v18);
      }
    }
  }
  else
  {
    OriginalDestination = -1073741504;
  }
LABEL_60:
  KeReleaseSpinLock((PKSPIN_LOCK)SpinLock, v10);
  return (unsigned int)OriginalDestination;
}
