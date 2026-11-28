/*
 * XREFs of ?_GetChangeOperation@CMVPEditControl@@AEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18043C8B8
 * Callers:
 *     ?v_GetValue@CMVPEditControl@@EEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180440C60 (-v_GetValue@CMVPEditControl@@EEAAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     ?_GetCurrentAMV@CMVPEditControl@@AEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1801EB4B8 (-_GetCurrentAMV@CMVPEditControl@@AEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     ?CPartialPropertyChangeOperation_CreateInstance@@YAJAEBU_tagpropertykey@@PEAUIAggregateMultipleValues@@AEBU_GUID@@PEAPEAX@Z @ 0x18043983C (-CPartialPropertyChangeOperation_CreateInstance@@YAJAEBU_tagpropertykey@@PEAUIAggregateMultipleV.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CMVPEditControl::_GetChangeOperation(CMVPEditControl *this, const struct _GUID *a2, void **a3)
{
  __int64 v4; // rcx
  int CurrentAMV; // ebx
  struct IAggregateMultipleValues *v9; // [rsp+20h] [rbp-48h] BYREF
  struct _tagpropertykey v10; // [rsp+28h] [rbp-40h] BYREF

  *a3 = 0LL;
  v4 = *((_QWORD *)this + 11);
  CurrentAMV = -2147467262;
  memset(&v10, 0, sizeof(v10));
  if ( v4 )
  {
    CurrentAMV = (*(__int64 (__fastcall **)(__int64, struct _tagpropertykey *))(*(_QWORD *)v4 + 24LL))(v4, &v10);
    if ( CurrentAMV >= 0 )
    {
      v9 = 0LL;
      CurrentAMV = CMVPEditControl::_GetCurrentAMV(this, &GUID_24ebb68f_764b_484f_8e96_1be0c78a45e6, (void **)&v9);
      if ( CurrentAMV >= 0 )
      {
        CurrentAMV = CPartialPropertyChangeOperation_CreateInstance(&v10, v9, a2, a3);
        (*(void (__fastcall **)(struct IAggregateMultipleValues *))(*(_QWORD *)v9 + 16LL))(v9);
      }
    }
  }
  return (unsigned int)CurrentAMV;
}
