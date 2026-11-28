/*
 * XREFs of WfpAlepLookupPeerInformation @ 0x140144940
 * Callers:
 *     WfpAleAcquirePeerInformation @ 0x140041480 (WfpAleAcquirePeerInformation.c)
 *     WfpAleLookupPeerInformation @ 0x140144820 (WfpAleLookupPeerInformation.c)
 *     WfpAleInsertPeerInformation @ 0x14017CC80 (WfpAleInsertPeerInformation.c)
 * Callees:
 *     WPP_SF_sd @ 0x140079E10 (WPP_SF_sd.c)
 *     Feature_3648230714__private_IsEnabledDeviceUsageNoInline @ 0x14017CB28 (Feature_3648230714__private_IsEnabledDeviceUsageNoInline.c)
 *     memcmp @ 0x1401C5CA0 (memcmp.c)
 */

__int64 __fastcall WfpAlepLookupPeerInformation(
        _LIST_ENTRY *a1,
        __int16 a2,
        const void *a3,
        __int16 a4,
        ULONG_PTR *a5,
        ULONG_PTR **a6)
{
  int IsEnabledDeviceUsageNoInline; // eax
  ULONG_PTR v11; // rdx
  PRTL_DYNAMIC_HASH_TABLE_ENTRY NextEntryHashTable; // rax
  ULONG_PTR *p_Signature; // rdi
  size_t v14; // r8
  __int64 result; // rax
  __int64 v16; // [rsp+20h] [rbp-48h]
  _RTL_DYNAMIC_HASH_TABLE_CONTEXT Context; // [rsp+30h] [rbp-38h] BYREF

  memset(&Context, 0, sizeof(Context));
  if ( (Feature_3648230714__private_featureState & 0x10) != 0 )
    IsEnabledDeviceUsageNoInline = Feature_3648230714__private_featureState & 1;
  else
    IsEnabledDeviceUsageNoInline = Feature_3648230714__private_IsEnabledDeviceUsageNoInline();
  if ( IsEnabledDeviceUsageNoInline )
    *a6 = 0LL;
  v11 = *a5;
  if ( !*a5 )
    v11 = -1LL;
  NextEntryHashTable = RtlLookupEntryHashTable(&gAleMasterHashTable, v11, &Context);
  if ( NextEntryHashTable )
  {
    while ( 1 )
    {
      if ( NextEntryHashTable[-2].Linkage.Flink == a1
        && LOWORD(NextEntryHashTable[-2].Linkage.Blink) == a2
        && LOWORD(NextEntryHashTable[-1].Linkage.Flink) == a4 )
      {
        p_Signature = &NextEntryHashTable[-4].Signature;
        v14 = 16LL;
        if ( a2 != 23 )
          v14 = 4LL;
        if ( !memcmp(a3, (const void *)NextEntryHashTable[-2].Signature, v14) )
          break;
      }
      NextEntryHashTable = RtlGetNextEntryHashTable(&gAleMasterHashTable, &Context);
      if ( !NextEntryHashTable )
        goto LABEL_16;
    }
    result = 0LL;
    *a6 = p_Signature;
  }
  else
  {
LABEL_16:
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x1000) != 0 )
    {
      WPP_SF_sd(
        *((_QWORD *)WPP_GLOBAL_Control + 3),
        0xAu,
        (__int64)&WPP_dc97c17fd6903ad537f842808d057dba_Traceguids,
        "WfpAlepLookupPeerInformation",
        -1073741275);
    }
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x1000) != 0 )
    {
      LODWORD(v16) = -1073741275;
      WPP_SF_sd(
        *((_QWORD *)WPP_GLOBAL_Control + 3),
        0xFu,
        (__int64)&WPP_dc97c17fd6903ad537f842808d057dba_Traceguids,
        "WfpAlepLookupPeerInformation",
        v16);
    }
    return -1073741275LL;
  }
  return result;
}
