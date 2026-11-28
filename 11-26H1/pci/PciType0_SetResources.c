/*
 * XREFs of PciType0_SetResources @ 0x140013850
 * Callers:
 *     <none>
 * Callees:
 *     PciWriteDeviceConfig @ 0x140006C70 (PciWriteDeviceConfig.c)
 *     PciSetResourcesForVfs @ 0x140013B90 (PciSetResourcesForVfs.c)
 *     PciResizableBarSetSize @ 0x140013E24 (PciResizableBarSetSize.c)
 *     PciEtwLogDevicePciMmioResource @ 0x14002E928 (PciEtwLogDevicePciMmioResource.c)
 *     memset @ 0x14003E580 (memset.c)
 */

__int64 __fastcall PciType0_SetResources(__int64 a1, __int64 a2)
{
  __int64 v2; // r14
  unsigned int v4; // ebx
  __int64 v5; // rdi
  __int64 v6; // r15
  char *v7; // r14
  char v8; // cl
  unsigned __int64 v9; // rax
  bool v10; // cf
  char v11; // al
  bool v12; // r12
  bool v13; // r13
  int v14; // ebp
  const wchar_t *v15; // rax
  int v16; // eax
  __int16 v18; // dx
  char v19; // al
  bool v20; // zf
  int v21; // [rsp+20h] [rbp-C8h]
  int v22; // [rsp+28h] [rbp-C0h]
  int v23; // [rsp+30h] [rbp-B8h]
  int v24; // [rsp+38h] [rbp-B0h]
  int v25; // [rsp+40h] [rbp-A8h]
  int v26; // [rsp+48h] [rbp-A0h]
  const wchar_t *v27; // [rsp+50h] [rbp-98h]
  int v28; // [rsp+58h] [rbp-90h]
  _DWORD v29[34]; // [rsp+60h] [rbp-88h] BYREF
  int v31; // [rsp+100h] [rbp+18h] BYREF
  unsigned __int64 v32; // [rsp+108h] [rbp+20h]

  v2 = a2;
  memset(v29, 0, 0x48uLL);
  v4 = 0;
  v31 = 0;
  for ( LODWORD(v5) = 0; ; LODWORD(v5) = v5 + 1 )
  {
    if ( (unsigned int)v5 >= 6 )
    {
      PciWriteDeviceConfig(a1, (unsigned __int8 *)&v29[4], 0x10u, 0x18u);
      if ( *(_BYTE *)(v2 + 120) )
      {
        LOBYTE(v26) = 0;
        LOBYTE(v25) = 0;
        LOBYTE(v24) = 0;
        LOBYTE(v23) = 1;
        LOBYTE(v22) = 0;
        LOBYTE(v21) = 0;
        v31 = *(_DWORD *)(v2 + 124);
        PciEtwLogDevicePciMmioResource(a1, 0LL, v2 + 120, 0LL, v21, v22, v23, v24, v25, v26, 0LL, 0);
      }
      PciWriteDeviceConfig(a1, (unsigned __int8 *)&v31, 0x30u, 4u);
      v16 = PciSetResourcesForVfs(a1, v2);
      if ( v16 < 0 )
        return (unsigned int)v16;
      return v4;
    }
    v6 = 32LL * (unsigned int)v5 + a1 + 760;
    v7 = (char *)(v2 + 20LL * (unsigned int)v5);
    v8 = *v7;
    v9 = *(_QWORD *)(v6 + 24);
    v10 = v9 < 0xFFFFFFFF;
    v20 = v9 == 0xFFFFFFFF;
    v32 = v9;
    v11 = *(_BYTE *)(v6 + 1);
    v12 = !v10 && !v20;
    v13 = v11 == 1;
    if ( v8 != v11 && (v8 != 7 || v11 != 3) && (v8 != 3 || v11 != 7) )
    {
      if ( v11 == 1 )
      {
        v18 = 1;
      }
      else
      {
        v18 = 0;
        if ( ((v11 - 3) & 0xFB) == 0 )
          v18 = 2;
      }
      if ( v8 )
        goto LABEL_27;
      if ( ((unsigned __int16)v18 & *(_WORD *)(a1 + 68)) != 0 )
      {
        v19 = *(_BYTE *)(a1 + 45);
        if ( v19 )
        {
          if ( v19 != 3 )
            goto LABEL_27;
          v20 = *(_BYTE *)(a1 + 46) == 0;
        }
        else
        {
          v20 = *(_BYTE *)(a1 + 46) == 1;
        }
        if ( !v20 )
        {
LABEL_27:
          v28 = 54;
          v15 = L"Device failed programming resource: illegal filtering";
LABEL_28:
          v27 = v15;
          LOBYTE(v26) = 0;
          LOBYTE(v25) = v5;
LABEL_29:
          LOBYTE(v24) = v12;
          LOBYTE(v23) = 0;
          v4 = -1073741811;
          LOBYTE(v22) = v13;
          LOBYTE(v21) = 1;
          PciEtwLogDevicePciMmioResource(a1, 3221225485LL, v7, v6, v21, v22, v23, v24, v25, v26, v27, v28);
          return v4;
        }
      }
    }
    if ( !v8 )
    {
      v29[(unsigned int)v5 + 4] = 0;
      goto LABEL_6;
    }
    if ( ((v8 - 3) & 0xFB) == 0 )
    {
      v14 = PciResizableBarSetSize(a1, (unsigned int)v5, v7);
      if ( v14 < 0 )
        break;
    }
    LOBYTE(v26) = 0;
    LOBYTE(v25) = v5;
    LOBYTE(v24) = v12;
    LOBYTE(v23) = 0;
    LOBYTE(v22) = v13;
    LOBYTE(v21) = 1;
    v29[(unsigned int)v5 + 4] = *((_DWORD *)v7 + 1);
    PciEtwLogDevicePciMmioResource(a1, 0LL, v7, v6, v21, v22, v23, v24, v25, v26, 0LL, 0);
    if ( v32 > 0xFFFFFFFF )
    {
      v5 = (unsigned int)(v5 + 1);
      if ( (_DWORD)v5 == 6 )
      {
        v28 = 70;
        v27 = L"Device failed programming resource: reference beyond end of 64bit BAR";
        LOBYTE(v26) = 0;
        LOBYTE(v25) = 5;
        goto LABEL_29;
      }
      v29[v5 + 4] = *((_DWORD *)v7 + 2);
    }
    else if ( *((_DWORD *)v7 + 2) )
    {
      v28 = 88;
      v15 = L"Device failed programming resource: cannot fit resource greater than 4GB into 32bit BAR";
      goto LABEL_28;
    }
LABEL_6:
    v2 = a2;
  }
  LOBYTE(v26) = 0;
  LOBYTE(v25) = v5;
  LOBYTE(v24) = v12;
  LOBYTE(v23) = 0;
  LOBYTE(v22) = v13;
  LOBYTE(v21) = 1;
  PciEtwLogDevicePciMmioResource(
    a1,
    (unsigned int)v14,
    v7,
    v6,
    v21,
    v22,
    v23,
    v24,
    v25,
    v26,
    L"Device failed programming resource: failed to program BAR",
    58);
  return (unsigned int)v14;
}
