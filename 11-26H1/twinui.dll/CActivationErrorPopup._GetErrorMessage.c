/*
 * XREFs of ?_GetErrorMessage@CActivationErrorPopup@@QEAAJAEAV?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@Z
 * Callers:
 *     ?_SetDUIContentHelper@CActivationErrorPopup@@AEAAJPEAUIPopupWindow@@@Z
 *     ?CreateAndShowMessageDialog@CActivationErrorPopup@@AEAAJXZ
 *     ?CreateAndShowNightsWatchMessageDialog@CActivationErrorPopup@@AEAAJPEBG@Z
 *     ?DoCommand@CActivationErrorPopup@@AEAAJIPEBG@Z
 * Callees:
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z
 *     ?FindAndSize@ResourceString@Internal@Windows@@SA_NPEAUHINSTANCE__@@IGPEAPEBGPEAG@Z
 *     ?InitializeResMessage@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEAUHINSTANCE__@@HZZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 */

__int64 __fastcall CActivationErrorPopup::_GetErrorMessage(__int64 a1, LPVOID *a2)
{
  _WORD *v2; // r9
  __int64 v4; // r8
  int v5; // ebx
  __int64 v6; // rdx
  unsigned int v8; // edx
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  unsigned __int16 v10; // [rsp+40h] [rbp+8h] BYREF
  unsigned __int16 *v11; // [rsp+50h] [rbp+18h] BYREF

  v2 = *(_WORD **)(a1 + 32);
  if ( v2 && *v2 && (v4 = *(unsigned int *)(*(_QWORD *)(a1 + 24) + 20LL), (_DWORD)v4) )
  {
    if ( (_DWORD)v4 == 13643 )
    {
      v5 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeResMessage(
             (__int64)a2,
             (HINSTANCE)&_ImageBase,
             13643LL);
      if ( v5 < 0 )
      {
        v6 = 5077LL;
        goto LABEL_7;
      }
    }
    else
    {
      v5 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeResMessage(
             (__int64)a2,
             (HINSTANCE)&_ImageBase,
             v4);
      if ( v5 < 0 )
      {
        v6 = 5073LL;
LABEL_7:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          v6,
          (__int64)"shell\\twinui\\activationerrorpopup\\lib\\activationerrorpopup.cpp",
          (const char *)(unsigned int)v5);
        return (unsigned int)v5;
      }
    }
  }
  else
  {
    v8 = *(_DWORD *)(*(_QWORD *)(a1 + 24) + 24LL);
    if ( v8 == 13644 )
    {
      v5 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeResMessage(
             (__int64)a2,
             (HINSTANCE)&_ImageBase,
             13644LL,
             *(unsigned int *)(a1 + 116));
      if ( v5 < 0 )
      {
        v6 = 5088LL;
        goto LABEL_7;
      }
    }
    else
    {
      v11 = 0LL;
      v10 = 0;
      v5 = -2147467259;
      if ( !Windows::Internal::ResourceString::FindAndSize(
              (HINSTANCE)&_ImageBase,
              v8,
              13644LL,
              (const unsigned __int16 **)&v11,
              &v10)
        || (v5 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                   a2,
                   (__int64)v11,
                   (IRawElementProviderSimple *)v10),
            v5 < 0) )
      {
        v6 = 5084LL;
        goto LABEL_7;
      }
    }
  }
  return 0LL;
}
