/*
 * XREFs of ?SHGetPropertyStoreFromPropertyParsingName@@YAJPEBGAEBU_GUID@@PEAPEAX@Z @ 0x180097A44
 * Callers:
 *     ?_GetPropertyStoreForItem@CLayoutFolder@@AEAAJHPEBGPEAPEAUIPropertyStore@@@Z @ 0x1800982B0 (-_GetPropertyStoreForItem@CLayoutFolder@@AEAAJHPEBGPEAPEAUIPropertyStore@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180026C80 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     InitPropVariantFromStringEx @ 0x18012E034 (InitPropVariantFromStringEx.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     ?IsVarTypeValid@@YAHG@Z @ 0x18044D664 (-IsVarTypeValid@@YAHG@Z.c)
 *     ?_GetNextToken@@YAJPEBGHPEAW4PARSE_TOKEN_TYPE@@PEAPEAGPEAPEBG@Z @ 0x18044E538 (-_GetNextToken@@YAJPEBGHPEAW4PARSE_TOKEN_TYPE@@PEAPEAGPEAPEBG@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall SHGetPropertyStoreFromPropertyParsingName(unsigned __int16 *a1, const struct _GUID *a2, void **a3)
{
  HRESULT NextToken; // ebx
  int v6; // edi
  wchar_t *v7; // r14
  __int16 v8; // r15
  int v9; // r12d
  wchar_t *v10; // rdi
  unsigned __int16 v11; // ax
  int v12; // esi
  unsigned __int16 *v13; // rcx
  wchar_t *v14; // rax
  __int64 result; // rax
  int v16; // [rsp+30h] [rbp-50h] BYREF
  wchar_t *String; // [rsp+38h] [rbp-48h] BYREF
  unsigned __int16 *v18; // [rsp+40h] [rbp-40h] BYREF
  wchar_t *EndPtr; // [rsp+48h] [rbp-38h] BYREF
  void *ppv; // [rsp+50h] [rbp-30h] BYREF
  PROPVARIANT pvar; // [rsp+58h] [rbp-28h] BYREF

  ppv = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
  NextToken = PSCreateMemoryPropertyStore(&GUID_71604b0f_97b0_4764_8577_2f13e98a1422, &ppv);
  if ( NextToken < 0 )
    goto LABEL_48;
  v6 = 0;
  v16 = 0;
  v7 = 0LL;
  v8 = 31;
  v18 = a1;
  v9 = 0;
  while ( 1 )
  {
    String = 0LL;
    NextToken = _GetNextToken(a1, v9, (enum PARSE_TOKEN_TYPE *)&v16, &String, (const unsigned __int16 **)&v18);
    if ( NextToken )
      break;
    switch ( v6 )
    {
      case 0:
        if ( !v16 )
        {
          v7 = String;
          String = 0LL;
          v6 = 1;
          break;
        }
LABEL_39:
        NextToken = -2147024809;
        break;
      case 1:
        if ( v16 == 1 )
        {
          v6 = 2;
          break;
        }
        if ( v16 == 2 )
        {
          v6 = 4;
          v8 = 31;
          break;
        }
        goto LABEL_39;
      case 2:
        if ( v16 )
          goto LABEL_39;
        EndPtr = 0LL;
        v10 = String;
        v11 = wcstol(String, &EndPtr, 16);
        v8 = v11;
        if ( EndPtr == v10 || !(unsigned int)IsVarTypeValid(v11) )
          NextToken = -2147024809;
        v6 = 3;
        break;
      case 3:
        if ( v16 == 2 )
        {
          v6 = 4;
          break;
        }
        goto LABEL_39;
      case 4:
        v12 = v16;
        if ( v16 == 2 )
        {
          v9 = 1;
          break;
        }
        if ( v16 && v16 != 3 )
          goto LABEL_39;
        if ( v8 == 31 || v8 == 8 )
        {
          v14 = (wchar_t *)&pszStart;
          if ( String )
            v14 = String;
          pvar.vt = 31;
          pvar.hVal.QuadPart = (LONGLONG)v14;
          NextToken = (*(__int64 (__fastcall **)(void *, wchar_t *, PROPVARIANT *))(*(_QWORD *)ppv + 32LL))(
                        ppv,
                        v7,
                        &pvar);
        }
        else
        {
          memset(&pvar, 0, sizeof(pvar));
          v13 = (unsigned __int16 *)&pszStart;
          if ( String )
            v13 = String;
          NextToken = InitPropVariantFromStringEx(v13);
          if ( NextToken >= 0 )
          {
            NextToken = (*(__int64 (__fastcall **)(void *, wchar_t *, PROPVARIANT *))(*(_QWORD *)ppv + 32LL))(
                          ppv,
                          v7,
                          &pvar);
            PropVariantClear(&pvar);
          }
        }
        LocalFree(v7);
        v7 = 0LL;
        v6 = v12 == 0 ? 5 : 0;
        break;
      default:
        if ( v6 == 5 && v16 == 3 )
        {
          v6 = 0;
          break;
        }
        goto LABEL_39;
    }
    LocalFree(String);
    if ( NextToken )
      goto LABEL_46;
    a1 = v18;
  }
  if ( NextToken == 1 && v6 && v6 != 5 )
    NextToken = -2147024809;
LABEL_46:
  LocalFree(v7);
  if ( NextToken >= 0 )
    NextToken = (**(__int64 (__fastcall ***)(void *, GUID *, void **))ppv)(
                  ppv,
                  &GUID_886d8eeb_8cf2_4446_8d02_cdba1dbdcf99,
                  a3);
LABEL_48:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
  result = 0LL;
  if ( NextToken < 0 )
    return (unsigned int)NextToken;
  return result;
}
