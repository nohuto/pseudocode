/*
 * XREFs of ?GetValue@CAggregateMultipleValues@@UEAAJPEAUtagPROPVARIANT@@@Z @ 0x18043A620
 * Callers:
 *     <none>
 * Callees:
 *     ?CMultipleValues_CreateInstance@@YAJPEBUtagPROPVARIANT@@AEBU_tagpropertykey@@AEBU_GUID@@PEAPEAX@Z @ 0x180092610 (-CMultipleValues_CreateInstance@@YAJPEBUtagPROPVARIANT@@AEBU_tagpropertykey@@AEBU_GUID@@PEAPEAX@.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     ?GetSubValueFlags@CAggregateMultipleValues@@UEAAJHPEAH@Z @ 0x18043A5B0 (-GetSubValueFlags@CAggregateMultipleValues@@UEAAJHPEAH@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CAggregateMultipleValues::GetValue(CAggregateMultipleValues *this, struct tagPROPVARIANT *a2)
{
  int SubValueFlags; // ebx
  __int64 v5; // rcx
  int v6; // edi
  __int64 v7; // rcx
  void *v9; // [rsp+20h] [rbp-30h] BYREF
  int v10; // [rsp+28h] [rbp-28h] BYREF
  int v11; // [rsp+2Ch] [rbp-24h] BYREF
  PROPVARIANT pvar; // [rsp+30h] [rbp-20h] BYREF

  v9 = 0LL;
  *(_OWORD *)&a2->vt = 0LL;
  a2->bstrblobVal.pData = 0LL;
  SubValueFlags = CMultipleValues_CreateInstance(0LL, &PKEY_Null, &GUID_ad4ae633_00bf_4bb6_b527_91a0e28a6c78, &v9);
  if ( SubValueFlags < 0 )
    return (unsigned int)SubValueFlags;
  v5 = *((_QWORD *)this + 2);
  v10 = 0;
  SubValueFlags = (*(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)v5 + 96LL))(v5, &v10);
  if ( SubValueFlags < 0 )
    goto LABEL_13;
  v6 = 0;
  while ( v6 < v10 )
  {
    v11 = 0;
    SubValueFlags = CAggregateMultipleValues::GetSubValueFlags((HDSA *)this, v6, &v11);
    if ( SubValueFlags < 0 )
    {
LABEL_9:
      ++v6;
      if ( SubValueFlags < 0 )
        goto LABEL_13;
    }
    else
    {
      if ( (v11 & 4) == 0 )
      {
        v7 = *((_QWORD *)this + 2);
        memset(&pvar, 0, sizeof(pvar));
        SubValueFlags = (*(__int64 (__fastcall **)(__int64, _QWORD, PROPVARIANT *))(*(_QWORD *)v7 + 88LL))(
                          v7,
                          (unsigned int)v6,
                          &pvar);
        if ( SubValueFlags >= 0 )
        {
          SubValueFlags = (*(__int64 (__fastcall **)(void *, PROPVARIANT *))(*(_QWORD *)v9 + 72LL))(v9, &pvar);
          PropVariantClear(&pvar);
        }
        goto LABEL_9;
      }
      ++v6;
    }
  }
  SubValueFlags = (*(__int64 (__fastcall **)(void *, struct tagPROPVARIANT *))(*(_QWORD *)v9 + 40LL))(v9, a2);
LABEL_13:
  (*(void (__fastcall **)(void *))(*(_QWORD *)v9 + 16LL))(v9);
  return (unsigned int)SubValueFlags;
}
