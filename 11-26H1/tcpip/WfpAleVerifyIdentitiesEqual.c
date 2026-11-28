/*
 * XREFs of WfpAleVerifyIdentitiesEqual @ 0x14014461C
 * Callers:
 *     IPsecArePeerTokenIdentitiesSame @ 0x14026AC68 (IPsecArePeerTokenIdentitiesSame.c)
 *     IPsecComparePeerImpTokens @ 0x14026AD04 (IPsecComparePeerImpTokens.c)
 *     IPsecCompareTokens @ 0x14027D6F0 (IPsecCompareTokens.c)
 * Callees:
 *     WfpAleDecrementWaitRef @ 0x1400029A0 (WfpAleDecrementWaitRef.c)
 *     WfpAleAcquireTokenInformation @ 0x1400AE960 (WfpAleAcquireTokenInformation.c)
 *     WfpAleIsSystemSid @ 0x140176560 (WfpAleIsSystemSid.c)
 *     Feature_1661878584__private_IsEnabledDeviceUsageNoInline @ 0x14017BF50 (Feature_1661878584__private_IsEnabledDeviceUsageNoInline.c)
 */

__int64 __fastcall WfpAleVerifyIdentitiesEqual(_DWORD *a1, _DWORD *a2, char a3, BOOLEAN *a4)
{
  __int64 v5; // rbx
  __int64 v8; // rax
  __int64 v9; // rdi
  unsigned int v10; // ebp
  __int64 v11; // rax
  BOOLEAN v12; // al
  int IsEnabledDeviceUsageNoInline; // eax
  void *v14; // rcx
  void *v15; // rdx
  _QWORD v17[9]; // [rsp+20h] [rbp-48h] BYREF
  __int64 v18; // [rsp+88h] [rbp+20h] BYREF

  v17[0] = 0LL;
  v5 = 0LL;
  v18 = 0LL;
  *a4 = 0;
  v8 = WfpAleAcquireTokenInformation(a1, v17);
  v9 = v17[0];
  v10 = v8;
  if ( !v8 )
  {
    v11 = WfpAleAcquireTokenInformation(a2, &v18);
    v5 = v18;
    v10 = v11;
    if ( !v11 )
    {
      v12 = RtlEqualSid(**(PSID **)(*(_QWORD *)(v9 + 224) + 8LL), **(PSID **)(*(_QWORD *)(v18 + 224) + 8LL));
      *a4 = v12;
      if ( a3
        && !v12
        && (unsigned int)WfpAleIsSystemSid(**(_QWORD **)(*(_QWORD *)(v9 + 224) + 8LL))
        && (unsigned int)WfpAleIsSystemSid(**(_QWORD **)(*(_QWORD *)(v5 + 224) + 8LL)) )
      {
        *a4 = 1;
      }
      if ( (Feature_1661878584__private_featureState & 0x10) != 0 )
        IsEnabledDeviceUsageNoInline = Feature_1661878584__private_featureState & 1;
      else
        IsEnabledDeviceUsageNoInline = Feature_1661878584__private_IsEnabledDeviceUsageNoInline();
      if ( IsEnabledDeviceUsageNoInline )
      {
        if ( a3 )
        {
          if ( *a4 )
          {
            v14 = *(void **)(v9 + 280);
            v15 = *(void **)(v5 + 280);
            if ( (v14 == 0LL) != (v15 == 0LL) || v14 && !RtlEqualSid(v14, v15) )
              *a4 = 0;
          }
        }
      }
    }
  }
  if ( v9 )
    WfpAleDecrementWaitRef(v9 + 32);
  if ( v5 )
    WfpAleDecrementWaitRef(v5 + 32);
  return v10;
}
