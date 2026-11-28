/*
 * XREFs of ?CreateAndShowModal@CActivationErrorPopup@@QEAAJPEBGPEAW4ACTIVATIONERROR_DISMISS_METHOD@@@Z @ 0x1801C8C7C
 * Callers:
 *     ?MaybeShowIfCriticalError@CActivationErrorPopupHost@@UEAAJJKPEBGPEAW4ACTIVATIONERROR_DISMISS_METHOD@@@Z @ 0x1801C8EF0 (-MaybeShowIfCriticalError@CActivationErrorPopupHost@@UEAAJJKPEBGPEAW4ACTIVATIONERROR_DISMISS_MET.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180029B20 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?_CreateAndFillPopup@CActivationErrorPopup@@AEAAJXZ @ 0x1801C9768 (-_CreateAndFillPopup@CActivationErrorPopup@@AEAAJXZ.c)
 *     Template_zqj @ 0x1801CA0FC (Template_zqj.c)
 *     Template_zqjq @ 0x1801CA1A8 (Template_zqjq.c)
 *     WPP_SF_SdLL_guid_ @ 0x1801CA510 (WPP_SF_SdLL_guid_.c)
 *     WPP_SF_SdL_guid_ @ 0x1801CA5F0 (WPP_SF_SdL_guid_.c)
 *     ?GetNormalDisplayNameFromAppId@@YAJPEBGPEAPEAG@Z @ 0x18052C00C (-GetNormalDisplayNameFromAppId@@YAJPEBGPEAPEAG@Z.c)
 */

__int64 __fastcall CActivationErrorPopup::CreateAndShowModal(
        CActivationErrorPopup *this,
        const WCHAR *a2,
        enum ACTIVATIONERROR_DISMISS_METHOD *a3)
{
  char *v6; // rbx
  __int64 result; // rax
  int v8; // edx
  int v9; // r8d
  __int64 v10; // rcx

  *(_DWORD *)a3 = 0;
  if ( a2 )
  {
    v6 = (char *)this + 32;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)this + 32);
    *((_QWORD *)v6 + 1) = -1LL;
    *((_QWORD *)v6 + 2) = -1LL;
    GetNormalDisplayNameFromAppId(a2, (unsigned __int16 **)v6);
  }
  result = CActivationErrorPopup::_CreateAndFillPopup(this);
  if ( (int)result >= 0 )
  {
    if ( (Microsoft_Windows_Immersive_ShellEnableBits & 1) != 0 )
      Template_zqj(*((_QWORD *)this + 3), v8, (_DWORD)a2, **((_DWORD **)this + 3), *((_QWORD *)this + 3) + 100LL);
    if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 148) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 145) >= 4u )
    {
      WPP_SF_SdL_guid_(
        *((_QWORD *)WPP_GLOBAL_Control + 17),
        12,
        *((_QWORD *)this + 3),
        (_DWORD)a2,
        **((_DWORD **)this + 3),
        *(_DWORD *)(*((_QWORD *)this + 3) + 4LL),
        *((_QWORD *)this + 3) + 100LL);
    }
    StartMessagePump();
    *(_DWORD *)a3 = *((_DWORD *)this + 14);
    if ( (Microsoft_Windows_Immersive_ShellEnableBits & 1) != 0 )
      Template_zqjq(
        *((_QWORD *)this + 3) + 100,
        *((_QWORD *)this + 3),
        (_DWORD)a2,
        **((_DWORD **)this + 3),
        *((_QWORD *)this + 3) + 100LL,
        *((_DWORD *)this + 14));
    if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 148) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 145) >= 4u )
    {
      WPP_SF_SdLL_guid_(
        *((_QWORD *)WPP_GLOBAL_Control + 17),
        *((_QWORD *)this + 3),
        v9,
        (_DWORD)a2,
        **((_DWORD **)this + 3),
        *(_DWORD *)(*((_QWORD *)this + 3) + 4LL),
        *((_DWORD *)this + 14),
        *((_QWORD *)this + 3) + 100LL);
    }
    v10 = *((_QWORD *)this + 3);
    result = *(unsigned int *)(v10 + 88);
    if ( !(_DWORD)result || *((_DWORD *)this + 14) != 2 )
    {
      result = *(unsigned int *)(v10 + 92);
      if ( !(_DWORD)result || *((_DWORD *)this + 14) != 3 )
        return 2556505LL;
    }
  }
  return result;
}
