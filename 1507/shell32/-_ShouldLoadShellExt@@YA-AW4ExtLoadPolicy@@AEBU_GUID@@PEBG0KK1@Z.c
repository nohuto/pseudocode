/*
 * XREFs of ?_ShouldLoadShellExt@@YA?AW4ExtLoadPolicy@@AEBU_GUID@@PEBG0KK1@Z @ 0x18007C1DC
 * Callers:
 *     ?_SHCoCreateInstance@@YAJAEBU_GUID@@PEAUIUnknown@@KHW4EXTCOCREATEFLAGS@@0PEAPEAX@Z @ 0x18007D724 (-_SHCoCreateInstance@@YAJAEBU_GUID@@PEAUIUnknown@@KHW4EXTCOCREATEFLAGS@@0PEAPEAX@Z.c)
 *     ?SHShouldCreateExtension@@YAJAEBU_GUID@@W4EXTCOCREATEFLAGS@@K0@Z @ 0x18025E13C (-SHShouldCreateExtension@@YAJAEBU_GUID@@W4EXTCOCREATEFLAGS@@K0@Z.c)
 * Callees:
 *     ?_GetExtApproved@@YAHAEBU_GUID@@0PEAW4ExtLoadPolicy@@@Z @ 0x18007C2EC (-_GetExtApproved@@YAHAEBU_GUID@@0PEAW4ExtLoadPolicy@@@Z.c)
 *     ?_QueryClassInterfaceAndOrLogData@@YAHPEBG0K0W4QCI_BEHAVIOR@@@Z @ 0x180089528 (-_QueryClassInterfaceAndOrLogData@@YAHPEBG0K0W4QCI_BEHAVIOR@@@Z.c)
 *     ?_SetExtApproved@@YAXAEBU_GUID@@0W4ExtLoadPolicy@@@Z @ 0x1800A819C (-_SetExtApproved@@YAXAEBU_GUID@@0W4ExtLoadPolicy@@@Z.c)
 *     ?_FindPolicyEntry@@YAHPEBG0@Z @ 0x1800B8B90 (-_FindPolicyEntry@@YAHPEBG0@Z.c)
 *     ?IsRuntimeBrokerProcess@@YA_NXZ @ 0x1800BA238 (-IsRuntimeBrokerProcess@@YA_NXZ.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ?_IsClassInAllowList@@YA_NPEBG@Z @ 0x18025E840 (-_IsClassInAllowList@@YA_NPEBG@Z.c)
 *     ?_IsClassWRPProtected@@YA_NPEBG@Z @ 0x18025E89C (-_IsClassWRPProtected@@YA_NPEBG@Z.c)
 */

__int64 __fastcall _ShouldLoadShellExt(
        const struct _GUID *a1,
        const WCHAR *a2,
        const struct _GUID *a3,
        unsigned int a4,
        unsigned __int8 a5,
        __int64 a6)
{
  const unsigned __int16 *v10; // rcx
  unsigned int v11; // ebx
  BOOL IsClassInAllowList; // edi
  int ClassInterfaceAndOrLogData; // esi
  ULONGLONG pullFlags[2]; // [rsp+30h] [rbp-B8h] BYREF
  _BYTE v16[80]; // [rsp+40h] [rbp-A8h] BYREF

  v11 = 0;
  if ( _GetExtApproved(a1, a3, (enum ExtLoadPolicy *)pullFlags) )
  {
    return LODWORD(pullFlags[0]);
  }
  else
  {
    IsClassInAllowList = 1;
    if ( !_FindPolicyEntry(v10, a2) )
    {
      if ( IsRuntimeBrokerProcess() && !_IsClassWRPProtected(a2) )
        IsClassInAllowList = _IsClassInAllowList(a2);
      ClassInterfaceAndOrLogData = ApphelpCheckShellObject(a1, 1, pullFlags);
      if ( ClassInterfaceAndOrLogData )
      {
        if ( (int)SHStringFromGUIDW(a3, v16, 39LL) >= 0 )
          ClassInterfaceAndOrLogData = _QueryClassInterfaceAndOrLogData(a2, v16, a4, a6, (a5 >> 1) & 1);
        if ( ClassInterfaceAndOrLogData )
          v11 = IsClassInAllowList + 1;
      }
    }
    _SetExtApproved(a1, a3, v11);
  }
  return v11;
}
