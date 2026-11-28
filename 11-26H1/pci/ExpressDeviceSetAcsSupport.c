/*
 * XREFs of ExpressDeviceSetAcsSupport @ 0x14007E930
 * Callers:
 *     PciDevice_DeviceEnumerated @ 0x1400AC250 (PciDevice_DeviceEnumerated.c)
 * Callees:
 *     PciEtwLogWriteEx @ 0x14001C000 (PciEtwLogWriteEx.c)
 *     ExpressDetermineAcsSupport @ 0x14007E5C4 (ExpressDetermineAcsSupport.c)
 *     PciIsDeviceFeatureEnabled @ 0x14009944C (PciIsDeviceFeatureEnabled.c)
 */

void __fastcall ExpressDeviceSetAcsSupport(__int64 a1)
{
  __int64 v1; // rdi
  char v3; // al
  unsigned int v4; // eax
  int v5; // eax
  __int64 v6; // rcx
  int v7; // r8d
  const wchar_t *v8; // rax
  int v9; // edx
  int v10; // edx
  int v11; // edx
  int *v12; // r8

  v1 = *(_QWORD *)(a1 + 216);
  if ( v1 )
  {
    v3 = *(_BYTE *)(a1 + 52);
    if ( v3 )
    {
      if ( v3 != 1 )
        goto LABEL_19;
      if ( *(_DWORD *)v1 != 4 )
      {
        v4 = *(_DWORD *)v1 - 5;
LABEL_4:
        if ( v4 > 1 )
          goto LABEL_19;
      }
    }
    else
    {
      v4 = *(_DWORD *)v1;
      if ( *(_DWORD *)v1 != 9 )
        goto LABEL_4;
    }
    if ( (unsigned int)PciIsDeviceFeatureEnabled(a1, L"AcsNotRequired") == 2 )
      *(_BYTE *)(a1 + 2200) = 1;
    if ( KeGetCurrentPrcb()->CpuVendor == 2 && !*(_QWORD *)(*(_QWORD *)(a1 + 144) + 176LL) && !*(_BYTE *)(a1 + 52) )
      *(_BYTE *)(a1 + 2200) = 1;
    v5 = ExpressDetermineAcsSupport((int *)v1);
    v6 = *(_QWORD *)(a1 + 144);
    v7 = v5;
    *(_DWORD *)(a1 + 2204) = v5;
    if ( *(_QWORD *)(v6 + 176)
      && (*(_DWORD *)v1 != 6
       || *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v6 + 136) + 136LL) + 176LL)
       || *(_DWORD *)(*(_QWORD *)(v1 + 32) + 116LL) != 2
       || v5 != 3) )
    {
      if ( *(_DWORD *)(*(_QWORD *)(v1 + 32) + 116LL) < v5 )
        v7 = *(_DWORD *)(*(_QWORD *)(v1 + 32) + 116LL);
      *(_DWORD *)(a1 + 2204) = v7;
    }
LABEL_19:
    if ( *(_BYTE *)(a1 + 2200) )
    {
      v8 = L"ACS not needed";
    }
    else
    {
      v9 = *(_DWORD *)(a1 + 2204);
      if ( v9 )
      {
        v10 = v9 - 1;
        if ( v10 )
        {
          v11 = v10 - 1;
          if ( v11 )
          {
            v12 = (int *)a1;
            if ( v11 != 1 )
            {
              PciEtwLogWriteEx(2, 3u, (int *)a1, (const wchar_t *)L"ACS policy: %ws", L"unknown");
              return;
            }
            v8 = (const wchar_t *)L"supported and support enhanced features";
            goto LABEL_34;
          }
          v8 = L"supported";
        }
        else
        {
          v8 = L"not supported";
        }
      }
      else
      {
        v8 = L"device is not in native express mode, OS cannot configure ACS";
      }
    }
    v12 = (int *)a1;
LABEL_34:
    PciEtwLogWriteEx(0, 3u, v12, (const wchar_t *)L"ACS policy: %ws", v8);
  }
}
