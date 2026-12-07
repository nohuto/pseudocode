/*
 * XREFs of ?CAggregateMultipleValues_CreateInstance@@YAJAEBU_GUID@@PEAPEAX@Z
 * Callers:
 *     ?_GetCurrentAMV@CMVPEditControl@@AEAAJAEBU_GUID@@PEAPEAX@Z
 *     ?_LoadControlFromIUnknown@CMVPEditControl@@AEAAJPEAUIUnknown@@@Z
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ?CMultipleValues_CreateInstance@@YAJPEBUtagPROPVARIANT@@AEBU_tagpropertykey@@AEBU_GUID@@PEAPEAX@Z
 *     ?Create@?$CDSA_Base@K@@QEAAHH@Z
 *     ?Release@CAggregateMultipleValues@@UEAAKXZ
 */

__int64 __fastcall CAggregateMultipleValues_CreateInstance(const struct _GUID *a1, void **a2)
{
  HRESULT Instance; // edi
  HDSA *v4; // rbx

  *a2 = 0LL;
  Instance = -2147024882;
  v4 = (HDSA *)operator new(0x20uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v4 )
  {
    *((_DWORD *)v4 + 2) = 1;
    *v4 = (HDSA)&CAggregateMultipleValues::`vftable';
    v4[2] = 0LL;
    v4[3] = 0LL;
    if ( CDSA_Base<unsigned long>::Create(v4 + 3, 5) )
    {
      Instance = CMultipleValues_CreateInstance(
                   0LL,
                   &PKEY_Null,
                   &GUID_ad4ae633_00bf_4bb6_b527_91a0e28a6c78,
                   (void **)v4 + 2);
      if ( Instance >= 0 )
      {
        Instance = QISearch(
                     v4,
                     &`CAggregateMultipleValues::QueryInterface'::`2'::qit,
                     &GUID_24ebb68f_764b_484f_8e96_1be0c78a45e6,
                     a2);
      }
    }
    else
    {
      Instance = -2147467259;
    }
    CAggregateMultipleValues::Release((CAggregateMultipleValues *)v4);
  }
  return (unsigned int)Instance;
}
