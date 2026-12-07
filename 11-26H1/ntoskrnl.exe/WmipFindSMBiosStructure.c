/*
 * XREFs of WmipFindSMBiosStructure
 * Callers:
 *     WmipGetSMBiosEventlog
 *     WmipGetSysIds
 *     WmipReadSMBiosSysInfo
 * Callees:
 *     ExReleaseResourceLite
 *     KeLeaveCriticalRegion
 *     MmMapIoSpaceEx
 *     MmUnmapIoSpace
 *     WmipAcquireSmbiosLockShared
 */

__int64 __fastcall WmipFindSMBiosStructure(char a1, _QWORD *a2, PVOID *a3, _DWORD *a4)
{
  PVOID v8; // rax
  int v9; // edi
  _BYTE *v10; // rcx
  _BYTE *v11; // rdx
  _WORD *i; // rcx

  WmipAcquireSmbiosLockShared();
  if ( WmipSMBiosTablePhysicalAddress.QuadPart )
  {
    v8 = MmMapIoSpaceEx(WmipSMBiosTablePhysicalAddress, (unsigned int)WmipSMBiosTableLength, 4u);
    *a3 = v8;
    if ( v8 )
    {
      v9 = 0;
      *a4 = WmipSMBiosTableLength;
      v10 = *a3;
      goto LABEL_7;
    }
    v9 = -1073741670;
  }
  else
  {
    v9 = -1073741823;
  }
  v10 = 0LL;
LABEL_7:
  if ( v9 < 0 )
  {
LABEL_20:
    ExReleaseResourceLite(&WmipSMBiosLock);
    KeLeaveCriticalRegion();
    return (unsigned int)v9;
  }
  *a2 = 0LL;
  v11 = &v10[(unsigned int)WmipSMBiosTableLength];
  v9 = -1073741823;
  while ( v10 < v11 )
  {
    if ( *v10 == a1 )
    {
      *a2 = v10;
      v9 = 0;
      break;
    }
    for ( i = &v10[(unsigned __int8)v10[1]]; *i && i < (_WORD *)v11; i = (_WORD *)((char *)i + 1) )
    {
      ;
    }
    v10 = i + 1;
  }
  if ( v9 < 0 )
  {
    if ( *a3 )
    {
      MmUnmapIoSpace(*a3, (unsigned int)*a4);
    }
    goto LABEL_20;
  }
  return (unsigned int)v9;
}
