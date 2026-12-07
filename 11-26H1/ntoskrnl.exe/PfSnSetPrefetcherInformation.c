/*
 * XREFs of PfSnSetPrefetcherInformation
 * Callers:
 *     NtSetSystemInformation
 * Callees:
 *     __security_check_cookie
 *     memset_0
 *     PfpProcessScenarioPhase
 *     PfSnAppLaunchScenarioControl
 *     PfSnBeginBootPhase
 *     PfSnOperationProcess
 *     PfSnPrefetchCacheEntryUpdate
 *     ProbeForRead
 *     RtlCopyFromUser
 *     RtlCopyVolatileMemory
 *     RtlReadULongFromUser
 *     SeSinglePrivilegeCheck
 */

__int64 __fastcall PfSnSetPrefetcherInformation(__int64 a1, volatile void *a2, int a3, KPROCESSOR_MODE a4)
{
  int v7; // ecx
  int v8; // ebx
  int v10; // eax
  bool v11; // sf
  unsigned int ULongFromUser; // esi
  __int128 Destination; // [rsp+20h] [rbp-108h] BYREF
  volatile void *Address[2]; // [rsp+30h] [rbp-F8h]
  unsigned int v15; // [rsp+40h] [rbp-E8h]
  __int64 v16; // [rsp+48h] [rbp-E0h]
  __int64 v17; // [rsp+50h] [rbp-D8h]
  __int64 v18; // [rsp+58h] [rbp-D0h]
  __int64 v19; // [rsp+60h] [rbp-C8h]
  __int128 v20; // [rsp+68h] [rbp-C0h] BYREF
  _DWORD v21[3]; // [rsp+78h] [rbp-B0h] BYREF
  __int128 v22; // [rsp+84h] [rbp-A4h]
  int v23; // [rsp+94h] [rbp-94h]
  __int64 v24; // [rsp+98h] [rbp-90h] BYREF
  int v25; // [rsp+A0h] [rbp-88h]
  _DWORD v26[20]; // [rsp+B0h] [rbp-78h] BYREF

  Destination = 0LL;
  *(_OWORD *)Address = 0LL;
  v24 = 0LL;
  v25 = 0;
  memset_0(v26, 0, 0x48uLL);
  v20 = 0LL;
  if ( a3 != 32 )
  {
    return (unsigned int)-1073741820;
  }
  if ( a4 )
  {
    RtlCopyFromUser(&Destination, a2, 0x20uLL);
  }
  else
  {
    RtlCopyVolatileMemory(&Destination, a2, 0x20uLL);
  }
  if ( (_QWORD)Destination != 0x6B75684300000001LL )
  {
    return (unsigned int)-1073741811;
  }
  if ( DWORD2(Destination) > 8 || (v7 = 296, !_bittest(&v7, DWORD2(Destination))) )
  {
    if ( !SeSinglePrivilegeCheck(SeProfileSingleProcessPrivilege, a4) )
    {
      return (unsigned int)-1073741790;
    }
  }
  if ( DWORD2(Destination) != 3 )
  {
    switch ( DWORD2(Destination) )
    {
      case 5:
        if ( LODWORD(Address[1]) != 12 )
        {
          return (unsigned int)-1073741811;
        }
        if ( a4 )
        {
          v18 = 1LL;
          ProbeForRead(Address[0], 1uLL, 4u);
          RtlCopyFromUser(&v24, Address[0], 0xCuLL);
        }
        else
        {
          RtlCopyVolatileMemory(&v24, Address[0], 0xCuLL);
        }
        v10 = PfSnOperationProcess((__int64)&v24);
        break;
      case 6:
        if ( LODWORD(Address[1]) == 72 )
        {
          if ( a4 )
          {
            v17 = 1LL;
            ProbeForRead(Address[0], 1uLL, 4u);
            RtlCopyFromUser(v26, Address[0], 0x48uLL);
          }
          else
          {
            RtlCopyVolatileMemory(v26, Address[0], 0x48uLL);
          }
          if ( v26[0] == 2 )
          {
            PfSnPrefetchCacheEntryUpdate((__int64)v26);
            return 0;
          }
          return (unsigned int)-1073741811;
        }
        return (unsigned int)-1073741306;
      case 8:
        if ( LODWORD(Address[1]) != 16 )
        {
          return (unsigned int)-1073741306;
        }
        if ( a4 )
        {
          v16 = 1LL;
          ProbeForRead(Address[0], 1uLL, 8u);
          RtlCopyFromUser(&v20, Address[0], 0x10uLL);
        }
        else
        {
          RtlCopyVolatileMemory(&v20, Address[0], 0x10uLL);
        }
        v10 = PfSnAppLaunchScenarioControl((__int64)&v20, a4);
        break;
      default:
        return (unsigned int)-1073741821;
    }
    v8 = v10;
    v11 = v10 < 0;
LABEL_25:
    if ( v11 )
    {
      return (unsigned int)v8;
    }
    return 0;
  }
  if ( LODWORD(Address[1]) != 4 )
  {
    return (unsigned int)-1073741811;
  }
  if ( a4 )
  {
    v19 = 1LL;
    ProbeForRead(Address[0], 1uLL, 4u);
    ULongFromUser = RtlReadULongFromUser((unsigned int *)Address[0]);
  }
  else
  {
    ULongFromUser = *(_DWORD *)Address[0];
  }
  v15 = ULongFromUser;
  if ( ULongFromUser == 2 || !a4 )
  {
    v8 = PfSnBeginBootPhase(ULongFromUser);
    if ( ULongFromUser == 2 )
    {
      v22 = 0LL;
      v23 = 0;
      v21[0] = 4;
      v21[1] = 4;
      v21[2] = 1;
      PfpProcessScenarioPhase((__int64)v21, a4);
    }
    v11 = v8 < 0;
    goto LABEL_25;
  }
  return (unsigned int)-1073741790;
}
