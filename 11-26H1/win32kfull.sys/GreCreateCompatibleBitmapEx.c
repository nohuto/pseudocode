/*
 * XREFs of GreCreateCompatibleBitmapEx
 * Callers:
 *     ?_InternalGetIconInfo@@YA_NPEAUtagCURSOR@@PEAU_ICONINFO@@PEAU_UNICODE_STRING@@2PEAK_N@Z
 *     ?CreateFadeInternal@@YAPEAUHDC__@@PEAUtagWND@@PEAUtagRECT@@KKK@Z
 *     ?CreateScaledWindowShadowFromDIB@@YAPEAUHBITMAP__@@PEAUtagWND@@PEAUHDC__@@J@Z
 *     ?CreateScreenBitmap@@YAPEAUHBITMAP__@@HHI@Z
 *     ?GreEscCreateScaledCompatibleBitmap@@YAXPEAUtagGDISCALE_ESCAPE_ARGUMENT@@@Z
 *     ?xxxAnimateCaption@@YAXPEAUtagWND@@PEAUHDC__@@PEAUtagRECT@@2@Z
 *     _DrawIconEx
 *     CreateCompatiblePublicDC
 *     CreateGlobalDpiBitmapStrip
 *     CreateOrGetRedirectionBitmap
 *     MNCreateAnimationBitmap
 *     RecolorDeskPattern
 *     xxxSnapWindow
 * Callees:
 *     ??1DCOBJ@@QEAA@XZ
 *     ?GrepCreateCompatibleBitmap@@YAPEAUHBITMAP__@@AEAVOPTAPIDCOBJ@@HHKPEAU_LUID@@PEAG@Z
 */

__int64 __fastcall GreCreateCompatibleBitmapEx(
        Gre::Base *a1,
        unsigned int a2,
        unsigned int a3,
        unsigned int a4,
        struct _LUID *a5,
        unsigned __int16 *a6)
{
  __int64 CompatibleBitmap; // rbx
  __int64 v12; // [rsp+38h] [rbp-29h] BYREF
  int v13; // [rsp+40h] [rbp-21h]
  struct Gre::Base::SESSION_GLOBALS *v14; // [rsp+48h] [rbp-19h]
  __int64 v15; // [rsp+50h] [rbp-11h]
  _OWORD v16[2]; // [rsp+58h] [rbp-9h] BYREF
  _OWORD v17[2]; // [rsp+78h] [rbp+17h] BYREF
  Gre::Base *v18; // [rsp+98h] [rbp+37h]
  __int16 v19; // [rsp+A0h] [rbp+3Fh]

  v15 = 0LL;
  v14 = Gre::Base::Globals(a1);
  v12 = 0LL;
  v13 = 0;
  memset(v16, 0, sizeof(v16));
  PushThreadGuardedObject(
    (__int64)v16,
    (__int64)&v12,
    (__int64)UnexpectedThreadTerminationHandler<HmgLockResult<META>>::OnUnexpectedThreadTerminationStatic);
  memset(v17, 0, sizeof(v17));
  PushThreadGuardedObject(
    (__int64)v17,
    (__int64)&v12,
    (__int64)UnexpectedThreadTerminationHandler<OPTAPIDCOBJ>::OnUnexpectedThreadTerminationStatic);
  v18 = a1;
  v19 = 1;
  CompatibleBitmap = GrepCreateCompatibleBitmap((struct OPTAPIDCOBJ *)&v12, a2, a3, a4, a5, a6);
  v12 &= -(__int64)((_BYTE)v19 != 0);
  PopThreadGuardedObject((__int64)v17);
  DCOBJ::~DCOBJ((DCOBJ *)&v12);
  return CompatibleBitmap;
}
