/*
 * XREFs of EtwpBuildNotificationPacket
 * Callers:
 *     EtwpEnableGuid
 *     EtwpNotifyDisallowedGuidChange
 *     SendCaptureStateNotificationsWorker
 * Callees:
 *     EtwpCopySchematizedFilters
 *     EtwpGetSchematizedFilterSize
 *     ExAllocatePool2
 *     memmove
 */

__int64 __fastcall EtwpBuildNotificationPacket(__int64 a1, _OWORD *a2, __int16 a3, _QWORD *a4)
{
  int SchematizedFilterSize; // eax
  int v9; // esi
  unsigned int v10; // ebp
  _DWORD *Pool2; // rax
  _DWORD *v12; // rsi
  unsigned int v13; // ebx
  int v15; // r12d
  PVOID v16; // rax
  _DWORD *v17; // rax

  SchematizedFilterSize = EtwpGetSchematizedFilterSize(a1, a3);
  v9 = SchematizedFilterSize;
  if ( !SchematizedFilterSize )
  {
    if ( a2 )
    {
      v10 = *((_DWORD *)a2 + 1);
      *a4 = 0LL;
      Pool2 = ExAllocatePool2(POOL_FLAG_PAGED, v10, 'DwtE');
      v12 = Pool2;
      if ( Pool2 )
      {
        v13 = 0;
        memmove(Pool2, a2, v10);
        v12[2] = 1;
        *a4 = v12;
        return v13;
      }
    }
    else
    {
      v17 = ExAllocatePool2(POOL_FLAG_PAGED, 0x78uLL, 'DwtE');
      if ( v17 )
      {
        v17[2] = 1;
        v17[1] = 120;
        v13 = 0;
        *a4 = v17;
        return v13;
      }
    }
    return (unsigned int)-1073741801;
  }
  v15 = SchematizedFilterSize + 136;
  v16 = ExAllocatePool2(POOL_FLAG_PAGED, (unsigned int)(SchematizedFilterSize + 136), 'DwtE');
  if ( !v16 )
  {
    return (unsigned int)-1073741801;
  }
  v13 = 0;
  *((_DWORD *)v16 + 2) = 1;
  if ( a2 )
  {
    *(_OWORD *)v16 = *a2;
    *((_OWORD *)v16 + 1) = a2[1];
    *((_OWORD *)v16 + 2) = a2[2];
    *((_OWORD *)v16 + 3) = a2[3];
    *((_OWORD *)v16 + 4) = a2[4];
    *((_OWORD *)v16 + 5) = a2[5];
    *((_OWORD *)v16 + 6) = a2[6];
    *((_QWORD *)v16 + 14) = *((_QWORD *)a2 + 14);
  }
  *((_DWORD *)v16 + 29) = 1;
  *((_DWORD *)v16 + 2) = 1;
  *((_DWORD *)v16 + 1) = v15;
  *((_DWORD *)v16 + 33) = 0x80000000;
  *((_DWORD *)v16 + 32) = v9;
  *((_QWORD *)v16 + 15) = 136LL;
  *a4 = v16;
  EtwpCopySchematizedFilters((char *)v16 + 136, a1, a3);
  return v13;
}
