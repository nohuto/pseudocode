/*
 * XREFs of WfpAlepLookupTokenInformationByUserTokenId @ 0x1400AEB54
 * Callers:
 *     WfpAleAcquireTokenInformation @ 0x1400AE960 (WfpAleAcquireTokenInformation.c)
 *     WfpAleReleaseTokenInformationById @ 0x1400AF734 (WfpAleReleaseTokenInformationById.c)
 *     WfpAleInsertTokenInformationByUserTokenIdIfNeeded @ 0x140123B9C (WfpAleInsertTokenInformationByUserTokenIdIfNeeded.c)
 * Callees:
 *     WPP_SF_sd @ 0x140079E10 (WPP_SF_sd.c)
 */

__int64 __fastcall WfpAlepLookupTokenInformationByUserTokenId(_DWORD *a1, ULONG_PTR *a2, _QWORD *a3)
{
  ULONG_PTR v3; // rdx
  PRTL_DYNAMIC_HASH_TABLE_ENTRY i; // rax
  __int64 v7; // rcx
  __int64 v9; // [rsp+20h] [rbp-38h]
  _RTL_DYNAMIC_HASH_TABLE_CONTEXT Context; // [rsp+30h] [rbp-28h] BYREF

  v3 = *a2;
  memset(&Context, 0, sizeof(Context));
  if ( !v3 )
    v3 = -1LL;
  for ( i = RtlLookupEntryHashTable(&gAleMasterHashTable, v3, &Context);
        i;
        i = RtlGetNextEntryHashTable(&gAleMasterHashTable, &Context) )
  {
    if ( HIDWORD(i[-4].Linkage.Blink) == *a1 && LODWORD(i[-4].Signature) == a1[1] )
    {
      v7 = 0LL;
      *a3 = (char *)i - 104;
      return v7;
    }
  }
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
    && _bittest((const signed __int32 *)WPP_GLOBAL_Control + 11, 0xCu) )
  {
    WPP_SF_sd(
      *((_QWORD *)WPP_GLOBAL_Control + 3),
      0xAu,
      (__int64)&WPP_dc97c17fd6903ad537f842808d057dba_Traceguids,
      "WfpAlepLookupTokenInformationByUserTokenId",
      -1073741275);
  }
  v7 = -1073741275LL;
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
    && _bittest((const signed __int32 *)WPP_GLOBAL_Control + 11, 0xCu) )
  {
    LODWORD(v9) = -1073741275;
    WPP_SF_sd(
      *((_QWORD *)WPP_GLOBAL_Control + 3),
      0xFu,
      (__int64)&WPP_dc97c17fd6903ad537f842808d057dba_Traceguids,
      "WfpAlepLookupTokenInformationByUserTokenId",
      v9);
    return -1073741275LL;
  }
  return v7;
}
