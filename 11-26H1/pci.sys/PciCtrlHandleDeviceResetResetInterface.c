/*
 * XREFs of PciCtrlHandleDeviceResetResetInterface
 * Callers:
 *     PciCtrlHandleDeviceReset
 * Callees:
 *     _guard_dispatch_icall
 *     PciCtrlHandlePciBusSpecificReset
 *     PciCtrlSetMessage
 *     PciDeviceResetInterface_Constructor
 *     PciGetDeviceBestResetInterface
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
  unsigned int v15; // r14d
  __int64 (__fastcall *v17)(__int64, __int64, _QWORD, _QWORD); // r10
  int v18; // eax
  int v19; // ecx
  char v20; // al
  int v21; // r8d
  int v22; // edx
  __int64 v23; // rcx
  int v24; // eax
  unsigned int v25; // ebx
  __int64 v26; // rax
  wchar_t *v27; // r14
  int v28; // eax
  unsigned int v29; // ebx
  __int64 v30; // rcx
  int v31; // eax
  wchar_t *v32; // rcx
  __int64 v33; // [rsp+28h] [rbp-8h]
  __int64 v34; // [rsp+70h] [rbp+40h] BYREF
  int *v35; // [rsp+78h] [rbp+48h]

  v35 = a2;
  v7 = a5;
  v8 = 0;
  v9 = *(_DWORD *)(a1 + 4) == 1;
  v11 = a6;
  v34 = 0LL;
  *a5 = 0;
  LODWORD(a5) = 0;
  *v11 = 0;
  if ( v9 )
  {
    DeviceBestResetInterface = PciGetDeviceBestResetInterface(a1, a4, (int *)&a5, a4);
    v13 = (unsigned int)a5;
  }
  else
  {
    LOBYTE(v33) = 0;
    v13 = 3;
    DeviceBestResetInterface = PciDeviceResetInterface_Constructor(a1, 0LL, 3u, 0x50u, a4, v33);
  }
  v15 = DeviceBestResetInterface;
  if ( DeviceBestResetInterface < 0 )
  {
    PciCtrlSetMessage(
      pszDest,
      L"Failed to query reset interface, Status = 0x%x.",
      (unsigned int)DeviceBestResetInterface);
    return v15;
  }
  v17 = *(__int64 (__fastcall **)(__int64, __int64, _QWORD, _QWORD))(a4 + 32);
  *v7 = 1;
  if ( !v17 )
  {
    PciCtrlSetMessage(pszDest, L"Bogus DEVICE_RESET_INTERFACE_STANDARD found for the device.");
    return 3221225473LL;
  }
  if ( a3 )
  {
    v18 = *(_DWORD *)(a4 + 40);
    v19 = 0;
    if ( (v18 & 1) != 0 )
    {
      *v11 |= 3u;
    }
    if ( (v18 & 2) != 0 )
    {
      *v11 |= 8u;
    }
    if ( v13 >= 2 )
    {
      v19 = PciCtrlHandlePciBusSpecificReset((_QWORD *)a4, v13, &v34, 1, pszDest);
      if ( v19 >= 0 )
      {
        v20 = v34;
        if ( (v34 & 4) != 0 )
        {
          *v11 |= 0x10u;
        }
        if ( (v20 & 1) != 0 )
        {
          *v11 |= 5u;
        }
        if ( (v20 & 8) != 0 )
        {
          *v11 |= 0x40u;
        }
        if ( (v20 & 0x20) != 0 )
        {
          *v11 |= 0x80u;
        }
        if ( (v20 & 0x40) != 0 )
        {
          *v11 |= 0x100u;
        }
        if ( v20 < 0 )
        {
          *v11 |= 0x200u;
        }
      }
    }
    return (unsigned int)v19;
  }
  v21 = *v35;
  v22 = ((unsigned int)*v35 >> 8) & 1;
  if ( (*v35 & 0x10) != 0 || v22 )
  {
    *v11 |= v22 != 0 ? 256 : 16;
    v26 = v22 != 0 ? 64LL : 4LL;
    goto LABEL_56;
  }
  if ( (v21 & 0x87) == 0 )
  {
    if ( (v21 & 8) != 0 )
    {
      if ( (*(_DWORD *)(a4 + 40) & 2) != 0 )
      {
        v23 = *(_QWORD *)(a4 + 8);
        *v11 |= 8u;
        v24 = v17(v23, 1LL, 0LL, 0LL);
        v25 = v24;
        if ( v24 < 0 )
        {
          PciCtrlSetMessage(pszDest, L"Failed to execute PLDR. Status=0x%x.", (unsigned int)v24);
        }
      }
      else
      {
        PciCtrlSetMessage(pszDest, L"PLDR is not supported for this device.");
        return (unsigned int)-1073741637;
      }
      return v25;
    }
    if ( (v21 & 0x240) == 0 )
    {
      PciCtrlSetMessage(pszDest, L"Specified reset type is not suppored by the device.");
      return 3221225659LL;
    }
    *v11 |= (*v35 & 0x200) != 0 ? 512 : 64;
    v26 = (v21 & 0x200) != 0 ? 128LL : 8LL;
LABEL_56:
    v34 = v26;
    return PciCtrlHandlePciBusSpecificReset((_QWORD *)a4, v13, &v34, 0, pszDest);
  }
  if ( (v21 & 0x80u) == 0 )
  {
    if ( (v21 & 4) != 0 || v13 >= 2 && (v21 & 2) == 0 )
    {
      v32 = pszDest;
      *v11 |= 5u;
      v34 = 1LL;
      v29 = PciCtrlHandlePciBusSpecificReset((_QWORD *)a4, v13, &v34, 0, v32);
    }
    else if ( (*(_DWORD *)(a4 + 40) & 1) != 0 )
    {
      v30 = *(_QWORD *)(a4 + 8);
      *v11 |= 3u;
      v31 = v17(v30, 0LL, 0LL, 0LL);
      v29 = v31;
      if ( v31 < 0 )
      {
        PciCtrlSetMessage(pszDest, L"Failed to execute FLR. Status=0x%x.", (unsigned int)v31);
      }
    }
    else
    {
      v29 = -1073741637;
      PciCtrlSetMessage(pszDest, L"FLR is not supported for this device.");
    }
  }
  else
  {
    v27 = pszDest;
    *v11 |= 0x81u;
    v34 = 32LL;
    v28 = PciCtrlHandlePciBusSpecificReset((_QWORD *)a4, v13, &v34, 0, v27);
    v29 = v28;
    if ( v28 < 0 )
    {
      PciCtrlSetMessage(v27, L"Failed to execute FLR In-Place. Status=0x%x.", (unsigned int)v28);
    }
  }
  if ( v29 != 259 )
  {
    return v29;
  }
  return v8;
}
