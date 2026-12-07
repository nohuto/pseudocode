/*
 * XREFs of PciType0_SetResources
 * Callers:
 *     <none>
 * Callees:
 *     memset
 *     PciEtwLogDevicePciMmioResource
 *     PciResizableBarSetSize
 *     PciSetResourcesForVfs
 *     PciWriteDeviceConfig
 */

__int64 __fastcall PciType0_SetResources(__int64 a1, _CM_PARTIAL_RESOURCE_DESCRIPTOR *a2)
{
  _CM_PARTIAL_RESOURCE_DESCRIPTOR *v2; // r14
  unsigned int v4; // ebx
  __int64 v5; // rdi
  __int64 v6; // r15
  _CM_PARTIAL_RESOURCE_DESCRIPTOR *v7; // r14
  unsigned __int8 Type; // cl
  unsigned __int64 v9; // rax
  bool v10; // cf
  char v11; // al
  char v12; // r12
  char v13; // r13
  int v14; // ebp
  const wchar_t *v15; // rax
  int v16; // eax
  __int16 v18; // dx
  char v19; // al
  bool v20; // zf
  unsigned __int8 v21; // [rsp+40h] [rbp-A8h]
  wchar_t *v22; // [rsp+50h] [rbp-98h]
  int v23; // [rsp+58h] [rbp-90h]
  _DWORD v24[34]; // [rsp+60h] [rbp-88h] BYREF
  unsigned int LowPart; // [rsp+100h] [rbp+18h] BYREF
  unsigned __int64 v27; // [rsp+108h] [rbp+20h]

  v2 = a2;
  memset(v24, 0, 0x48uLL);
  v4 = 0;
  LowPart = 0;
  for ( LODWORD(v5) = 0; ; LODWORD(v5) = v5 + 1 )
  {
    if ( (unsigned int)v5 >= 6 )
    {
      PciWriteDeviceConfig(a1, (unsigned __int8 *)&v24[4], 0x10u, 0x18u);
      if ( v2[6].Type )
      {
        LowPart = v2[6].u.Generic.Start.LowPart;
        PciEtwLogDevicePciMmioResource(a1, 0, v2 + 6, 0LL, 0, 0, 1, 0, 0, 0, 0LL, 0);
      }
      PciWriteDeviceConfig(a1, (unsigned __int8 *)&LowPart, 0x30u, 4u);
      v16 = PciSetResourcesForVfs(a1, (__int64)v2);
      if ( v16 < 0 )
      {
        return (unsigned int)v16;
      }
      return v4;
    }
    v6 = 32LL * (unsigned int)v5 + a1 + 760;
    v7 = &v2[(unsigned int)v5];
    Type = v7->Type;
    v9 = *(_QWORD *)(v6 + 24);
    v10 = v9 < 0xFFFFFFFF;
    v20 = v9 == 0xFFFFFFFF;
    v27 = v9;
    v11 = *(_BYTE *)(v6 + 1);
    v12 = !v10 && !v20;
    v13 = v11 == 1;
    if ( Type != v11 && (Type != 7 || v11 != 3) && (Type != 3 || v11 != 7) )
    {
      if ( v11 == 1 )
      {
        v18 = 1;
      }
      else
      {
        v18 = 0;
        if ( ((v11 - 3) & 0xFB) == 0 )
        {
          v18 = 2;
        }
      }
      if ( Type )
      {
        goto LABEL_27;
      }
      if ( ((unsigned __int16)v18 & *(_WORD *)(a1 + 68)) != 0 )
      {
        v19 = *(_BYTE *)(a1 + 45);
        if ( v19 )
        {
          if ( v19 != 3 )
          {
            goto LABEL_27;
          }
          v20 = *(_BYTE *)(a1 + 46) == 0;
        }
        else
        {
          v20 = *(_BYTE *)(a1 + 46) == 1;
        }
        if ( !v20 )
        {
LABEL_27:
          v23 = 54;
          v15 = L"Device failed programming resource: illegal filtering";
LABEL_28:
          v22 = (wchar_t *)v15;
          v21 = v5;
LABEL_29:
          v4 = -1073741811;
          PciEtwLogDevicePciMmioResource(a1, -1073741811, v7, v6, 1, v13, 0, v12, v21, 0, v22, v23);
          return v4;
        }
      }
    }
    if ( !Type )
    {
      v24[(unsigned int)v5 + 4] = 0;
      goto LABEL_6;
    }
    if ( ((Type - 3) & 0xFB) == 0 )
    {
      v14 = PciResizableBarSetSize(a1, v5, v7);
      if ( v14 < 0 )
      {
        break;
      }
    }
    v24[(unsigned int)v5 + 4] = v7->u.Generic.Start.LowPart;
    PciEtwLogDevicePciMmioResource(a1, 0, v7, v6, 1, v13, 0, v12, v5, 0, 0LL, 0);
    if ( v27 > 0xFFFFFFFF )
    {
      v5 = (unsigned int)(v5 + 1);
      if ( (_DWORD)v5 == 6 )
      {
        v23 = 70;
        v22 = L"Device failed programming resource: reference beyond end of 64bit BAR";
        v21 = 5;
        goto LABEL_29;
      }
      v24[v5 + 4] = v7->u.Generic.Start.HighPart;
    }
    else if ( v7->u.Generic.Start.HighPart )
    {
      v23 = 88;
      v15 = L"Device failed programming resource: cannot fit resource greater than 4GB into 32bit BAR";
      goto LABEL_28;
    }
LABEL_6:
    v2 = a2;
  }
  PciEtwLogDevicePciMmioResource(
    a1,
    v14,
    v7,
    v6,
    1,
    v13,
    0,
    v12,
    v5,
    0,
    L"Device failed programming resource: failed to program BAR",
    58);
  return (unsigned int)v14;
}
