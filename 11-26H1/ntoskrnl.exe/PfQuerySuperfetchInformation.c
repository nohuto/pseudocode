/*
 * XREFs of PfQuerySuperfetchInformation
 * Callers:
 *     ExpQuerySystemInformation
 * Callees:
 *     __security_check_cookie
 *     EtwTiLogSyscallUsage
 *     MmLogQueryCombineStats
 *     PfGetCompletedTrace
 *     PfLockSharedAcquire
 *     PfLockSharedRelease
 *     PfpMemoryListQuery
 *     PfpMemoryRangesQuery
 *     PfpPfnPrioRequest
 *     PfpPrivSourceEnum
 *     PfpQueryFileExtentsRequest
 *     PfpQueryGpuUtilization
 *     PfpQueryScenarioInformation
 *     PfpVirtualQuery
 *     ProbeForWrite
 *     RtlCopyFromUser
 *     RtlCopyToUser
 *     RtlCopyVolatileMemory
 *     RtlReadULongFromUser
 *     RtlWriteULongToUser
 *     SeSinglePrivilegeCheck
 */

__int64 __fastcall PfQuerySuperfetchInformation(
        __int64 a1,
        volatile void *a2,
        int a3,
        KPROCESSOR_MODE a4,
        unsigned int *a5)
{
  int v6; // ecx
  int v7; // eax
  unsigned int v8; // edx
  unsigned int v9; // ebx
  _DWORD *v12; // rsi
  int ULongFromUser; // eax
  _DWORD *v14; // rcx
  _DWORD *v15; // rcx
  __int128 Destination; // [rsp+20h] [rbp-A8h] BYREF
  volatile void *Address[2]; // [rsp+30h] [rbp-98h]
  int v18; // [rsp+40h] [rbp-88h]
  __int128 Source; // [rsp+48h] [rbp-80h] BYREF
  _OWORD v20[2]; // [rsp+58h] [rbp-70h] BYREF
  __int128 v21; // [rsp+78h] [rbp-50h] BYREF
  __int128 v22; // [rsp+88h] [rbp-40h]

  memset(v20, 0, 28);
  DWORD2(Source) = 0;
  *(_QWORD *)&Source = 0LL;
  v21 = 0LL;
  v22 = 0LL;
  if ( a3 != 32 )
  {
    return (unsigned int)-1073741820;
  }
  Destination = 0LL;
  *(_OWORD *)Address = 0LL;
  if ( a4 )
  {
    RtlCopyFromUser(&Destination, a2, 0x20uLL);
  }
  else
  {
    RtlCopyVolatileMemory(&Destination, a2, 0x20uLL);
  }
  if ( (_QWORD)Destination != 0x6B7568430000002DLL )
  {
    return (unsigned int)-1073741811;
  }
  if ( DWORD2(Destination) > 0x1C || (v6 = 268501248, !_bittest(&v6, DWORD2(Destination))) )
  {
    if ( !SeSinglePrivilegeCheck(SeProfileSingleProcessPrivilege, a4) )
    {
      return (unsigned int)-1073741790;
    }
  }
  if ( SDWORD2(Destination) > 16 )
  {
    switch ( DWORD2(Destination) )
    {
      case 0x11:
        v7 = PfpMemoryRangesQuery((__int64)&Destination, a4, a5);
        v8 = 21;
        goto LABEL_15;
      case 0x14:
        if ( LODWORD(Address[1]) != 16 )
        {
          return (unsigned int)-1073741306;
        }
        Source = 0LL;
        if ( a4 )
        {
          ProbeForWrite(Address[0], 0x10uLL, 8u);
          RtlCopyFromUser(&Source, Address[0], 0x10uLL);
        }
        else
        {
          RtlCopyVolatileMemory(&Source, Address[0], 0x10uLL);
        }
        if ( (_DWORD)Source == 1 )
        {
          v9 = 0;
          *((_QWORD *)&Source + 1) = unk_140E675C0;
          if ( a4 )
          {
            RtlCopyToUser(Address[0], &Source, 0x10uLL);
          }
          else
          {
            RtlCopyVolatileMemory(Address[0], &Source, 0x10uLL);
          }
          *a5 = 16;
        }
        else
        {
          return (unsigned int)-1073741735;
        }
        return v9;
      case 0x17:
        return (unsigned int)PfpVirtualQuery((__int64)&Destination, a4, a5);
      case 0x18:
        if ( LODWORD(Address[1]) != 16 )
        {
          return (unsigned int)-1073741306;
        }
        v9 = 0;
        MmLogQueryCombineStats(0LL, 0LL, &v21);
        if ( a4 )
        {
          ProbeForWrite(Address[0], 0x10uLL, 4u);
        }
        v12 = Address[0];
        if ( a4 )
        {
          ULongFromUser = RtlReadULongFromUser((unsigned int *)Address[0]);
        }
        else
        {
          ULongFromUser = *(_DWORD *)Address[0];
        }
        if ( ULongFromUser == 1 )
        {
          v14 = v12 + 1;
          if ( a4 )
          {
            RtlWriteULongToUser(v14, SDWORD1(v21));
          }
          else
          {
            *v14 = DWORD1(v21);
          }
          v15 = v12 + 2;
          if ( a4 )
          {
            RtlWriteULongToUser(v15, SDWORD2(v22));
          }
          else
          {
            *v15 = DWORD2(v22);
          }
          if ( a4 )
          {
            RtlWriteULongToUser(v12 + 3, SHIDWORD(v22));
          }
          else
          {
            v12[3] = HIDWORD(v22);
          }
        }
        else
        {
          v9 = -1073741811;
          v18 = -1073741811;
        }
        return v9;
      case 0x1B:
        return (unsigned int)PfpQueryFileExtentsRequest((__int64)&Destination, a4, a5);
      case 0x1C:
        return (unsigned int)PfpQueryGpuUtilization((__int64)&Destination, a4, a5);
      default:
        return (unsigned int)-1073741821;
    }
  }
  if ( DWORD2(Destination) == 16 )
  {
    v7 = PfpMemoryListQuery((__int64)&Destination, a4, a5);
    v8 = 20;
    goto LABEL_15;
  }
  if ( DWORD2(Destination) == 1 )
  {
    return (unsigned int)PfGetCompletedTrace((_WORD *)Address[0], (unsigned int)Address[1], a4, a5);
  }
  if ( DWORD2(Destination) != 2 )
  {
    if ( DWORD2(Destination) == 6 )
    {
      v7 = PfpPfnPrioRequest((__int64)&Destination, a4, a5);
      v8 = 18;
LABEL_15:
      v9 = v7;
      EtwTiLogSyscallUsage(v7, v8);
      return v9;
    }
    if ( DWORD2(Destination) == 8 )
    {
      v7 = PfpPrivSourceEnum((struct _KTHREAD *)&Destination, a4, a5);
      v8 = 19;
      goto LABEL_15;
    }
    if ( DWORD2(Destination) != 9 )
    {
      if ( DWORD2(Destination) == 12 )
      {
        return (unsigned int)PfpQueryScenarioInformation((__int64)&Destination, a4, a5);
      }
      return (unsigned int)-1073741821;
    }
    v9 = 0;
    if ( LODWORD(Address[1]) == 4 )
    {
      if ( a4 )
      {
        ProbeForWrite(Address[0], 4uLL, 4u);
        RtlCopyToUser(Address[0], &xmmword_140F14668, 4uLL);
      }
      else
      {
        RtlCopyVolatileMemory(Address[0], &xmmword_140F14668, 4uLL);
      }
      *a5 = 4;
      return v9;
    }
    return (unsigned int)-1073741306;
  }
  if ( LODWORD(Address[1]) != 28 )
  {
    return (unsigned int)-1073741306;
  }
  v9 = 0;
  PfLockSharedAcquire((struct _KTHREAD *)&qword_140E67448);
  v20[0] = xmmword_140E67294;
  *(_OWORD *)((char *)v20 + 12) = *(__int128 *)((char *)&xmmword_140E67294 + 12);
  PfLockSharedRelease((volatile signed __int64 *)&qword_140E67448);
  if ( a4 )
  {
    ProbeForWrite(Address[0], 0x1CuLL, 4u);
    RtlCopyToUser(Address[0], v20, 0x1CuLL);
  }
  else
  {
    RtlCopyVolatileMemory(Address[0], v20, 0x1CuLL);
  }
  *a5 = 28;
  return v9;
}
