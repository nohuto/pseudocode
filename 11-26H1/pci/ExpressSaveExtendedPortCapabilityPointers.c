/*
 * XREFs of ExpressSaveExtendedPortCapabilityPointers @ 0x14007FB24
 * Callers:
 *     ExpressProcessExtendedPortCapabilities @ 0x14007F2A4 (ExpressProcessExtendedPortCapabilities.c)
 * Callees:
 *     PciReadDeviceConfig @ 0x140006120 (PciReadDeviceConfig.c)
 *     PciCfgCaptureVcCapabilitySize @ 0x140076040 (PciCfgCaptureVcCapabilitySize.c)
 *     PciCxlMapComponentRegisters @ 0x140077C14 (PciCxlMapComponentRegisters.c)
 *     PciDoeLockInstances @ 0x14007A6E8 (PciDoeLockInstances.c)
 *     PciDoeUnlockInstances @ 0x14007AF18 (PciDoeUnlockInstances.c)
 *     PciIdeInitCapability @ 0x14008310C (PciIdeInitCapability.c)
 *     PciNpemControlInit @ 0x1400871F4 (PciNpemControlInit.c)
 *     PciCfgGetCapabilityRegistersToCapture @ 0x140091764 (PciCfgGetCapabilityRegistersToCapture.c)
 *     PciResizableBarInitialize @ 0x1400AB6D8 (PciResizableBarInitialize.c)
 */

__int64 __fastcall ExpressSaveExtendedPortCapabilityPointers(__int64 a1, _RTL_BITMAP *a2)
{
  unsigned __int16 v2; // bx
  __int64 v5; // r14
  __int16 v6; // ax
  unsigned __int8 *v7; // rdx
  unsigned __int16 v8; // ax
  unsigned int v9; // eax
  __int64 v10; // rax
  __int64 result; // rax
  unsigned int v12; // eax
  int v13; // ecx
  unsigned __int16 v14; // dx
  __int16 v15; // ax
  unsigned __int16 *Pool2; // rax
  int v17; // edx
  __int64 v18; // rax
  _QWORD *v19; // rsi
  _QWORD *v20; // rcx
  __int64 v21; // rcx
  unsigned __int8 v22[8]; // [rsp+30h] [rbp-10h] BYREF
  __int64 v23; // [rsp+38h] [rbp-8h] BYREF
  unsigned __int16 v24; // [rsp+80h] [rbp+40h] BYREF
  int v25; // [rsp+88h] [rbp+48h] BYREF

  v24 = 0;
  v2 = 256;
  v25 = 0;
  v23 = 0LL;
  *(_DWORD *)v22 = 0;
  while ( 1 )
  {
    if ( v2 < 0x100u || (v2 & 3) != 0 || v2 > 0xFFCu )
      return 3221225628LL;
    v5 = *(_QWORD *)(a1 + 8);
    PciReadDeviceConfig(v5, (unsigned __int8 *)&v25, v2, 4u);
    if ( (unsigned __int16)v25 > 0x23u )
      break;
    if ( (unsigned __int16)v25 == 35 )
    {
      PciReadDeviceConfig(*(_QWORD *)(a1 + 8), v22, v2 + 4, 4u);
      PciReadDeviceConfig(*(_QWORD *)(a1 + 8), (unsigned __int8 *)&v24, v2 + 8, 2u);
      v14 = v24;
      v15 = *(_WORD *)v22;
      if ( v24 == 6 && *(unsigned __int16 *)v22 == 32902 || v24 == 1 && *(_WORD *)v22 == 7872 )
        *(_WORD *)(a1 + 2656) = v2;
      if ( v15 == 7832 )
      {
        v5 = *(_QWORD *)(a1 + 8);
        Pool2 = *(unsigned __int16 **)(v5 + 2384);
        if ( !Pool2 )
        {
          Pool2 = (unsigned __int16 *)ExAllocatePool2(64LL, 32LL, 1114202960LL);
          *(_QWORD *)(v5 + 2384) = Pool2;
          if ( !Pool2 )
            return 3221225626LL;
          v14 = v24;
        }
        if ( v14 )
        {
          v17 = v14 - 7;
          if ( v17 )
          {
            if ( v17 == 1 )
            {
              Pool2[2] = v2;
              PciCxlMapComponentRegisters(v5);
            }
          }
          else
          {
            Pool2[1] = v2;
          }
        }
        else
        {
          *Pool2 = v2;
        }
      }
      goto LABEL_86;
    }
    if ( (unsigned __int16)v25 > 0x10u )
    {
      switch ( (unsigned __int16)v25 )
      {
        case 0x13u:
          *(_WORD *)(a1 + 290) = v2;
          break;
        case 0x15u:
          PciResizableBarInitialize(v5, v2);
          break;
        case 0x17u:
          *(_WORD *)(a1 + 2522) = v2;
          break;
        case 0x18u:
          v12 = *(_DWORD *)a1;
          if ( !*(_DWORD *)a1 || v12 <= 0xA && (v13 = 1698, _bittest(&v13, v12)) )
            *(_WORD *)(a1 + 2556) = v2;
          break;
        case 0x1Bu:
          *(_WORD *)(a1 + 288) = v2;
          break;
        case 0x1Du:
          if ( WPP_MAIN_CB.DeviceLock.Header.LockNV )
            *(_WORD *)(a1 + 114) = v2;
          break;
        case 0x1Eu:
          *(_WORD *)(a1 + 2570) = v2;
          break;
        case 0x1Fu:
          *(_WORD *)(a1 + 292) = v2;
          v7 = (unsigned __int8 *)(a1 + 300);
          goto LABEL_44;
      }
    }
    else
    {
      switch ( (unsigned __int16)v25 )
      {
        case 0x10u:
          *(_WORD *)(a1 + 400) = v2;
          break;
        case 1u:
          *(_WORD *)(a1 + 112) = v2;
          break;
        case 2u:
          goto LABEL_29;
        case 3u:
          *(_WORD *)(a1 + 100) = v2;
          break;
        case 7u:
          v7 = (unsigned __int8 *)(a1 + 396);
          *(_WORD *)(a1 + 392) = v2;
          *(_DWORD *)(a1 + 396) = 0;
LABEL_44:
          PciReadDeviceConfig(*(_QWORD *)(a1 + 8), v7, v2 + 4, 4u);
          break;
        case 9u:
LABEL_29:
          *(_WORD *)(a1 + 328) = v2;
          v8 = PciCfgCaptureVcCapabilitySize(v5, v2);
          if ( v8 )
          {
            v9 = v8 - 12;
            *(_DWORD *)(a1 + 2644) = v9;
            v10 = ExAllocatePool2(64LL, v9, 1114202960LL);
            *(_QWORD *)(a1 + 2648) = v10;
            if ( !v10 )
              return 3221225626LL;
          }
          else
          {
            *(_WORD *)(a1 + 328) = 0;
          }
          break;
        case 0xBu:
          PciReadDeviceConfig(v5, (unsigned __int8 *)&v23, v2, 8u);
          v6 = *(_WORD *)(v5 + 40);
          if ( (v6 == -32634 || v6 == 5140) && WORD2(v23) == 4660 )
          {
            if ( !*(_WORD *)(a1 + 2568) )
              *(_WORD *)(a1 + 2568) = v2;
            *(_QWORD *)(v5 + 1744) &= 0xFFFFFEFF7FBFFFFFuLL;
          }
          break;
        case 0xDu:
          *(_WORD *)(a1 + 268) = v2;
          break;
        case 0xEu:
          *(_WORD *)(a1 + 260) = v2;
          break;
        case 0xFu:
          *(_WORD *)(a1 + 274) = v2;
          break;
      }
    }
LABEL_86:
    PciCfgGetCapabilityRegistersToCapture(v5, v2, (unsigned __int16)v25, 0, a2);
    v2 = HIWORD(v25) >> 4;
    if ( !(HIWORD(v25) >> 4) )
      return 0LL;
  }
  switch ( (unsigned __int16)v25 )
  {
    case ')':
      v21 = *(_QWORD *)(a1 + 8);
      *(_WORD *)(a1 + 332) = v2;
      PciNpemControlInit(v21);
      goto LABEL_86;
    case '.':
      v18 = ExAllocatePool2(64LL, 56LL, 1114202960LL);
      v19 = (_QWORD *)v18;
      if ( !v18 )
        return 3221225626LL;
      *(_WORD *)(v18 + 24) = v2;
      *(_QWORD *)(v18 + 16) = v5;
      *(_DWORD *)(v18 + 48) = BYTE2(v25) & 0xF;
      *(_QWORD *)(v18 + 40) = v18 + 32;
      *(_QWORD *)(v18 + 32) = v18 + 32;
      PciDoeLockInstances(a1);
      v20 = *(_QWORD **)(a1 + 2808);
      if ( *v20 != a1 + 2800 )
        __fastfail(3u);
      v19[1] = v20;
      *v19 = a1 + 2800;
      *v20 = v19;
      *(_QWORD *)(a1 + 2808) = v19;
      PciDoeUnlockInstances(a1);
      goto LABEL_86;
    case '/':
      *(_WORD *)(a1 + 2628) = v2;
      goto LABEL_86;
    case '0':
      *(_WORD *)(a1 + 2880) = v2;
      result = PciIdeInitCapability(a1);
      if ( (int)result < 0 )
        return result;
      goto LABEL_86;
  }
  if ( (unsigned __int16)v25 != 0xFFFF )
    goto LABEL_86;
  if ( v2 != 256 )
    return 3221225628LL;
  return 0LL;
}
