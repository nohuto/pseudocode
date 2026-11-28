/*
 * XREFs of PciCtrlHandleDeviceResetResetInterface @ 0x140076F10
 * Callers:
 *     PciCtrlHandleDeviceReset @ 0x140076C5C (PciCtrlHandleDeviceReset.c)
 * Callees:
 *     _guard_dispatch_icall @ 0x14003E1B0 (_guard_dispatch_icall.c)
 *     PciCtrlHandlePciBusSpecificReset @ 0x140077338 (PciCtrlHandlePciBusSpecificReset.c)
 *     PciCtrlSetMessage @ 0x14007780C (PciCtrlSetMessage.c)
 *     PciDeviceResetInterface_Constructor @ 0x1400840D0 (PciDeviceResetInterface_Constructor.c)
 *     PciGetDeviceBestResetInterface @ 0x14008BA6C (PciGetDeviceBestResetInterface.c)
 */

__int64 __fastcall PciCtrlHandleDeviceResetResetInterface(
        __int64 a1,
        int *a2,
        char a3,
        __int64 a4,
        _BYTE *a5,
        _DWORD *a6,
        NTSTRSAFE_PWSTR pszDest)
{
  _BYTE *v7; // r12
  unsigned int v8; // edi
  bool v9; // zf
  _DWORD *v11; // rbx
  unsigned int v13; // r15d
  int DeviceBestResetInterface; // eax
  int v15; // r9d
  unsigned int v16; // r14d
  __int64 (__fastcall *v18)(__int64, __int64, _QWORD, _QWORD); // r10
  int v19; // eax
  int v20; // ecx
  char v21; // al
  int v22; // r8d
  int v23; // edx
  __int64 v24; // rcx
  int v25; // ebx
  __int64 v26; // rax
  wchar_t *v27; // r14
  int v28; // ebx
  const wchar_t *v29; // rdx
  wchar_t *v30; // rcx
  __int64 v31; // rcx
  wchar_t *v32; // rcx
  __int64 v33; // [rsp+70h] [rbp+40h] BYREF
  int *v34; // [rsp+78h] [rbp+48h]

  v34 = a2;
  v7 = a5;
  v8 = 0;
  v9 = *(_DWORD *)(a1 + 4) == 1;
  v11 = a6;
  v33 = 0LL;
  *a5 = 0;
  LODWORD(a5) = 0;
  *v11 = 0;
  if ( v9 )
  {
    DeviceBestResetInterface = PciGetDeviceBestResetInterface(a1, a4, &a5);
    v13 = (unsigned int)a5;
  }
  else
  {
    v13 = 3;
    DeviceBestResetInterface = PciDeviceResetInterface_Constructor(a1, 0, 3, 80, a4);
  }
  v16 = DeviceBestResetInterface;
  if ( DeviceBestResetInterface < 0 )
  {
    PciCtrlSetMessage(pszDest, L"Failed to query reset interface, Status = 0x%x.");
    return v16;
  }
  v18 = *(__int64 (__fastcall **)(__int64, __int64, _QWORD, _QWORD))(a4 + 32);
  *v7 = 1;
  if ( !v18 )
  {
    PciCtrlSetMessage(pszDest, L"Bogus DEVICE_RESET_INTERFACE_STANDARD found for the device.");
    return 3221225473LL;
  }
  if ( a3 )
  {
    v19 = *(_DWORD *)(a4 + 40);
    v20 = 0;
    if ( (v19 & 1) != 0 )
      *v11 |= 3u;
    if ( (v19 & 2) != 0 )
      *v11 |= 8u;
    if ( v13 >= 2 )
    {
      LOBYTE(v15) = 1;
      v20 = PciCtrlHandlePciBusSpecificReset(a4, v13, (int)&v33, v15, pszDest);
      if ( v20 >= 0 )
      {
        v21 = v33;
        if ( (v33 & 4) != 0 )
          *v11 |= 0x10u;
        if ( (v21 & 1) != 0 )
          *v11 |= 5u;
        if ( (v21 & 8) != 0 )
          *v11 |= 0x40u;
        if ( (v21 & 0x20) != 0 )
          *v11 |= 0x80u;
        if ( (v21 & 0x40) != 0 )
          *v11 |= 0x100u;
        if ( v21 < 0 )
          *v11 |= 0x200u;
      }
    }
    return (unsigned int)v20;
  }
  v22 = *v34;
  v23 = ((unsigned int)*v34 >> 8) & 1;
  if ( (*v34 & 0x10) != 0 || v23 )
  {
    *v11 |= v23 != 0 ? 256 : 16;
    v26 = v23 != 0 ? 64LL : 4LL;
    goto LABEL_56;
  }
  if ( (v22 & 0x87) == 0 )
  {
    if ( (v22 & 8) != 0 )
    {
      if ( (*(_DWORD *)(a4 + 40) & 2) != 0 )
      {
        v24 = *(_QWORD *)(a4 + 8);
        *v11 |= 8u;
        v25 = v18(v24, 1LL, 0LL, 0LL);
        if ( v25 < 0 )
          PciCtrlSetMessage(pszDest, L"Failed to execute PLDR. Status=0x%x.");
      }
      else
      {
        PciCtrlSetMessage(pszDest, L"PLDR is not supported for this device.");
        return (unsigned int)-1073741637;
      }
      return (unsigned int)v25;
    }
    if ( (v22 & 0x240) == 0 )
    {
      PciCtrlSetMessage(pszDest, L"Specified reset type is not suppored by the device.");
      return 3221225659LL;
    }
    *v11 |= (*v34 & 0x200) != 0 ? 512 : 64;
    v26 = (v22 & 0x200) != 0 ? 128LL : 8LL;
LABEL_56:
    v33 = v26;
    return PciCtrlHandlePciBusSpecificReset(a4, v13, (int)&v33, 0, pszDest);
  }
  if ( (v22 & 0x80u) == 0 )
  {
    if ( (v22 & 4) != 0 || v13 >= 2 && (v22 & 2) == 0 )
    {
      v32 = pszDest;
      *v11 |= 5u;
      v33 = 1LL;
      v28 = PciCtrlHandlePciBusSpecificReset(a4, v13, (int)&v33, 0, v32);
      goto LABEL_52;
    }
    if ( (*(_DWORD *)(a4 + 40) & 1) == 0 )
    {
      v28 = -1073741637;
      PciCtrlSetMessage(pszDest, L"FLR is not supported for this device.");
      goto LABEL_52;
    }
    v31 = *(_QWORD *)(a4 + 8);
    *v11 |= 3u;
    v28 = v18(v31, 0LL, 0LL, 0LL);
    if ( v28 < 0 )
    {
      v30 = pszDest;
      v29 = L"Failed to execute FLR. Status=0x%x.";
      goto LABEL_49;
    }
  }
  else
  {
    v27 = pszDest;
    *v11 |= 0x81u;
    v33 = 32LL;
    v28 = PciCtrlHandlePciBusSpecificReset(a4, v13, (int)&v33, 0, v27);
    if ( v28 < 0 )
    {
      v29 = L"Failed to execute FLR In-Place. Status=0x%x.";
      v30 = v27;
LABEL_49:
      PciCtrlSetMessage(v30, v29);
    }
  }
LABEL_52:
  if ( v28 != 259 )
    return (unsigned int)v28;
  return v8;
}
