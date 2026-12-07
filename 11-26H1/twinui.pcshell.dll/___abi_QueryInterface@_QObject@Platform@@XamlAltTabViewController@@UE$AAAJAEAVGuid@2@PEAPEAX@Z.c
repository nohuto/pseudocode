/*
 * XREFs of ?__abi_QueryInterface@?QObject@Platform@@XamlAltTabViewController@@UE$AAAJAEAVGuid@2@PEAPEAX@Z
 * Callers:
 *     ?__abi_QueryInterface@?QObject@Platform@@XamlAltTabViewController@@W7E$AAAJAEAVGuid@2@PEAPEAX@Z
 *     ?__abi_QueryInterface@?QObject@Platform@@XamlAltTabViewController@@WBA@E$AAAJAEAVGuid@2@PEAPEAX@Z
 *     ?__abi_QueryInterface@?QObject@Platform@@XamlAltTabViewController@@WBI@E$AAAJAEAVGuid@2@PEAPEAX@Z
 *     ?__abi_QueryInterface@?QObject@Platform@@XamlAltTabViewController@@WCA@E$AAAJAEAVGuid@2@PEAPEAX@Z
 *     ?__abi_QueryInterface@?QObject@Platform@@XamlAltTabViewController@@WCI@E$AAAJAEAVGuid@2@PEAPEAX@Z
 *     ?__abi_QueryInterface@?QObject@Platform@@XamlAltTabViewController@@WDA@E$AAAJAEAVGuid@2@PEAPEAX@Z
 *     ?__abi_QueryInterface@?QObject@Platform@@XamlAltTabViewController@@WJI@E$AAAJAEAVGuid@2@PEAPEAX@Z
 *     ?__abi_QueryInterface@?QObject@Platform@@XamlAltTabViewController@@WKA@E$AAAJAEAVGuid@2@PEAPEAX@Z
 * Callees:
 *     ?__abi_QueryInterface@?QObject@Platform@@XamlBaseViewController@@UE$AAAJAEAVGuid@2@PEAPEAX@Z
 *     ?__abi_QueryInterface@__abi_FTMWeakRefData@@QEAAJAEAVGuid@Platform@@PEAPEAX@Z
 *     ?Equals@Guid@Platform@@QEAA_NAEBU_GUID@@@Z
 *     ?Increment@__abi_FTMWeakRefData@@QECAKXZ
 */

__int64 __fastcall ___abi_QueryInterface__QObject_Platform__XamlAltTabViewController__UE_AAAJAEAVGuid_2_PEAPEAX_Z(
        _QWORD *a1,
        Platform::Guid *a2,
        void **a3)
{
  Platform::Guid *v6; // rcx
  __int64 v7; // r8
  __int64 v8; // rax
  __int64 v9; // rcx
  unsigned __int64 v11; // rcx
  Platform::Guid *v12; // rcx
  Platform::Guid *v13; // rcx

  if ( !*(_DWORD *)a2 )
  {
    if ( *((_DWORD *)a2 + 1) != *(_DWORD *)&GUID_00000000_0000_0000_c000_000000000046.Data2
      || *((_DWORD *)a2 + 2) != *(_DWORD *)GUID_00000000_0000_0000_c000_000000000046.Data4 )
    {
      goto LABEL_4;
    }
    if ( *((_DWORD *)a2 + 3) == *(_DWORD *)&GUID_00000000_0000_0000_c000_000000000046.Data4[4] )
    {
      goto LABEL_11;
    }
  }
  if ( *(_DWORD *)a2 == -1350114592 )
  {
    if ( *((_DWORD *)a2 + 1) != *(_DWORD *)&GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90.Data2
      || *((_DWORD *)a2 + 2) != *(_DWORD *)GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90.Data4 )
    {
      goto LABEL_4;
    }
    if ( *((_DWORD *)a2 + 3) == *(_DWORD *)&GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90.Data4[4] )
    {
LABEL_11:
      *a3 = a1;
      v9 = (__int64)(a1 + 16);
LABEL_12:
      __abi_FTMWeakRefData::Increment(v9);
      return 0LL;
    }
  }
  if ( *(_DWORD *)a2 == 1862818061
    && *((_DWORD *)a2 + 1) == 961883367
    && *((_DWORD *)a2 + 2) == -567777393
    && *((_DWORD *)a2 + 3) == -1036765875 )
  {
    goto LABEL_11;
  }
LABEL_4:
  if ( (-(__int64)(a1[17] != 0LL) & (unsigned __int64)(a1 + 16)) != 0
    && *(_DWORD *)a2 == -1796592748
    && *((_DWORD *)a2 + 1) == *(_DWORD *)&_uuidof__AUIAgileObject_Details_Platform__.Data2
    && *((_DWORD *)a2 + 2) == *(_DWORD *)_uuidof__AUIAgileObject_Details_Platform__.Data4
    && *((_DWORD *)a2 + 3) == *(_DWORD *)&_uuidof__AUIAgileObject_Details_Platform__.Data4[4] )
  {
    goto LABEL_11;
  }
  if ( Platform::Guid::Equals(a2, &_uuidof__AUIWeakReferenceSource_Details_Platform__) )
  {
    v8 = (unsigned __int64)(a1 + 19) & -(__int64)(a1 != 0LL);
LABEL_28:
    *a3 = (void *)v8;
    v9 = v7;
    goto LABEL_12;
  }
  if ( Platform::Guid::Equals(v6, &_uuidof__AUIXamlMultitaskingViewController__) )
  {
    v11 = (unsigned __int64)(a1 + 2);
LABEL_27:
    v8 = v11 & -(__int64)(a1 != 0LL);
    goto LABEL_28;
  }
  if ( Platform::Guid::Equals(v12, &_uuidof__AUIXamlSwitcherWindowInteractionEvents__) )
  {
    v11 = (unsigned __int64)(a1 + 3);
    goto LABEL_27;
  }
  if ( Platform::Guid::Equals(v13, &_uuidof__AU__IXamlBaseViewControllerPublicNonVirtuals__) )
  {
    v11 = (unsigned __int64)(a1 + 1);
    goto LABEL_27;
  }
  if ( (-(__int64)(a1[17] != 0LL) & v7) != 0
    && !(unsigned int)__abi_FTMWeakRefData::__abi_QueryInterface(
                        (__abi_FTMWeakRefData *)(v7 & -(__int64)(a1[17] != 0LL)),
                        a2,
                        a3) )
  {
    return 0LL;
  }
  return ___abi_QueryInterface__QObject_Platform__XamlBaseViewController__UE_AAAJAEAVGuid_2_PEAPEAX_Z(
           (__int64)(a1 + 1),
           a2,
           (__int64)a3);
}
