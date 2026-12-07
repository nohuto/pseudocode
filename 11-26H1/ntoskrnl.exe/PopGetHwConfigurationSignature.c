/*
 * XREFs of PopGetHwConfigurationSignature
 * Callers:
 *     PopAllocateHiberContext
 * Callees:
 *     __security_check_cookie
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     HalGetMemoryCachingRequirements
 *     MmMapIoSpaceEx
 *     MmUnmapIoSpace
 *     ZwQuerySystemInformation
 */

__int64 __fastcall PopGetHwConfigurationSignature(_BYTE *a1)
{
  unsigned int v1; // esi
  _DWORD *Pool2; // rax
  _DWORD *v4; // rdi
  void *v5; // rbx
  unsigned int v6; // eax
  ULONG v7; // r14d
  PHYSICAL_ADDRESS v8; // rbx
  _DWORD *v9; // rax
  ULONG ReturnLength; // [rsp+20h] [rbp-30h] BYREF
  int v12; // [rsp+24h] [rbp-2Ch] BYREF
  _DWORD SystemInformation[3]; // [rsp+28h] [rbp-28h] BYREF
  __int64 v14; // [rsp+34h] [rbp-1Ch]

  v1 = 0;
  v12 = 0;
  *a1 = 0;
  v14 = 0LL;
  SystemInformation[0] = 1094930505;
  SystemInformation[2] = 1346584902;
  SystemInformation[1] = 1;
  ReturnLength = 0;
  if ( ZwQuerySystemInformation(SystemFirmwareTableInformation, SystemInformation, 0x14u, &ReturnLength) == STATUS_BUFFER_TOO_SMALL )
  {
    Pool2 = ExAllocatePool2(POOL_FLAG_NON_PAGED, ReturnLength, ' meM');
    v4 = Pool2;
    if ( Pool2 )
    {
      *Pool2 = 1094930505;
      Pool2[1] = 1;
      Pool2[2] = 1346584902;
      v5 = 0LL;
      Pool2[3] = ReturnLength - 16;
      if ( ZwQuerySystemInformation(SystemFirmwareTableInformation, Pool2, ReturnLength, &ReturnLength) >= 0
        && *((_BYTE *)v4 + 24) >= 5u )
      {
        v6 = v4[13];
        if ( v6 )
        {
          v7 = 4;
          v8.QuadPart = v6;
          HalGetMemoryCachingRequirements(v6, 64LL, &v12);
          if ( v12 != 1 )
          {
            v7 = 516;
            if ( v12 == 2 )
            {
              v7 = 1028;
            }
          }
          v9 = MmMapIoSpaceEx(v8, 0x40uLL, v7);
          v5 = v9;
          if ( *v9 == 1396916550 )
          {
            v1 = v9[2];
            *a1 = 1;
          }
        }
      }
      ExFreePoolWithTag(v4, ' meM');
      if ( v5 )
      {
        MmUnmapIoSpace(v5, 0x40uLL);
      }
    }
  }
  return v1;
}
