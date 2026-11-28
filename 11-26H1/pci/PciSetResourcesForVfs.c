/*
 * XREFs of PciSetResourcesForVfs @ 0x140013B90
 * Callers:
 *     PciType0_SetResources @ 0x140013850 (PciType0_SetResources.c)
 * Callees:
 *     PciWriteDeviceConfig @ 0x140006C70 (PciWriteDeviceConfig.c)
 *     PciEtwLogDevicePciMmioResource @ 0x14002E928 (PciEtwLogDevicePciMmioResource.c)
 *     __security_check_cookie @ 0x14003E170 (__security_check_cookie.c)
 *     memset @ 0x14003E580 (memset.c)
 */

__int64 __fastcall PciSetResourcesForVfs(__int64 a1, __int64 a2)
{
  __int64 v4; // rax
  __int64 v6; // rbx
  __int64 v7; // rbp
  unsigned __int64 v8; // r12
  __int64 v9; // rsi
  char v10; // al
  bool v11; // r15
  const wchar_t *v12; // rax
  int v13; // [rsp+20h] [rbp-C8h]
  int v14; // [rsp+28h] [rbp-C0h]
  int v15; // [rsp+30h] [rbp-B8h]
  int v16; // [rsp+38h] [rbp-B0h]
  int v17; // [rsp+40h] [rbp-A8h]
  int v18; // [rsp+48h] [rbp-A0h]
  const wchar_t *v19; // [rsp+50h] [rbp-98h]
  int v20; // [rsp+58h] [rbp-90h]
  _DWORD v21[16]; // [rsp+60h] [rbp-88h] BYREF

  memset(v21, 0, sizeof(v21));
  v4 = *(_QWORD *)(a1 + 216);
  if ( v4 && *(_WORD *)(v4 + 400) && (PciSystemWideHackFlags & 0x8000) == 0 )
  {
    _InterlockedOr64((volatile signed __int64 *)(a1 + 1712), 0x8000000uLL);
    for ( LODWORD(v6) = 0; ; LODWORD(v6) = v6 + 1 )
    {
      if ( (unsigned int)v6 >= 6 )
      {
        _InterlockedAnd64((volatile signed __int64 *)(a1 + 1712), 0xFFFFFFFFF7FFFFFFuLL);
        PciWriteDeviceConfig(
          *(_QWORD *)(*(_QWORD *)(a1 + 216) + 8LL),
          (unsigned __int8 *)&v21[9],
          *(unsigned __int16 *)(*(_QWORD *)(a1 + 216) + 400LL) + 36,
          0x18u);
        return 0LL;
      }
      v7 = a1 + 32LL * (unsigned int)v6 + 984;
      v8 = *(_QWORD *)(v7 + 24);
      v9 = a2 + 140 + 20LL * (unsigned int)v6;
      v10 = *(_BYTE *)(v7 + 1);
      v11 = v10 == 1;
      if ( *(_BYTE *)v9 != v10 )
        break;
      if ( *(_BYTE *)v9 )
      {
        LOBYTE(v18) = 1;
        LOBYTE(v17) = v6;
        LOBYTE(v16) = v8 > 0xFFFFFFFF;
        LOBYTE(v15) = 0;
        v21[(unsigned int)v6 + 9] = *(_DWORD *)(v9 + 4);
        LOBYTE(v14) = v10 == 1;
        LOBYTE(v13) = 1;
        PciEtwLogDevicePciMmioResource(
          a1,
          0LL,
          a2 + 140 + 20LL * (unsigned int)v6,
          a1 + 32LL * (unsigned int)v6 + 984,
          v13,
          v14,
          v15,
          v16,
          v17,
          v18,
          0LL,
          0);
        if ( v8 <= 0xFFFFFFFF )
        {
          if ( *(_DWORD *)(v9 + 8) )
          {
            v20 = 88;
            v12 = L"Device failed programming resource: cannot fit resource greater than 4GB into 32bit BAR";
            goto LABEL_19;
          }
        }
        else
        {
          v6 = (unsigned int)(v6 + 1);
          if ( (_DWORD)v6 == 6 )
          {
            v20 = 70;
            v19 = L"Device failed programming resource: reference beyond end of 64bit BAR";
            LOBYTE(v18) = 1;
            LOBYTE(v17) = 5;
            LOBYTE(v16) = v8 > 0xFFFFFFFF;
            LOBYTE(v15) = 0;
            goto LABEL_20;
          }
          v21[v6 + 9] = *(_DWORD *)(v9 + 8);
        }
      }
      else
      {
        v21[(unsigned int)v6 + 9] = 0;
      }
    }
    if ( v10 == 1 )
    {
      v20 = 67;
      v12 = L"SRIOV VF failed programming resource: IO resource is not supported";
LABEL_19:
      v19 = v12;
      LOBYTE(v18) = 1;
      LOBYTE(v17) = v6;
      LOBYTE(v16) = v8 > 0xFFFFFFFF;
      LOBYTE(v15) = 0;
LABEL_20:
      LOBYTE(v14) = v11;
      LOBYTE(v13) = 1;
      PciEtwLogDevicePciMmioResource(a1, 3221225485LL, v9, v7, v13, v14, v15, v16, v17, v18, v19, v20);
      return 3221225485LL;
    }
    if ( ((v10 - 3) & 0xFB) != 0 )
    {
      LOBYTE(v18) = 1;
      LOBYTE(v17) = v6;
      LOBYTE(v16) = v8 > 0xFFFFFFFF;
      LOBYTE(v15) = 0;
      LOBYTE(v14) = v10 == 1;
      LOBYTE(v13) = 1;
      PciEtwLogDevicePciMmioResource(
        a1,
        3221225485LL,
        a2 + 140 + 20LL * (unsigned int)v6,
        a1 + 32LL * (unsigned int)v6 + 984,
        v13,
        v14,
        v15,
        v16,
        v17,
        v18,
        L"SRIOV VF failed programming resource: unknown resource for VF",
        62);
      return 3221225701LL;
    }
  }
  return 0LL;
}
