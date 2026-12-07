/*
 * XREFs of RaBuildHwFirmwareGetInfoBufferForMiniport
 * Callers:
 *     RaidAdapterHwFirmwareDownloadIoctl
 *     RaidAdapterHwFirmwareGetInfoIoctl
 * Callees:
 *     RaidLogAllocationFailure
 */

__int64 __fastcall RaBuildHwFirmwareGetInfoBufferForMiniport(_QWORD *a1, __int64 a2, _QWORD *a3, _DWORD *a4)
{
  __int64 v4; // rdi
  unsigned int v6; // esi
  __int64 v9; // rbp
  char *Pool2; // rax
  _DWORD *v11; // rbx
  int v12; // eax
  __int64 result; // rax

  v4 = a1[8];
  v6 = 0;
  if ( *(_DWORD *)v4 == 1431193940 )
  {
    v9 = *(_QWORD *)(v4 + 24);
  }
  else
  {
    v9 = a1[8];
  }
  if ( *(_DWORD *)v4 != 1431193940 )
  {
    v4 = 0LL;
  }
  Pool2 = (char *)ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x110uLL, 'rSaR');
  v11 = Pool2;
  if ( Pool2 )
  {
    *(_DWORD *)Pool2 = 28;
    *((_DWORD *)Pool2 + 4) = 1771392;
    *(_QWORD *)(Pool2 + 4) = 0x455241574D524946LL;
    if ( v4 )
    {
      v12 = *(_DWORD *)(v4 + 1392);
    }
    else
    {
      v12 = *(_DWORD *)(v9 + 4188);
    }
    v11[3] = v12;
    v11[6] = 244;
    v11[7] = 1;
    v11[9] = 1;
    v11[11] = 56;
    v11[10] = v4 == 0;
    v11[8] = 24;
    v11[12] = 216;
    v11[14] = 2;
    v11[15] = 24;
  }
  else
  {
    RaidLogAllocationFailure(a1, 64LL, 272LL, 1918067026, 0x80000000);
    v6 = -1073741670;
  }
  result = v6;
  *a3 = v11;
  *a4 = 272;
  return result;
}
