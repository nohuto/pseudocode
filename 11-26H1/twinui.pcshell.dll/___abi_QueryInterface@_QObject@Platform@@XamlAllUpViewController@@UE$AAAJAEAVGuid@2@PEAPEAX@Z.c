/*
 * XREFs of ?__abi_QueryInterface@?QObject@Platform@@XamlAllUpViewController@@UE$AAAJAEAVGuid@2@PEAPEAX@Z
 * Callers:
 *     ?__abi_QueryInterface@?QObject@Platform@@XamlAllUpViewController@@W7E$AAAJAEAVGuid@2@PEAPEAX@Z
 *     ?__abi_QueryInterface@?QObject@Platform@@XamlAllUpViewController@@WBA@E$AAAJAEAVGuid@2@PEAPEAX@Z
 *     ?__abi_QueryInterface@?QObject@Platform@@XamlAllUpViewController@@WBI@E$AAAJAEAVGuid@2@PEAPEAX@Z
 *     ?__abi_QueryInterface@?QObject@Platform@@XamlAllUpViewController@@WCA@E$AAAJAEAVGuid@2@PEAPEAX@Z
 *     ?__abi_QueryInterface@?QObject@Platform@@XamlAllUpViewController@@WCI@E$AAAJAEAVGuid@2@PEAPEAX@Z
 *     ?__abi_QueryInterface@?QObject@Platform@@XamlAllUpViewController@@WDA@E$AAAJAEAVGuid@2@PEAPEAX@Z
 *     ?__abi_QueryInterface@?QObject@Platform@@XamlAllUpViewController@@WJI@E$AAAJAEAVGuid@2@PEAPEAX@Z
 *     ?__abi_QueryInterface@?QObject@Platform@@XamlAllUpViewController@@WKA@E$AAAJAEAVGuid@2@PEAPEAX@Z
 *     ?__abi_QueryInterface@?QObject@Platform@@XamlAllUpViewController@@WKI@E$AAAJAEAVGuid@2@PEAPEAX@Z
 * Callees:
 *     ?__abi_QueryInterface@?QObject@Platform@@XamlBaseViewController@@UE$AAAJAEAVGuid@2@PEAPEAX@Z
 *     ?__abi_QueryInterface@__abi_FTMWeakRefData@@QEAAJAEAVGuid@Platform@@PEAPEAX@Z
 *     ?Equals@Guid@Platform@@QEAA_NAEBU_GUID@@@Z
 *     ?Increment@__abi_FTMWeakRefData@@QECAKXZ
 */

__int64 __fastcall ___abi_QueryInterface__QObject_Platform__XamlAllUpViewController__UE_AAAJAEAVGuid_2_PEAPEAX_Z(
        _QWORD *a1,
        Platform::Guid *a2,
        void **a3)
{
  __int64 v6; // r8
  Platform::Guid *v7; // rcx
  unsigned __int64 v8; // rcx
  __int64 v9; // rcx
  __int64 v10; // rax

  if ( !*(_DWORD *)a2 )
  {
    if ( *((_DWORD *)a2 + 1) != *(_DWORD *)&GUID_00000000_0000_0000_c000_000000000046.Data2
      || *((_DWORD *)a2 + 2) != *(_DWORD *)GUID_00000000_0000_0000_c000_000000000046.Data4 )
    {
      goto LABEL_4;
    }
    if ( *((_DWORD *)a2 + 3) == *(_DWORD *)&GUID_00000000_0000_0000_c000_000000000046.Data4[4] )
    {
      goto LABEL_13;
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
LABEL_13:
      *a3 = a1;
      v9 = (__int64)(a1 + 16);
LABEL_36:
      __abi_FTMWeakRefData::Increment(v9);
      return 0LL;
    }
  }
  if ( *(_DWORD *)a2 == 2101284408
    && *((_DWORD *)a2 + 1) == 1051281424
    && *((_DWORD *)a2 + 2) == -1050331480
    && *((_DWORD *)a2 + 3) == 723772329 )
  {
    goto LABEL_13;
  }
LABEL_4:
  v6 = (__int64)(a1 + 16);
  if ( (-(__int64)(a1[17] != 0LL) & (unsigned __int64)(a1 + 16)) != 0
    && *(_DWORD *)a2 == -1796592748
    && *((_DWORD *)a2 + 1) == *(_DWORD *)&_uuidof__AUIAgileObject_Details_Platform__.Data2
    && *((_DWORD *)a2 + 2) == *(_DWORD *)_uuidof__AUIAgileObject_Details_Platform__.Data4
    && *((_DWORD *)a2 + 3) == *(_DWORD *)&_uuidof__AUIAgileObject_Details_Platform__.Data4[4] )
  {
    goto LABEL_13;
  }
  if ( *(_DWORD *)a2 == 56 )
  {
    if ( *((_DWORD *)a2 + 1) == *(_DWORD *)&_uuidof__AUIWeakReferenceSource_Details_Platform__.Data2
      && *((_DWORD *)a2 + 2) == *(_DWORD *)_uuidof__AUIWeakReferenceSource_Details_Platform__.Data4
      && *((_DWORD *)a2 + 3) == *(_DWORD *)&_uuidof__AUIWeakReferenceSource_Details_Platform__.Data4[4] )
    {
      v10 = (unsigned __int64)(a1 + 20) & -(__int64)(a1 != 0LL);
LABEL_35:
      *a3 = (void *)v10;
      v9 = v6;
      goto LABEL_36;
    }
  }
  else if ( *(_DWORD *)a2 == -1879262123 )
  {
    if ( *((_DWORD *)a2 + 1) == *(_DWORD *)&_uuidof__AUIXamlMultitaskingViewController__.Data2
      && *((_DWORD *)a2 + 2) == *(_DWORD *)_uuidof__AUIXamlMultitaskingViewController__.Data4
      && *((_DWORD *)a2 + 3) == *(_DWORD *)&_uuidof__AUIXamlMultitaskingViewController__.Data4[4] )
    {
      v8 = (unsigned __int64)(a1 + 2);
      goto LABEL_34;
    }
  }
  else if ( *(_DWORD *)a2 == -915487802
         && *((_DWORD *)a2 + 1) == *(_DWORD *)&_uuidof__AUIXamlSwitcherWindowInteractionEvents__.Data2
         && *((_DWORD *)a2 + 2) == *(_DWORD *)_uuidof__AUIXamlSwitcherWindowInteractionEvents__.Data4
         && *((_DWORD *)a2 + 3) == *(_DWORD *)&_uuidof__AUIXamlSwitcherWindowInteractionEvents__.Data4[4] )
  {
    v8 = (unsigned __int64)(a1 + 3);
    goto LABEL_34;
  }
  if ( Platform::Guid::Equals(a2, &_uuidof__AU__IXamlBaseViewControllerPublicNonVirtuals__) )
  {
    v8 = (unsigned __int64)(a1 + 1);
LABEL_34:
    v10 = v8 & -(__int64)(a1 != 0LL);
    goto LABEL_35;
  }
  if ( Platform::Guid::Equals(v7, &_uuidof__AUIMonitorFrameDismissAnimationCallback__) )
  {
    v8 = (unsigned __int64)(a1 + 19);
    goto LABEL_34;
  }
  if ( (-(__int64)(a1[17] != 0LL) & v6) != 0
    && !(unsigned int)__abi_FTMWeakRefData::__abi_QueryInterface(
                        (__abi_FTMWeakRefData *)(v6 & -(__int64)(a1[17] != 0LL)),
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
