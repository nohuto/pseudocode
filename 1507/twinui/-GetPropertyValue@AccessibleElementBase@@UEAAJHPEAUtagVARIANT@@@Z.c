/*
 * XREFs of ?GetPropertyValue@AccessibleElementBase@@UEAAJHPEAUtagVARIANT@@@Z @ 0x180080AF0
 * Callers:
 *     <none>
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180029B20 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18006946C (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalRelease@?$ComPtr@UIMultitaskingViewElement@@@WRL@Microsoft@@IEAAKXZ @ 0x180089CBC (-InternalRelease@-$ComPtr@UIMultitaskingViewElement@@@WRL@Microsoft@@IEAAKXZ.c)
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?_GetElement@AccessibleElementBase@@IEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1801B98E4 (-_GetElement@AccessibleElementBase@@IEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?InitVariantFromString@@YAJPEBGPEAUtagVARIANT@@@Z @ 0x180305F50 (-InitVariantFromString@@YAJPEBGPEAUtagVARIANT@@@Z.c)
 */

__int64 __fastcall AccessibleElementBase::GetPropertyValue(AccessibleElementBase *this, int a2, struct tagVARIANT *a3)
{
  __int64 result; // rax
  LONG v6; // eax
  bool v7; // zf
  SHORT v8; // ax
  int Element; // ebx
  void *v10; // rdi
  const unsigned __int16 *v11; // rcx
  int v12; // eax
  __int64 v13; // rdx
  SHORT v14; // ax
  void *v15; // rdi
  const unsigned __int16 *v16; // rcx
  int v17; // eax
  HRESULT inited; // eax
  int v19; // r14d
  void *v20; // [rsp+20h] [rbp-60h] BYREF
  __int64 v21; // [rsp+28h] [rbp-58h] BYREF
  unsigned __int16 *v22[2]; // [rsp+30h] [rbp-50h] BYREF
  __int128 v23; // [rsp+40h] [rbp-40h]
  DOUBLE prgn[2]; // [rsp+50h] [rbp-30h] BYREF
  __int128 v25; // [rsp+60h] [rbp-20h]
  wil::details::in1diag3 *retaddr; // [rsp+A8h] [rbp+28h]

  a3->vt = 0;
  if ( a2 < 30031 && a2 >= 30018 || a2 > 30044 )
    return 0LL;
  switch ( a2 )
  {
    case 30001:
      v17 = (*(__int64 (__fastcall **)(char *, unsigned __int16 **))(*((_QWORD *)this + 1) + 40LL))(
              (char *)this + 8,
              v22);
      Element = v17;
      if ( v17 >= 0 )
      {
        *(_OWORD *)prgn = *(_OWORD *)v22;
        v25 = v23;
        inited = InitVariantFromDoubleArray(prgn, 4u, a3);
        Element = inited;
        if ( inited < 0 )
          wil::details::in1diag3::Return_HrPreRelease(
            retaddr,
            (void *)0x57,
            (__int64)"shell\\twinui\\multitaskingview\\lib\\elementaccessibility.cpp",
            (const char *)(unsigned int)inited);
      }
      else
      {
        wil::details::in1diag3::Return_HrPreRelease(
          retaddr,
          (void *)0x54,
          (__int64)"shell\\twinui\\multitaskingview\\lib\\elementaccessibility.cpp",
          (const char *)(unsigned int)v17);
      }
      goto LABEL_22;
    case 30003:
      v6 = *((_DWORD *)this + 25);
      a3->vt = 3;
      a3->lVal = v6;
      return 0LL;
    case 30005:
      v20 = 0LL;
      Microsoft::WRL::ComPtr<IMultitaskingViewElement>::InternalRelease(&v20);
      Element = AccessibleElementBase::_GetElement(this, &GUID_0bb549a1_eae6_47ed_b29e_ca24ee64ad8d, &v20);
      if ( Element < 0 )
        goto LABEL_21;
      v10 = v20;
      v22[0] = 0LL;
      v22[1] = 0LL;
      *(_QWORD *)&v23 = 0LL;
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v22);
      v22[1] = (unsigned __int16 *)-1LL;
      *(_QWORD *)&v23 = -1LL;
      (*(void (__fastcall **)(void *, unsigned __int16 **))(*(_QWORD *)v10 + 352LL))(v10, v22);
      v11 = (const unsigned __int16 *)&pszStr1;
      if ( v22[0] )
        v11 = v22[0];
      v12 = InitVariantFromString(v11, a3);
      Element = v12;
      if ( v12 >= 0 )
        goto LABEL_18;
      v13 = 64LL;
      goto LABEL_17;
    case 30008:
      v20 = 0LL;
      Microsoft::WRL::ComPtr<IMultitaskingViewElement>::InternalRelease(&v20);
      Element = AccessibleElementBase::_GetElement(this, &GUID_0bb549a1_eae6_47ed_b29e_ca24ee64ad8d, &v20);
      if ( Element >= 0 )
      {
        v19 = 0;
        (*(void (__fastcall **)(void *, __int64 *))(*(_QWORD *)v20 + 272LL))(v20, &v21);
        if ( (*(unsigned __int8 (__fastcall **)(void *))(*(_QWORD *)v20 + 296LL))(v20)
          && (!v21 || !(*(unsigned __int8 (__fastcall **)(__int64))(*(_QWORD *)v21 + 168LL))(v21)) )
        {
          v19 = 1;
        }
        a3->vt = 11;
        if ( v19 )
          v14 = -1;
        else
          v14 = 0;
        a3->iVal = v14;
        Element = 0;
        Microsoft::WRL::ComPtr<IMultitaskingViewElement>::InternalRelease(&v21);
      }
      goto LABEL_21;
    case 30009:
      v7 = (*((_BYTE *)this + 96) & 2) == 0;
      a3->vt = 11;
      if ( !v7 )
        goto LABEL_9;
      goto LABEL_11;
    case 30010:
      a3->vt = 11;
      goto LABEL_9;
    case 30011:
      v20 = 0LL;
      Microsoft::WRL::ComPtr<IMultitaskingViewElement>::InternalRelease(&v20);
      Element = AccessibleElementBase::_GetElement(this, &GUID_0bb549a1_eae6_47ed_b29e_ca24ee64ad8d, &v20);
      if ( Element < 0 )
        goto LABEL_21;
      v15 = v20;
      v22[0] = 0LL;
      v22[1] = 0LL;
      *(_QWORD *)&v23 = 0LL;
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v22);
      v22[1] = (unsigned __int16 *)-1LL;
      *(_QWORD *)&v23 = -1LL;
      if ( (*(int (__fastcall **)(void *, unsigned __int16 **))(*(_QWORD *)v15 + 360LL))(v15, v22) < 0 )
      {
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v22);
        Microsoft::WRL::ComPtr<IMultitaskingViewElement>::InternalRelease(&v20);
        return 0LL;
      }
      v16 = (const unsigned __int16 *)&pszStr1;
      if ( v22[0] )
        v16 = v22[0];
      v12 = InitVariantFromString(v16, a3);
      Element = v12;
      if ( v12 < 0 )
      {
        v13 = 76LL;
LABEL_17:
        wil::details::in1diag3::Return_HrPreRelease(
          retaddr,
          (void *)v13,
          (__int64)"shell\\twinui\\multitaskingview\\lib\\elementaccessibility.cpp",
          (const char *)(unsigned int)v12);
      }
LABEL_18:
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v22);
LABEL_21:
      Microsoft::WRL::ComPtr<IMultitaskingViewElement>::InternalRelease(&v20);
LABEL_22:
      result = (unsigned int)Element;
      break;
    case 30016:
      v7 = (*((_BYTE *)this + 96) & 8) == 0;
      goto LABEL_8;
    case 30017:
      v7 = (*((_BYTE *)this + 96) & 4) == 0;
      a3->vt = 11;
      if ( v7 )
        goto LABEL_11;
      goto LABEL_9;
    case 30031:
      v7 = (*((_BYTE *)this + 96) & 1) == 0;
LABEL_8:
      a3->vt = 11;
      if ( !v7 )
        goto LABEL_9;
      goto LABEL_11;
    case 30034:
      v7 = *((_BYTE *)this + 96) >= 0;
      a3->vt = 11;
      if ( !v7 )
        goto LABEL_9;
      goto LABEL_11;
    case 30035:
      v7 = (*((_BYTE *)this + 96) & 0x40) == 0;
      a3->vt = 11;
      if ( !v7 )
        goto LABEL_9;
      goto LABEL_11;
    case 30036:
      v7 = (*((_BYTE *)this + 96) & 0x10) == 0;
      a3->vt = 11;
      if ( !v7 )
        goto LABEL_9;
      goto LABEL_11;
    case 30037:
      v7 = (*((_BYTE *)this + 96) & 0x20) == 0;
      a3->vt = 11;
      if ( !v7 )
        goto LABEL_9;
      goto LABEL_11;
    case 30044:
      v7 = *((_DWORD *)this + 25) == 50032;
      a3->vt = 11;
      if ( v7 )
LABEL_9:
        v8 = -1;
      else
LABEL_11:
        v8 = 0;
      a3->iVal = v8;
      return 0LL;
    default:
      return 0LL;
  }
  return result;
}
