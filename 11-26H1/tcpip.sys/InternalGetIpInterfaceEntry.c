/*
 * XREFs of InternalGetIpInterfaceEntry
 * Callers:
 *     WfpIpAddressCheckAndAdd
 * Callees:
 *     __security_check_cookie
 *     FillIpInterfaceRow
 *     GetCurrentThreadCompartmentId
 *     GetModuleIdFromFamily
 *     memset
 */

__int64 __fastcall InternalGetIpInterfaceEntry(__int64 a1, __int64 a2)
{
  NET_IF_COMPARTMENT_ID CurrentThreadCompartmentId; // esi
  __int16 v4; // bx
  __int64 v5; // r8
  const NPI_MODULEID *ModuleIdFromFamily; // r14
  __int64 result; // rax
  __int64 v8; // [rsp+20h] [rbp-E0h]
  __int64 v9; // [rsp+28h] [rbp-D8h]
  __int64 v10; // [rsp+30h] [rbp-D0h]
  __int64 v11; // [rsp+38h] [rbp-C8h]
  __int64 v12; // [rsp+40h] [rbp-C0h]
  __int64 v13; // [rsp+50h] [rbp-B0h]
  __int64 v14; // [rsp+60h] [rbp-A0h] BYREF
  int v15; // [rsp+68h] [rbp-98h] BYREF
  _OWORD v16[2]; // [rsp+70h] [rbp-90h] BYREF
  _DWORD v17[24]; // [rsp+90h] [rbp-70h] BYREF
  _BYTE v18[240]; // [rsp+F0h] [rbp-10h] BYREF

  v14 = 0LL;
  CurrentThreadCompartmentId = GetCurrentThreadCompartmentId();
  memset(v18, 0, sizeof(v18));
  memset(v17, 0, 0x58uLL);
  memset(v16, 0, sizeof(v16));
  if ( !a2 )
  {
    return 3221225485LL;
  }
  v4 = *(_WORD *)a2;
  if ( *(_WORD *)a2 != 2 && v4 != 23 )
  {
    return 3221225485LL;
  }
  ModuleIdFromFamily = GetModuleIdFromFamily(v4);
  if ( *(_QWORD *)(a2 + 8) )
  {
    v14 = *(_QWORD *)(a2 + 8);
LABEL_6:
    LODWORD(v13) = 32;
    LODWORD(v12) = 88;
    LODWORD(v10) = 240;
    LODWORD(v8) = 8;
    result = NsiGetAllParameters(
               1LL,
               (__int64)ModuleIdFromFamily,
               7LL,
               (__int64)&v14,
               v8,
               (__int64)v18,
               v10,
               (__int64)v17,
               v12,
               (__int64)v16,
               v13);
    if ( (int)result >= 0 )
    {
      if ( v17[1] == CurrentThreadCompartmentId )
      {
        FillIpInterfaceRow(v4, a2, &v14, (__int64)v18, (__int64)v17, v16);
        return 0LL;
      }
      else
      {
        return 3221226021LL;
      }
    }
    return result;
  }
  if ( !*(_DWORD *)(a2 + 16) )
  {
    return 3221225485LL;
  }
  LODWORD(v12) = 0;
  LODWORD(v11) = 8;
  v15 = *(_DWORD *)(a2 + 16);
  LODWORD(v9) = v5;
  LODWORD(v8) = 4;
  result = NsiGetParameter(1LL, (__int64)&NPI_MS_NDIS_MODULEID, v5, (__int64)&v15, v8, v9, (__int64)&v14, v11, v12);
  if ( (int)result >= 0 )
  {
    goto LABEL_6;
  }
  return result;
}
