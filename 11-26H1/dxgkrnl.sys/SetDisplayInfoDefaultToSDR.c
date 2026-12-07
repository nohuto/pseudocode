/*
 * XREFs of ?SetDisplayInfoDefaultToSDR@@YAXPEAU_DISPLAYCONFIG_GET_DISPLAY_INFO@@@Z
 * Callers:
 *     DxgkGetAdapterDeviceDesc
 * Callees:
 *     Feature_UseIntermediaryColorServer__private_IsEnabledDeviceUsageNoInline
 */

void __fastcall SetDisplayInfoDefaultToSDR(struct _DISPLAYCONFIG_GET_DISPLAY_INFO *a1)
{
  int v2; // eax
  int v3; // ecx
  int v4; // edx
  int v5; // edi
  int v6; // r8d
  int v7; // r9d
  int v8; // r10d
  int v9; // r11d
  int v10; // eax

  *((_QWORD *)a1 + 247) = 8LL;
  if ( (unsigned int)Feature_UseIntermediaryColorServer__private_IsEnabledDeviceUsageNoInline() )
  {
    v2 = 345088;
    v3 = 327680;
    v4 = 62464;
    v5 = 670720;
    v6 = 157696;
    v7 = 628736;
    v8 = 314368;
    v9 = 346112;
  }
  else
  {
    v2 = 337;
    v4 = 61;
    v5 = 655;
    v3 = 320;
    v6 = 154;
    v7 = 614;
    v8 = 307;
    v9 = 338;
  }
  *((_DWORD *)a1 + 496) = v5;
  *((_DWORD *)a1 + 497) = v9;
  *((_DWORD *)a1 + 498) = v8;
  *((_DWORD *)a1 + 499) = v7;
  *((_DWORD *)a1 + 500) = v6;
  *((_DWORD *)a1 + 501) = v4;
  *((_DWORD *)a1 + 502) = v3;
  *((_DWORD *)a1 + 503) = v2;
  *((_DWORD *)a1 + 505) = 2700000;
  *((_DWORD *)a1 + 506) = 2700000;
  v10 = *((_DWORD *)a1 + 513);
  *((_DWORD *)a1 + 504) = 5000;
  *((_DWORD *)a1 + 510) = 0;
  *((_DWORD *)a1 + 513) = v10 & 0xFFFFEDFF | 0x1000;
}
