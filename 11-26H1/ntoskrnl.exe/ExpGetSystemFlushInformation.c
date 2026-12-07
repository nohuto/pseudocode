/*
 * XREFs of ExpGetSystemFlushInformation
 * Callers:
 *     ExpQuerySystemInformation
 * Callees:
 *     __security_check_cookie
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     ExpGetSystemFirmwareTableInformation
 *     RtlCopyToUser
 *     RtlCopyVolatileMemory
 *     RtlWriteULong64ToUser
 */

__int64 __fastcall ExpGetSystemFlushInformation(char *Destination, char a2)
{
  int v4; // ecx
  _QWORD *v5; // rcx
  __int64 v7; // rsi
  unsigned int v8; // r13d
  unsigned int *Pool2; // rax
  unsigned int *v10; // rdi
  __int64 v11; // rcx
  unsigned __int64 v12; // r8
  unsigned int *i; // rcx
  __int64 v14; // rax
  SIZE_T NumberOfBytes[2]; // [rsp+30h] [rbp-78h] BYREF
  _DWORD v16[3]; // [rsp+40h] [rbp-68h] BYREF
  __int64 v17; // [rsp+4Ch] [rbp-5Ch]
  _OWORD Source[2]; // [rsp+58h] [rbp-50h] BYREF

  NumberOfBytes[0] = (SIZE_T)Destination;
  memset(Source, 0, sizeof(Source));
  v4 = (KeFeatureBits & 0x1000000000LL) != 0 ? 5 : 1;
  if ( (KeFeatureBits & 0x800000000LL) != 0 )
  {
    v4 = (KeFeatureBits & 0x1000000000LL) != 0 ? 7 : 3;
  }
  LODWORD(Source[0]) = v4;
  DWORD1(Source[0]) = KeGetCurrentPrcb()->CFlushSize;
  *((_QWORD *)&Source[0] + 1) = 0LL;
  if ( a2 )
  {
    RtlCopyToUser(Destination, Source, 0x20uLL);
  }
  else
  {
    RtlCopyVolatileMemory(Destination, Source, 0x20uLL);
  }
  if ( !ExpPlatformCapabilitiesCached )
  {
    v7 = 0LL;
    v17 = 0LL;
    LODWORD(NumberOfBytes[0]) = 0;
    v16[0] = 1094930505;
    v16[1] = 1;
    v16[2] = 1414088270;
    if ( (unsigned int)ExpGetSystemFirmwareTableInformation((char *)v16, 0, 0x14u, NumberOfBytes) == -1073741789 )
    {
      v8 = NumberOfBytes[0];
      Pool2 = (unsigned int *)ExAllocatePool2(POOL_FLAG_PAGED, LODWORD(NumberOfBytes[0]), 'TBPW');
      v10 = Pool2;
      if ( Pool2 )
      {
        *Pool2 = 1094930505;
        Pool2[1] = 1;
        Pool2[2] = 1414088270;
        Pool2[3] = v8 - 16;
        if ( (int)ExpGetSystemFirmwareTableInformation((char *)Pool2, 0, v8, NumberOfBytes) >= 0 )
        {
          v11 = v10[5];
          if ( (unsigned int)v11 >= LODWORD(NumberOfBytes[0]) - 16 )
          {
            v12 = (unsigned __int64)v10 + v11 + 16;
            for ( i = v10 + 14; (unsigned __int64)(i + 1) <= v12; i = (unsigned int *)((char *)i + v14) )
            {
              v14 = *((unsigned __int16 *)i + 1);
              if ( (unsigned __int64)i + v14 > v12 || !(_WORD)v14 )
              {
                break;
              }
              if ( *(_WORD *)i == 7 && (unsigned int)v14 >= 0x10 )
              {
                if ( (i[2] & 1) != 0 )
                {
                  v7 = 1LL;
                }
                break;
              }
            }
          }
        }
        ExFreePoolWithTag(v10, 0);
      }
    }
    ExpPlatformFlushCapabilities = v7;
    ExpPlatformCapabilitiesCached = 1;
  }
  v5 = Destination + 8;
  if ( a2 )
  {
    RtlWriteULong64ToUser(v5, ExpPlatformFlushCapabilities);
  }
  else
  {
    *v5 = ExpPlatformFlushCapabilities;
  }
  return 0LL;
}
