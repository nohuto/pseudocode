/*
 * XREFs of DrvSetVideoParameters
 * Callers:
 *     ?xxxUserChangeDisplaySettingsInternal@@YAJPEAU_UNICODE_STRING@@PEAU_devicemodeW@@PEAUtagDESKTOP@@KPEAXW4_MODE@@PEAU_DXGK_DISPLAY_SCENARIO_CONTEXT@@@Z
 * Callees:
 *     ?GreDeviceIoControlImpl@@YAJPEAXK0K0KPEAKHH@Z
 *     DrvGetDeviceFromName
 *     GreDeleteFastMutex
 *     PALLOCNOZ
 */

__int64 __fastcall DrvSetVideoParameters(PCUNICODE_STRING String1, __int64 a2, _OWORD *a3, int a4, int a5)
{
  unsigned int v9; // esi
  __int64 DeviceFromName; // r14
  __int64 v11; // r8
  _DWORD *v13; // rdi
  _OWORD *v14; // rcx
  _OWORD *v15; // rax
  __int64 v16; // r15
  __int64 v17; // rdx
  int v18; // ecx
  int v19; // eax
  _OWORD *v20; // rax
  unsigned int v21; // [rsp+80h] [rbp+8h] BYREF

  v9 = -5;
  DeviceFromName = 0LL;
  WdLogSingleEntry2(4LL, (__int64)String1, a2);
  WdLogGlobalForLineNumber = 26161;
  if ( String1 )
  {
    DeviceFromName = DrvGetDeviceFromName(String1);
    if ( !DeviceFromName )
    {
      WdLogSingleEntry0(5LL);
      WdLogGlobalForLineNumber = 26170;
      return v9;
    }
  }
  else
  {
    if ( a2 )
    {
      DeviceFromName = *(_QWORD *)(a2 + 2568);
    }
    if ( !DeviceFromName )
    {
      WdLogSingleEntry0(5LL);
      WdLogGlobalForLineNumber = 26186;
      return v9;
    }
  }
  if ( DeviceFromName == -4 )
  {
    WdLogSingleEntry0(5LL);
    WdLogGlobalForLineNumber = 26194;
  }
  else if ( a3 )
  {
    if ( !a5 || (*(_DWORD *)(DeviceFromName + 160) & 0x800000) != 0 )
    {
      v13 = (_DWORD *)PALLOCNOZ(0x2C8uLL, 1936876615LL, v11);
      if ( v13 )
      {
        ProbeForRead(a3, 1uLL, 1u);
        v14 = v13;
        v15 = a3;
        v16 = 2LL;
        v17 = 2LL;
        do
        {
          *v14 = *v15;
          v14[1] = v15[1];
          v14[2] = v15[2];
          v14[3] = v15[3];
          v14[4] = v15[4];
          v14[5] = v15[5];
          v14[6] = v15[6];
          v14 += 8;
          *(v14 - 1) = v15[7];
          v15 += 8;
          --v17;
        }
        while ( v17 );
        *v14 = *v15;
        v14[1] = v15[1];
        v14[2] = v15[2];
        v14[3] = v15[3];
        v14[4] = v15[4];
        v14[5] = v15[5];
        *((_DWORD *)v14 + 24) = *((_DWORD *)v15 + 24);
        if ( !a4
          || (v18 = v13[5], v18 == 1)
          || v18 == 2 && ((v13[6] & 0x100) != 0 && v13[21] == 2 || (v13[6] & 0x100) != 0 && v13[21] == 4 && !v13[24]) )
        {
          v19 = GreDeviceIoControlImpl(
                  *(PDEVICE_OBJECT *)(DeviceFromName + 136),
                  0x230020u,
                  v13,
                  0x164u,
                  v13,
                  0x164u,
                  &v21,
                  0,
                  1);
          if ( v19 )
          {
            v19 = -5;
          }
          v9 = v19;
          v20 = v13;
          do
          {
            *a3 = *v20;
            a3[1] = v20[1];
            a3[2] = v20[2];
            a3[3] = v20[3];
            a3[4] = v20[4];
            a3[5] = v20[5];
            a3[6] = v20[6];
            a3 += 8;
            *(a3 - 1) = v20[7];
            v20 += 8;
            --v16;
          }
          while ( v16 );
          *a3 = *v20;
          a3[1] = v20[1];
          a3[2] = v20[2];
          a3[3] = v20[3];
          a3[4] = v20[4];
          a3[5] = v20[5];
          *((_DWORD *)a3 + 24) = *((_DWORD *)v20 + 24);
          GreDeleteFastMutex((char *)v13);
          WdLogSingleEntry1(5LL, (int)v9);
          WdLogGlobalForLineNumber = 26284;
        }
        else
        {
          GreDeleteFastMutex((char *)v13);
        }
        return v9;
      }
      WdLogSingleEntry0(5LL);
      WdLogGlobalForLineNumber = 26215;
    }
    return 0xFFFFFFFFLL;
  }
  return v9;
}
