/*
 * XREFs of PciSetResourcesForVfs
 * Callers:
 *     PciType0_SetResources
 * Callees:
 *     __security_check_cookie
 *     memset
 *     PciEtwLogDevicePciMmioResource
 *     PciWriteDeviceConfig
 */

__int64 __fastcall PciSetResourcesForVfs(__int64 a1, __int64 a2)
{
  __int64 v4; // rax
  __int64 v6; // rbx
  __int64 v7; // rbp
  unsigned __int64 v8; // r12
  _CM_PARTIAL_RESOURCE_DESCRIPTOR *v9; // rsi
  char v10; // al
  char v11; // r14
  char v12; // r15
  wchar_t *v13; // rax
  int v14; // [rsp+58h] [rbp-90h]
  _DWORD v15[16]; // [rsp+60h] [rbp-88h] BYREF

  memset(v15, 0, sizeof(v15));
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
          (unsigned __int8 *)&v15[9],
          *(unsigned __int16 *)(*(_QWORD *)(a1 + 216) + 400LL) + 36,
          0x18u);
        return 0LL;
      }
      v7 = a1 + 32LL * (unsigned int)v6 + 984;
      v8 = *(_QWORD *)(v7 + 24);
      v9 = (_CM_PARTIAL_RESOURCE_DESCRIPTOR *)(a2 + 140 + 20LL * (unsigned int)v6);
      v10 = *(_BYTE *)(v7 + 1);
      v11 = v8 > 0xFFFFFFFF;
      v12 = v10 == 1;
      if ( v9->Type != v10 )
      {
        break;
      }
      if ( v9->Type )
      {
        v15[(unsigned int)v6 + 9] = v9->u.Generic.Start.LowPart;
        PciEtwLogDevicePciMmioResource(
          a1,
          0,
          (_CM_PARTIAL_RESOURCE_DESCRIPTOR *)(a2 + 140 + 20LL * (unsigned int)v6),
          a1 + 32LL * (unsigned int)v6 + 984,
          1,
          v12,
          0,
          v11,
          v6,
          1,
          0LL,
          0);
        if ( v8 <= 0xFFFFFFFF )
        {
          if ( v9->u.Generic.Start.HighPart )
          {
            v14 = 88;
            v13 = L"Device failed programming resource: cannot fit resource greater than 4GB into 32bit BAR";
            goto LABEL_19;
          }
        }
        else
        {
          v6 = (unsigned int)(v6 + 1);
          if ( (_DWORD)v6 == 6 )
          {
            PciEtwLogDevicePciMmioResource(
              a1,
              -1073741811,
              v9,
              v7,
              1,
              v12,
              0,
              v11,
              5u,
              1,
              L"Device failed programming resource: reference beyond end of 64bit BAR",
              70);
            return 3221225485LL;
          }
          v15[v6 + 9] = v9->u.Generic.Start.HighPart;
        }
      }
      else
      {
        v15[(unsigned int)v6 + 9] = 0;
      }
    }
    if ( v10 == 1 )
    {
      v14 = 67;
      v13 = L"SRIOV VF failed programming resource: IO resource is not supported";
LABEL_19:
      PciEtwLogDevicePciMmioResource(a1, -1073741811, v9, v7, 1, v12, 0, v11, v6, 1, v13, v14);
      return 3221225485LL;
    }
    if ( ((v10 - 3) & 0xFB) != 0 )
    {
      PciEtwLogDevicePciMmioResource(
        a1,
        -1073741811,
        (_CM_PARTIAL_RESOURCE_DESCRIPTOR *)(a2 + 140 + 20LL * (unsigned int)v6),
        a1 + 32LL * (unsigned int)v6 + 984,
        1,
        v12,
        0,
        v11,
        v6,
        1,
        L"SRIOV VF failed programming resource: unknown resource for VF",
        62);
      return 3221225701LL;
    }
  }
  return 0LL;
}
