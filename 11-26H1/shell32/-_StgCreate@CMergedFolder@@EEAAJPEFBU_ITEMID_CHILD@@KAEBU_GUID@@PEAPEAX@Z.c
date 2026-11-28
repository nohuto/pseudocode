/*
 * XREFs of ?_StgCreate@CMergedFolder@@EEAAJPEFBU_ITEMID_CHILD@@KAEBU_GUID@@PEAPEAX@Z @ 0x180418480
 * Callers:
 *     <none>
 * Callees:
 *     DisplayNameOfW @ 0x180083CF0 (DisplayNameOfW.c)
 *     IsEqualGUID @ 0x18008E8A0 (IsEqualGUID.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     ?_GetDestinationStorage@CMergedFolder@@IEAAJKPEAPEAUIStorage@@@Z @ 0x180417AA4 (-_GetDestinationStorage@CMergedFolder@@IEAAJKPEAPEAUIStorage@@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

int __fastcall CMergedFolder::_StgCreate(
        CMergedFolder *this,
        const ITEMIDLIST *a2,
        unsigned int a3,
        const struct _GUID *a4,
        void **a5)
{
  char *v5; // rsi
  int result; // eax
  const GUID *v11; // rcx
  __int64 v12; // rcx
  __int64 (__fastcall *v13)(__int64, WCHAR *, _QWORD); // rax
  WCHAR v14[264]; // [rsp+40h] [rbp-248h] BYREF

  v5 = (char *)this + 112;
  *a5 = 0LL;
  if ( *((_QWORD *)this + 14)
    || (result = CMergedFolder::_GetDestinationStorage(this, a3, (struct IStorage **)this + 14, (__int64)a4), result >= 0) )
  {
    result = DisplayNameOfW((__int64)this, a2, 0x8001u, v14, 0x104u);
    if ( result >= 0 )
    {
      if ( IsEqualGUID(a4, &IID_IStorage) )
      {
        v12 = *(_QWORD *)v5;
        v13 = *(__int64 (__fastcall **)(__int64, WCHAR *, _QWORD))(**(_QWORD **)v5 + 40LL);
        return v13(v12, v14, a3);
      }
      if ( IsEqualGUID(v11, &IID_IStream) )
      {
        v12 = *(_QWORD *)v5;
        v13 = *(__int64 (__fastcall **)(__int64, WCHAR *, _QWORD))(**(_QWORD **)v5 + 24LL);
        return v13(v12, v14, a3);
      }
      return -2147024809;
    }
  }
  return result;
}
