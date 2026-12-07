/*
 * XREFs of WmipReadSMBiosSysInfo
 * Callers:
 *     WmiMatchSMBiosSysInfo
 * Callees:
 *     MiUnmapContiguousMemory
 *     WmipFindSMBiosStructure
 *     WmipGetSMBiosString
 *     WmipReleaseSmbiosLockShared
 */

__int64 WmipReadSMBiosSysInfo()
{
  NTSTATUS SMBiosString; // ebx
  int SMBiosStructure; // eax
  unsigned __int64 v2; // rsi
  unsigned __int64 v3; // rbp
  __int64 v4; // rdi
  unsigned int v5; // edx
  const char *v6; // r14
  unsigned int v8; // [rsp+50h] [rbp+8h] BYREF
  char *v9; // [rsp+58h] [rbp+10h] BYREF
  __int64 v10; // [rsp+60h] [rbp+18h] BYREF

  v10 = 0LL;
  v9 = 0LL;
  v8 = 0;
  if ( WmipSysInfoStringCached == 1 )
  {
    return 0;
  }
  else
  {
    SMBiosStructure = WmipFindSMBiosStructure(1, &v10, (PVOID *)&v9, &v8);
    v2 = (unsigned __int64)v9;
    SMBiosString = SMBiosStructure;
    v3 = v8;
    if ( SMBiosStructure >= 0 )
    {
      v4 = v10;
      v5 = *(unsigned __int8 *)(v10 + 4);
      if ( (_BYTE)v5 )
      {
        if ( *(_BYTE *)(v10 + 5) )
        {
          v6 = &v9[v8 - 1];
          SMBiosString = WmipGetSMBiosString(v10, v5, v6, &WmipSysInfoManufacturerStr);
          if ( SMBiosString >= 0 )
          {
            SMBiosString = WmipGetSMBiosString(v4, *(unsigned __int8 *)(v4 + 5), v6, &WmipSysInfoProductNameStr);
            if ( SMBiosString >= 0 )
            {
              WmipSysInfoStringCached = 1;
            }
          }
        }
      }
    }
    if ( v2 )
    {
      MiUnmapContiguousMemory(v2, v3, 1);
      WmipReleaseSmbiosLockShared();
    }
  }
  return (unsigned int)SMBiosString;
}
