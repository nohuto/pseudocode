/*
 * XREFs of USBPORT_UserGetBandwidthInformation @ 0x180025368
 * Callers:
 *     USBPORT_GetControllerPerformanceInfo @ 0x180025178 (USBPORT_GetControllerPerformanceInfo.c)
 *     USBPORT_UsbFdoUserIoctl @ 0x180041174 (USBPORT_UsbFdoUserIoctl.c)
 * Callees:
 *     USBPORT_ReleaseEpListLock @ 0x180012990 (USBPORT_ReleaseEpListLock.c)
 *     USBPORT_AssertSig @ 0x180015310 (USBPORT_AssertSig.c)
 *     USBPORT_AcquireEpListLock @ 0x18001DCB0 (USBPORT_AcquireEpListLock.c)
 *     USBPORT_GetDeviceCount @ 0x1800255D0 (USBPORT_GetDeviceCount.c)
 *     MPx_QueryEpBandwidthData @ 0x180029924 (MPx_QueryEpBandwidthData.c)
 */

void __fastcall USBPORT_UserGetBandwidthInformation(__int64 a1, __int64 a2, __int64 a3)
{
  ULONG_PTR v3; // rsi
  int v7; // edx
  __int64 v8; // rdx
  __int64 v9; // rcx
  __int64 v10; // rax
  unsigned int v11; // ecx
  ULONG_PTR i; // rdi
  int v13; // eax
  int EpBandwidthData; // edx
  __int64 v15; // rcx
  unsigned __int8 v16; // al
  int v17; // edx
  int v18; // ecx
  int v19; // ecx
  int v20; // ecx
  int v21; // ecx
  _DWORD v22[14]; // [rsp+20h] [rbp-38h]
  KIRQL v23; // [rsp+60h] [rbp+8h] BYREF

  v3 = *(_QWORD *)(a1 + 64);
  v22[0] = 256;
  v22[1] = 128;
  v22[2] = 64;
  v7 = *(_DWORD *)v3;
  v22[3] = 32;
  v22[4] = 16;
  v22[5] = 8;
  v23 = 0;
  USBPORT_AssertSig(v3, v7, 0x4F444648u);
  v8 = *(_QWORD *)(a1 + 64);
  if ( *(_QWORD *)(v8 + 40) )
  {
    v9 = (unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v8 + 24)) & *(_DWORD *)(v8 + 32);
    v10 = *(_QWORD *)(v8 + 40);
    v9 *= 32LL;
    *(_DWORD *)(v9 + v10) = 1767326311;
    *(_QWORD *)(v9 + v10 + 8) = 0LL;
    *(_QWORD *)(v9 + v10 + 16) = 0LL;
    *(_QWORD *)(v9 + v10 + 24) = 0LL;
  }
  *(_OWORD *)a3 = 0LL;
  *(_OWORD *)(a3 + 16) = 0LL;
  *(_QWORD *)(a3 + 32) = 0LL;
  *(_DWORD *)(a3 + 40) = 0;
  *(_DWORD *)a3 = USBPORT_GetDeviceCount(a1);
  v11 = *(_DWORD *)(v3 + 1160);
  *(_DWORD *)(a3 + 4) = v11;
  *(_DWORD *)(a3 + 8) = 32 * *(_DWORD *)(v3 + 1160);
  if ( (*(_DWORD *)(v3 + 1320) & 0x10) != 0 )
  {
    *(_DWORD *)(a3 + 12) = 32 * (v11 / 5);
    USBPORT_AcquireEpListLock(a1, &v23);
    for ( i = *(_QWORD *)(v3 + 4592); i != v3 + 4592; i = *(_QWORD *)i )
    {
      USBPORT_AssertSig(i, *(_DWORD *)(i + 16), 0x50456368u);
      if ( i != 235802126 && (*(_DWORD *)(i + 32) & 2) == 0 )
      {
        v13 = *(_DWORD *)(i + 444);
        if ( !v13 || v13 == 3 )
        {
          EpBandwidthData = MPx_QueryEpBandwidthData(v3, i);
          v15 = 0LL;
          v16 = *(_BYTE *)(i + 430);
          v17 = 8 * EpBandwidthData;
          if ( (v16 & 1) != 0 )
            goto LABEL_15;
          do
          {
            v15 = (unsigned int)(v15 + 1);
            v16 >>= 1;
          }
          while ( (v16 & 1) == 0 );
          if ( (unsigned int)v15 < 6 )
LABEL_15:
            v17 *= v22[v15];
          if ( *(_DWORD *)(i + 444) )
          {
            if ( (_DWORD)v15 )
            {
              v18 = v15 - 1;
              if ( v18 )
              {
                v19 = v18 - 1;
                if ( v19 )
                {
                  v20 = v19 - 1;
                  if ( v20 )
                  {
                    v21 = v20 - 1;
                    if ( v21 )
                    {
                      if ( v21 == 1 )
                        *(_DWORD *)(a3 + 40) += v17;
                    }
                    else
                    {
                      *(_DWORD *)(a3 + 36) += v17;
                    }
                  }
                  else
                  {
                    *(_DWORD *)(a3 + 32) += v17;
                  }
                }
                else
                {
                  *(_DWORD *)(a3 + 28) += v17;
                }
              }
              else
              {
                *(_DWORD *)(a3 + 24) += v17;
              }
            }
            else
            {
              *(_DWORD *)(a3 + 20) += v17;
            }
          }
          else
          {
            *(_DWORD *)(a3 + 16) += v17;
          }
        }
      }
    }
    USBPORT_ReleaseEpListLock(a1, v23);
  }
  else
  {
    *(_DWORD *)(a3 + 12) = 32 * (v11 / 0xA);
    *(_DWORD *)(a3 + 16) = 32 * *(_DWORD *)(v3 + 1128);
    *(_DWORD *)(a3 + 20) = 32 * *(_DWORD *)(v3 + 1136);
    *(_DWORD *)(a3 + 24) = 16 * *(_DWORD *)(v3 + 1140);
    *(_DWORD *)(a3 + 28) = 8 * *(_DWORD *)(v3 + 1144);
    *(_DWORD *)(a3 + 32) = 4 * *(_DWORD *)(v3 + 1148);
    *(_DWORD *)(a3 + 36) = 2 * *(_DWORD *)(v3 + 1152);
    *(_DWORD *)(a3 + 40) = *(_DWORD *)(v3 + 1156);
  }
  *(_DWORD *)(a2 + 12) = 60;
}
