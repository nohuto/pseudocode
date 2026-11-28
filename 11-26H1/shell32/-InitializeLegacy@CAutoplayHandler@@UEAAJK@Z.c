/*
 * XREFs of ?InitializeLegacy@CAutoplayHandler@@UEAAJK@Z @ 0x180422B00
 * Callers:
 *     ?_AddLegacyHandlerToList@CAutoplayContentHandler@@AEAAJPEAVCAutoplayHandlerList@@KPEBU_FILETIME@@@Z @ 0x180179354 (-_AddLegacyHandlerToList@CAutoplayContentHandler@@AEAAJPEAVCAutoplayHandlerList@@KPEBU_FILETIME@.c)
 *     ?Initialize@CAutoplayHandler@@UEAAJPEBG@Z @ 0x180422580 (-Initialize@CAutoplayHandler@@UEAAJPEBG@Z.c)
 * Callees:
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ @ 0x180060750 (--1-$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ.c)
 *     ??$_AllocString@VCTCoAllocPolicy@@@@YAJPEAXKPEBGPEAPEAG@Z @ 0x180075F94 (--$_AllocString@VCTCoAllocPolicy@@@@YAJPEAXKPEBGPEAPEAG@Z.c)
 *     ?AssocElemCreateForClass@@YAJAEBU_GUID@@PEBG0PEAPEAX@Z @ 0x1801AE8CC (-AssocElemCreateForClass@@YAJAEBU_GUID@@PEBG0PEAPEAX@Z.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_62141177@@@details@wil@@QEAA_NXZ @ 0x180355C98 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_62141177@@@details@wil@@QEAA_NXZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CAutoplayHandler::InitializeLegacy(CAutoplayHandler *this, __int64 a2)
{
  __int64 v3; // rdx
  __int64 v4; // rcx
  int v5; // ebx
  UINT v6; // esi
  const WCHAR *v7; // r8
  __int64 v8; // rdx
  __int64 v9; // rcx
  __int64 v10; // rdx
  __int64 v11; // rcx
  LPVOID pv; // [rsp+30h] [rbp-69h] BYREF
  void *v14; // [rsp+38h] [rbp-61h] BYREF
  WCHAR Buffer[64]; // [rsp+40h] [rbp-59h] BYREF

  if ( (a2 & 2) != 0 )
  {
    v5 = _AllocString<CTCoAllocPolicy>((__int64)this, a2, L"MSLegacyAudioCDHandler", (_QWORD *)this + 2);
    if ( v5 < 0 )
      return (unsigned int)v5;
    v6 = 17425;
    v7 = L"AudioCD";
  }
  else
  {
    v5 = -2147024809;
    if ( (a2 & 4) == 0 )
      return (unsigned int)v5;
    v5 = _AllocString<CTCoAllocPolicy>((__int64)this, a2, L"MSLegacyDVDHandler", (_QWORD *)this + 2);
    if ( v5 < 0 )
      return (unsigned int)v5;
    v6 = 17426;
    v7 = L"DVD";
  }
  v5 = _AllocString<CTCoAllocPolicy>(v4, v3, v7, (_QWORD *)this + 6);
  if ( v5 >= 0 )
  {
    v14 = 0LL;
    v5 = AssocElemCreateForClass(
           &CLSID_AssocProgidElement,
           *((const unsigned __int16 **)this + 6),
           &GUID_d8f6ad5b_b44f_4bcc_88fd_eb3473db7502,
           &v14);
    if ( v5 >= 0 )
    {
      pv = 0LL;
      v5 = (*(__int64 (__fastcall **)(void *, __int64, _QWORD, LPVOID *))(*(_QWORD *)v14 + 24LL))(
             v14,
             33619975LL,
             0LL,
             &pv);
      if ( v5 >= 0 )
      {
        if ( (unsigned int)IsProgramAccessEnabled(pv) )
        {
          if ( !LoadStringW(g_hinst, v6, Buffer, 64)
            || (v5 = _AllocString<CTCoAllocPolicy>(v9, v8, Buffer, (_QWORD *)this + 3), v5 >= 0) )
          {
            v5 = (*(__int64 (__fastcall **)(void *, __int64, _QWORD, char *))(*(_QWORD *)v14 + 24LL))(
                   v14,
                   35061768LL,
                   0LL,
                   (char *)this + 32);
            if ( v5 >= 0 )
            {
              *((_DWORD *)this + 52) = 0;
              if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_62141177>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_62141177>::GetImpl'::`2'::impl) )
                *((_DWORD *)this + 54) = 0;
              v5 = _AllocString<CTCoAllocPolicy>(v11, v10, &pszStart, (_QWORD *)this + 16);
              if ( v5 >= 0 )
              {
                v5 = (*(__int64 (__fastcall **)(void *, __int64, _QWORD, char *))(*(_QWORD *)v14 + 24LL))(
                       v14,
                       33619975LL,
                       0LL,
                       (char *)this + 40);
                if ( v5 >= 0 )
                {
                  v5 = (*(__int64 (__fastcall **)(void *, __int64, _QWORD, char *))(*(_QWORD *)v14 + 24LL))(
                         v14,
                         34013184LL,
                         0LL,
                         (char *)this + 64);
                  if ( v5 >= 0 )
                    v5 = (*(__int64 (__fastcall **)(void *, __int64, _QWORD, char *))(*(_QWORD *)v14 + 24LL))(
                           v14,
                           34013195LL,
                           0LL,
                           (char *)this + 56);
                }
              }
            }
          }
        }
        else
        {
          v5 = -2147024891;
        }
        CoTaskMemFree(pv);
      }
    }
    wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&v14);
  }
  return (unsigned int)v5;
}
