/*
 * XREFs of ?_ApplySniffedFolderType@CDefView@@AEAAXXZ @ 0x180084DD8
 * Callers:
 *     ?_OnItemCountChanged@CDefView@@AEAAJXZ @ 0x18007FC24 (-_OnItemCountChanged@CDefView@@AEAAJXZ.c)
 *     ?_FillDone@CDefView@@AEAAXXZ @ 0x180084CBC (-_FillDone@CDefView@@AEAAXXZ.c)
 * Callees:
 *     ?MessageSFVCB@CBaseShellFolderViewCB@@UEAAJI_K_J@Z @ 0x180063190 (-MessageSFVCB@CBaseShellFolderViewCB@@UEAAJI_K_J@Z.c)
 *     ?_FireFolderTypeKnownEvent@CDefView@@AEAAJXZ @ 0x1800863E8 (-_FireFolderTypeKnownEvent@CDefView@@AEAAJXZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 */

void __fastcall CDefView::_ApplySniffedFolderType(CDefView *this)
{
  bool v1; // zf
  __int128 v3; // xmm0
  __int64 v4; // rdi
  __int64 v5; // rcx
  __int64 v6; // rax
  __int64 v7; // rax
  __int64 v8; // rbx
  __int64 (__fastcall *v9)(IUnknown **, unsigned int, _QWORD *, struct _GUID *); // rdi
  __m128i v10; // xmm1
  IUnknown **v11; // rbx
  struct IUnknownVtbl *lpVtbl; // rdi
  int v13; // eax
  unsigned __int64 v14; // rcx
  __int64 v15; // rdi
  BOOL v16; // [rsp+30h] [rbp-19h] BYREF
  GUID pguid; // [rsp+38h] [rbp-11h] BYREF
  __int64 v18[2]; // [rsp+48h] [rbp-1h] BYREF
  __int128 v19; // [rsp+58h] [rbp+Fh]
  PROPVARIANT propvar; // [rsp+68h] [rbp+1Fh] BYREF

  v1 = *((_BYTE *)this + 424) == 0;
  v3 = *(_OWORD *)((char *)this + 408);
  *((_DWORD *)this + 107) = 1;
  v19 = v3;
  if ( v1 )
  {
    v4 = *((_QWORD *)this + 153);
    if ( v4 )
    {
      if ( (*(int (__fastcall **)(__int64, _QWORD, void *, PROPVARIANT *, BOOL *))(*(_QWORD *)v4 + 72LL))(
             v4,
             0LL,
             &PKEY_FolderType,
             &propvar,
             &v16) >= 0 )
      {
        if ( v16 && PropVariantToGUID(&propvar, &pguid) >= 0 )
        {
          v5 = *(_QWORD *)&pguid.Data1 - *(_QWORD *)&FOLDERTYPEID_Generic.Data1;
          if ( *(_QWORD *)&pguid.Data1 == *(_QWORD *)&FOLDERTYPEID_Generic.Data1 )
            v5 = *(_QWORD *)pguid.Data4 - *(_QWORD *)FOLDERTYPEID_Generic.Data4;
          if ( v5 )
          {
            v7 = *(_QWORD *)&pguid.Data1 - *(_QWORD *)&FOLDERTYPEID_Invalid.Data1;
            if ( *(_QWORD *)&pguid.Data1 == *(_QWORD *)&FOLDERTYPEID_Invalid.Data1 )
              v7 = *(_QWORD *)pguid.Data4 - *(_QWORD *)FOLDERTYPEID_Invalid.Data4;
            if ( v7 )
            {
              *((_BYTE *)this + 424) = 1;
              v8 = *((_QWORD *)this + 104);
              if ( v8 )
              {
                v9 = *(__int64 (__fastcall **)(IUnknown **, unsigned int, _QWORD *, struct _GUID *))(*(_QWORD *)v8 + 24LL);
                if ( v9 == CBaseShellFolderViewCB::MessageSFVCB )
                  CBaseShellFolderViewCB::MessageSFVCB(*((IUnknown ***)this + 104), 0x5Fu, &pguid, 0LL);
                else
                  ((void (__fastcall *)(_QWORD, __int64, GUID *))v9)(*((_QWORD *)this + 104), 95LL, &pguid);
              }
              v10 = *(__m128i *)((char *)this + 408);
              v11 = (IUnknown **)*((_QWORD *)this + 104);
              *(__m128i *)v18 = v10;
              if ( v11 )
              {
                lpVtbl = (*v11)[3].lpVtbl;
                if ( lpVtbl == (struct IUnknownVtbl *)CBaseShellFolderViewCB::MessageSFVCB )
                  v13 = CBaseShellFolderViewCB::MessageSFVCB(v11, 0x5Eu, 0LL, (struct _GUID *)v18);
                else
                  v13 = ((__int64 (__fastcall *)(IUnknown **, __int64, _QWORD, __int64 *))lpVtbl)(v11, 94LL, 0LL, v18);
                v10 = *(__m128i *)v18;
              }
              else
              {
                v13 = -2147467263;
              }
              if ( v13 >= 0 )
              {
                v14 = *((_QWORD *)this + 51) - v10.m128i_i64[0];
                if ( !v14 )
                  v14 = *((_QWORD *)this + 52) - _mm_srli_si128(v10, 8).m128i_u64[0];
                if ( v14 )
                {
                  v15 = *((_QWORD *)this + 162);
                  *(__m128i *)((char *)this + 408) = v10;
                  (*(void (__fastcall **)(__int64))(*(_QWORD *)v15 + 296LL))(v15);
                }
              }
            }
          }
        }
        PropVariantClear(&propvar);
      }
    }
  }
  v6 = *((_QWORD *)this + 51) - v19;
  if ( !v6 )
    v6 = *((_QWORD *)this + 52) - *((_QWORD *)&v19 + 1);
  if ( v6 || !*((_DWORD *)this + 109) )
    CDefView::_FireFolderTypeKnownEvent(this);
}
