/*
 * XREFs of ?_ApplySniffedFolderType@CDefView@@AEAAXXZ @ 0x18003DE84
 * Callers:
 *     ?_OnItemCountChanged@CDefView@@AEAAJXZ @ 0x18003DC0C (-_OnItemCountChanged@CDefView@@AEAAJXZ.c)
 *     ?_FillDone@CDefView@@AEAAXXZ @ 0x180046420 (-_FillDone@CDefView@@AEAAXXZ.c)
 * Callees:
 *     ?_FireFolderTypeKnownEvent@CDefView@@AEAAJXZ @ 0x18003E07C (-_FireFolderTypeKnownEvent@CDefView@@AEAAJXZ.c)
 *     __ @ 0x1800B8840 (__.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     memcmp_0 @ 0x1802ABB38 (memcmp_0.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

void __fastcall CDefView::_ApplySniffedFolderType(CDefView *this)
{
  char *v1; // rdi
  __m128i v3; // xmm6
  __int64 v4; // rcx
  __int64 v5; // rcx
  __int64 v6; // rcx
  unsigned __int64 v7; // rcx
  __int64 v8; // rcx
  int v9; // [rsp+38h] [rbp-9h] BYREF
  GUID pguid; // [rsp+40h] [rbp-1h] BYREF
  __int128 v11; // [rsp+50h] [rbp+Fh] BYREF
  PROPVARIANT propvar; // [rsp+60h] [rbp+1Fh] BYREF

  *((_DWORD *)this + 131) = 1;
  v1 = (char *)this + 504;
  v3 = *(__m128i *)((char *)this + 504);
  v9 = 0;
  memset(&propvar, 0, sizeof(propvar));
  if ( !*((_BYTE *)this + 520) )
  {
    v4 = *((_QWORD *)this + 164);
    if ( v4 )
    {
      if ( (*(int (__fastcall **)(__int64, _QWORD, void *, PROPVARIANT *, int *))(*(_QWORD *)v4 + 72LL))(
             v4,
             0LL,
             &PKEY_FolderType,
             &propvar,
             &v9) >= 0 )
      {
        pguid = 0LL;
        if ( v9
          && PropVariantToGUID(&propvar, &pguid) >= 0
          && memcmp_0(&pguid, &FOLDERTYPEID_Generic, 0x10uLL)
          && memcmp_0(&pguid, &FOLDERTYPEID_Invalid, 0x10uLL) )
        {
          *((_BYTE *)this + 520) = 1;
          v5 = *((_QWORD *)this + 116);
          if ( v5 )
            (*(void (__fastcall **)(__int64, __int64, GUID *))(*(_QWORD *)v5 + 24LL))(v5, 95LL, &pguid);
          v6 = *((_QWORD *)this + 116);
          v11 = *(_OWORD *)v1;
          if ( v6
            && (*(int (__fastcall **)(__int64, __int64, _QWORD, __int128 *))(*(_QWORD *)v6 + 24LL))(v6, 94LL, 0LL, &v11) >= 0
            && !(unsigned __int8)_(v1, &v11) )
          {
            v8 = *((_QWORD *)this + 173);
            *(_OWORD *)v1 = v11;
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 296LL))(v8);
          }
        }
        PropVariantClear(&propvar);
      }
    }
  }
  v7 = *(_QWORD *)v1 - v3.m128i_i64[0];
  if ( *(_QWORD *)v1 == v3.m128i_i64[0] )
    v7 = *((_QWORD *)v1 + 1) - _mm_srli_si128(v3, 8).m128i_u64[0];
  if ( v7 || !*((_DWORD *)this + 133) )
    CDefView::_FireFolderTypeKnownEvent(this);
}
