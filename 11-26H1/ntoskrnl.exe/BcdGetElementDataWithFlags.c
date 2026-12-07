/*
 * XREFs of BcdGetElementDataWithFlags
 * Callers:
 *     BcdGetElementData
 * Callees:
 *     __security_check_cookie
 *     _ultow_s
 *     BiAcquireBcdSyncMutant
 *     BiCloseKey
 *     BiConvertElementFormatToValueType
 *     BiConvertRegistryDataToElement
 *     BiGetObjectIdentifier
 *     BiGetRegistryValue
 *     BiLogMessage
 *     BiOpenKey
 *     BiReleaseBcdSyncMutant
 *     BiStringFromGUID
 *     ExFreePoolWithTag
 */

NTSTATUS BcdGetElementDataWithFlags(
        HANDLE BcdObjectHandle,
        ULONG BcdElement,
        BCD_FLAGS BcdFlags,
        PVOID Buffer,
        PULONG BufferSize)
{
  NTSTATUS v7; // eax
  const wchar_t *v8; // rdi
  int v9; // eax
  NTSTATUS v10; // ebx
  int v11; // eax
  int RegistryValue; // eax
  PVOID v13; // r15
  NTSTATUS v15; // r8d
  __int64 v16; // rcx
  __int64 v17; // [rsp+20h] [rbp-E0h]
  ULONG v18; // [rsp+40h] [rbp-C0h] BYREF
  HANDLE Handle; // [rsp+48h] [rbp-B8h] BYREF
  HANDLE v20; // [rsp+50h] [rbp-B0h] BYREF
  unsigned int v21; // [rsp+58h] [rbp-A8h]
  ULONG v22; // [rsp+5Ch] [rbp-A4h]
  PVOID P; // [rsp+60h] [rbp-A0h] BYREF
  __int64 v24; // [rsp+68h] [rbp-98h] BYREF
  const wchar_t *v25; // [rsp+70h] [rbp-90h]
  unsigned int *v26; // [rsp+78h] [rbp-88h]
  GUID *v27; // [rsp+80h] [rbp-80h]
  GUID v28; // [rsp+88h] [rbp-78h] BYREF
  wchar_t DstBuf[28]; // [rsp+98h] [rbp-68h] BYREF
  char v30; // [rsp+D0h] [rbp-30h] BYREF

  v27 = (GUID *)Buffer;
  v22 = BcdElement;
  v26 = BufferSize;
  v24 = 5111808LL;
  v25 = (const wchar_t *)&v30;
  v18 = 0;
  v28 = 0LL;
  if ( !BufferSize || !Buffer && *BufferSize )
  {
    return STATUS_INVALID_PARAMETER;
  }
  v7 = BiAcquireBcdSyncMutant((unsigned __int8)BcdObjectHandle & 1);
  if ( v7 < 0 )
  {
    BiLogMessage(
      4LL,
      (__int64)L"BcdGetElementDataWithFlags: Failed to acquire BCD sync mutant. Status: %x",
      (unsigned int)v7);
    return v15;
  }
  else
  {
    v20 = 0LL;
    Handle = 0LL;
    P = 0LL;
    if ( (int)BiGetObjectIdentifier((unsigned __int64)BcdObjectHandle, &v28) >= 0 )
    {
      BiStringFromGUID(&v28.Data1, (__int64)&v24);
      v8 = v25;
    }
    else
    {
      v8 = L"N/A";
    }
    v9 = BiOpenKey((unsigned __int64)BcdObjectHandle, L"Elements", 0x20019u, &v20);
    v10 = v9;
    if ( v9 < 0 )
    {
      BiLogMessage(
        4LL,
        (__int64)L"BcdGetElementDataWithFlags: Failed to open elements key.Object: %ws Status: %x",
        (__int64)v8,
        (unsigned int)v9);
    }
    else if ( ultow_s(BcdElement, DstBuf, 0x16uLL, 16) )
    {
      v10 = STATUS_UNSUCCESSFUL;
    }
    else
    {
      v11 = BiOpenKey((unsigned __int64)v20, DstBuf, 0x20019u, &Handle);
      if ( v11 < 0 )
      {
        v16 = 2LL;
        if ( v11 != -1073741772 )
        {
          v16 = 4LL;
        }
        BiLogMessage(
          v16,
          (__int64)L"BcdGetElementDataWithFlags: Failed to open key.Object: %ws Type: %ws Status: %x",
          (__int64)v8,
          DstBuf,
          v11);
        v10 = STATUS_NOT_FOUND;
      }
      else
      {
        v21 = BiConvertElementFormatToValueType(HIBYTE(BcdElement) & 0xF);
        RegistryValue = BiGetRegistryValue((unsigned __int64)Handle, L"Element", 0LL, v21, &P, &v18);
        v13 = P;
        v10 = RegistryValue;
        if ( RegistryValue < 0 )
        {
          LODWORD(v17) = RegistryValue;
          BiLogMessage(
            4LL,
            (__int64)L"BcdGetElementDataWithFlags: Failed to get registry value.Object: %ws Reg type: %lu Status: %x",
            (__int64)v8,
            v21,
            v17);
        }
        else
        {
          v10 = BiConvertRegistryDataToElement(BcdObjectHandle, (const WCHAR *)P, v18, v22, 0, v27, v26);
        }
        if ( v13 )
        {
          ExFreePoolWithTag(v13, 'KDCB');
        }
      }
      if ( Handle )
      {
        BiCloseKey(Handle);
      }
    }
    if ( v20 )
    {
      BiCloseKey(v20);
    }
    BiReleaseBcdSyncMutant((unsigned __int8)BcdObjectHandle & 1);
    return v10;
  }
}
