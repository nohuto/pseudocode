/*
 * XREFs of InternalGetIpInterfaceEntry @ 0x1C0083678
 * Callers:
 *     WfpIpAddressCheckAndAdd @ 0x1C0081438 (WfpIpAddressCheckAndAdd.c)
 * Callees:
 *     GetCurrentThreadCompartmentId @ 0x1C00835A8 (GetCurrentThreadCompartmentId.c)
 *     GetModuleIdFromFamily @ 0x1C00835F8 (GetModuleIdFromFamily.c)
 *     ConvertInterfaceIndexToLuid @ 0x1C0083618 (ConvertInterfaceIndexToLuid.c)
 *     FillIpInterfaceRow @ 0x1C0083800 (FillIpInterfaceRow.c)
 *     __security_check_cookie @ 0x1C00B3BB0 (__security_check_cookie.c)
 *     memset @ 0x1C00B4400 (memset.c)
 */

NTSTATUS __fastcall InternalGetIpInterfaceEntry(__int64 a1, __int64 a2)
{
  NET_IF_COMPARTMENT_ID CurrentThreadCompartmentId; // esi
  unsigned __int16 v4; // bx
  const NPI_MODULEID *ModuleIdFromFamily; // r14
  NET_IFINDEX v6; // ecx
  NTSTATUS result; // eax
  NET_LUID InterfaceLuid; // [rsp+60h] [rbp-A0h] BYREF
  char v9; // [rsp+68h] [rbp-98h] BYREF
  __int64 v10; // [rsp+69h] [rbp-97h]
  __int64 v11; // [rsp+71h] [rbp-8Fh]
  __int64 v12; // [rsp+79h] [rbp-87h]
  int v13; // [rsp+81h] [rbp-7Fh]
  __int16 v14; // [rsp+85h] [rbp-7Bh]
  char v15; // [rsp+87h] [rbp-79h]
  _DWORD v16[24]; // [rsp+90h] [rbp-70h] BYREF
  _BYTE v17[240]; // [rsp+F0h] [rbp-10h] BYREF

  InterfaceLuid.Value = 0LL;
  v17[0] = 0;
  CurrentThreadCompartmentId = GetCurrentThreadCompartmentId();
  memset(&v17[1], 0, 0xE7uLL);
  memset(v16, 0, 88);
  v9 = 0;
  v10 = 0LL;
  v11 = 0LL;
  v12 = 0LL;
  v13 = 0;
  v14 = 0;
  v15 = 0;
  if ( !a2 )
    return -1073741811;
  v4 = *(_WORD *)a2;
  if ( *(_WORD *)a2 != 2 && v4 != 23 )
    return -1073741811;
  ModuleIdFromFamily = GetModuleIdFromFamily(v4);
  if ( !*(_QWORD *)(a2 + 8) )
  {
    v6 = *(_DWORD *)(a2 + 16);
    if ( v6 )
    {
      result = ConvertInterfaceIndexToLuid(v6, &InterfaceLuid);
      if ( result < 0 )
        return result;
      goto LABEL_6;
    }
    return -1073741811;
  }
  InterfaceLuid.Value = *(ULONG64 *)(a2 + 8);
LABEL_6:
  result = NsiGetAllParameters(1LL, ModuleIdFromFamily, 7LL);
  if ( result >= 0 )
  {
    if ( v16[1] == CurrentThreadCompartmentId )
    {
      FillIpInterfaceRow(v4, a2, (unsigned int)&InterfaceLuid, (unsigned int)v17, (__int64)v16, (__int64)&v9);
      return 0;
    }
    else
    {
      return -1073741275;
    }
  }
  return result;
}
