/*
 * XREFs of ?GetViewRectFromPositionAndSizeRequest@ViewRectProvider@KeyboardHosting@@UEAAJAEAURect@Foundation@Windows@@00UCoreKeyboardPositionAndSizeRequest@Core@Text@Internal@UI@5@W4CoreKeyboardEditControlLineType@789UI@5@_NPEAU345@PEA_N5@Z
 * Callers:
 *     ?VerifyInputAppRequestedShow@TabTipAdapterPolicy@KeyboardHosting@@UEAAJUCoreKeyboardPositionAndSizeRequest@Core@Text@Internal@UI@Windows@@IEPEAIPEAURect@Foundation@8@PEAE@Z
 * Callees:
 *     ??$TextSelectionBoundingFetched@AEAPEBGAEAMAEAMAEAMAEAMAEAW4DEVICE_SCALE_FACTOR@@@FocusedElementViewRectCalculation@TouchKeyboardExperienceTelemetryLogger@@SAXAEAPEBGAEAM111AEAW4DEVICE_SCALE_FACTOR@@@Z
 *     ??$Write@U?$_tlgWrapSz@D@@U?$_tlgWrapperByVal@$03@@U2@U2@U2@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@D@@AEBU?$_tlgWrapperByVal@$03@@444@Z
 *     ??$Write@U?$_tlgWrapSz@D@@U?$_tlgWrapperByVal@$03@@U2@U2@U2@U2@U2@U?$_tlgWrapperByVal@$00@@U3@U2@U2@U2@U2@U2@U2@U2@U2@U3@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@D@@AEBU?$_tlgWrapperByVal@$03@@44444AEBU?$_tlgWrapperByVal@$00@@5444444445@Z
 *     ??$Write@U?$_tlgWrapSz@D@@U?$_tlgWrapperByVal@$03@@U2@U2@U2@U?$_tlgWrapperByVal@$00@@U3@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@D@@AEBU?$_tlgWrapperByVal@$03@@444AEBU?$_tlgWrapperByVal@$00@@5@Z
 *     ??0?$ActivityBase@VTouchKeyboardExperienceTraceLogging@@$00$0EAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z
 *     ??1FocusedElementViewRectCalculation@TouchKeyboardExperienceTelemetryLogger@@QEAA@XZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_TKEMLogging@@@details@wil@@QEAA_NXZ
 *     ?GetBoundingRectForSelectedText@UIAutomationHelpers@KeyboardHosting@@QEAAJPEAUtagRECT@@@Z
 *     ?GetBoundRectForCursorPos@UIAutomationHelpers@KeyboardHosting@@QEAAJPEAUtagRECT@@@Z
 *     ?GetViewRectNearCaret@ViewRectHelper@KeyboardHosting@@SAJUCoreKeyboardPositionAndSizeRequest@Core@Text@Internal@UI@Windows@@URect@Foundation@8@11_NPEAU9Foundation@8@PEA_N4@Z
 *     ?GetViewRectNearFocusedElement@ViewRectHelper@KeyboardHosting@@SAJUCoreKeyboardPositionAndSizeRequest@Core@Text@Internal@UI@Windows@@URect@Foundation@8@1PEAU9Foundation@8@PEA_N3@Z
 *     ?GetViewRectRelativeToInside@ViewRectHelper@KeyboardHosting@@SAJUCoreKeyboardPositionAndSizeRequest@Core@Text@Internal@UI@Windows@@URect@Foundation@8@PEAU9Foundation@8@@Z
 *     ?IsRectNull@KeyboardHosting@@YA_NAEBURect@Foundation@Windows@@@Z
 *     ?IsRectNull@KeyboardHosting@@YA_NAEBUtagRECT@@@Z
 *     ?IsViewOccludingCaret@ViewRectProvider@KeyboardHosting@@AEAA_NAEAURect@Foundation@Windows@@0@Z
 *     ?PhysicalRectToRelative@ScalingHelper@KeyboardHosting@@SA?AURect@Foundation@Windows@@AEBU345@W4DEVICE_SCALE_FACTOR@@@Z
 *     ?PreferUseUIAToGetBoundingBox@UIAutomationHelpers@KeyboardHosting@@QEAA_NXZ
 *     ?Provider@TouchKeyboardExperienceTraceLogging@@SAPEBU_tlgProvider_t@@XZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?StartActivity@FocusedElementViewRectCalculation@TouchKeyboardExperienceTelemetryLogger@@QEAAXXZ
 *     ?Stop@FocusedElementViewRectCalculation@TouchKeyboardExperienceTelemetryLogger@@QEAAXAEBURect@Foundation@Windows@@_N1@Z
 *     __security_check_cookie
 *     GetWorkAreaRect
 *     std::call_once__lambda_1fd5895d65a23046ba300a0245a9d2da___
 */

// Hidden C++ exception states: #wind=1 #try_helpers=1
__int64 __fastcall KeyboardHosting::ViewRectProvider::GetViewRectFromPositionAndSizeRequest(
        __int64 a1,
        struct Windows::Foundation::Rect *a2,
        KeyboardHosting *a3,
        __int64 a4,
        int *a5,
        __int64 a6,
        char a7,
        int *a8,
        bool *a9,
        bool *a10)
{
  bool *v13; // r15
  const struct Windows::Foundation::Rect *v14; // rdx
  const struct _tlgProvider_t *v15; // r8
  __int64 v16; // r9
  float v17; // xmm3_4
  float v18; // xmm2_4
  bool v19; // r14
  const struct Windows::Foundation::Rect *v20; // rdx
  const __m128i *v21; // rdi
  __m128 v22; // xmm0
  const struct Windows::Foundation::Rect *v23; // rdx
  char v24; // dl
  struct tagRECT *v25; // rcx
  __int128 *v26; // rdi
  int ViewRectNearCaret; // eax
  unsigned int v28; // edi
  const struct tagRECT *v30; // rdx
  KeyboardHosting::UIAutomationHelpers *v31; // rcx
  int BoundRectForCursorPos; // eax
  const wchar_t *v33; // rcx
  __m128i v34; // xmm6
  const struct Windows::Foundation::Rect *v35; // rdx
  int ViewRectNearFocusedElement; // eax
  unsigned int v37; // edi
  KeyboardHosting::ViewRectProvider *v38; // rcx
  int v39; // r15d
  __int64 v40; // rdx
  const struct _tlgProvider_t *v41; // rax
  __int64 v42; // r8
  __int64 v43; // r9
  _OWORD *v44; // rdi
  int ViewRectRelativeToInside; // edi
  __int64 v46; // rdx
  KeyboardHosting::ViewRectProvider *v47; // rcx
  const struct _tlgProvider_t *v48; // rax
  __int64 v49; // r8
  __int64 v50; // r9
  _OWORD *v51; // rdi
  __int128 *v52; // rdi
  __int64 v53; // rdx
  struct tagRECT *v54; // rdi
  const struct _tlgProvider_t *v55; // r8
  __int64 v56; // r9
  char v57; // [rsp+B0h] [rbp-298h] BYREF
  _BYTE v58[3]; // [rsp+B1h] [rbp-297h] BYREF
  int v59; // [rsp+B4h] [rbp-294h] BYREF
  __int128 v60; // [rsp+B8h] [rbp-290h] BYREF
  char v61[4]; // [rsp+C8h] [rbp-280h] BYREF
  float v62; // [rsp+CCh] [rbp-27Ch] BYREF
  _QWORD v63[2]; // [rsp+D0h] [rbp-278h] BYREF
  int v64[4]; // [rsp+E0h] [rbp-268h] BYREF
  __int128 v65; // [rsp+F0h] [rbp-258h] BYREF
  __int128 v66; // [rsp+100h] [rbp-248h] BYREF
  __int128 v67; // [rsp+110h] [rbp-238h]
  __int128 v68; // [rsp+120h] [rbp-228h]
  __int128 v69; // [rsp+130h] [rbp-218h]
  __int64 v70; // [rsp+140h] [rbp-208h]
  KeyboardHosting *v71[2]; // [rsp+150h] [rbp-1F8h] BYREF
  int v72; // [rsp+160h] [rbp-1E8h] BYREF
  int v73; // [rsp+164h] [rbp-1E4h] BYREF
  int v74; // [rsp+168h] [rbp-1E0h] BYREF
  int v75; // [rsp+16Ch] [rbp-1DCh] BYREF
  int v76; // [rsp+170h] [rbp-1D8h] BYREF
  int v77; // [rsp+174h] [rbp-1D4h] BYREF
  int v78; // [rsp+178h] [rbp-1D0h] BYREF
  int v79; // [rsp+17Ch] [rbp-1CCh] BYREF
  int v80; // [rsp+180h] [rbp-1C8h] BYREF
  _DWORD v81[3]; // [rsp+184h] [rbp-1C4h] BYREF
  struct tagRECT v82; // [rsp+190h] [rbp-1B8h] BYREF
  volatile signed __int32 *v83[42]; // [rsp+1A0h] [rbp-1A8h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+348h] [rbp+0h]

  *(_QWORD *)&v82.left = a4;
  v71[0] = a3;
  v13 = a10;
  *(_QWORD *)&v65 = a10;
  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_TKEMLogging>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_TKEMLogging>::GetImpl'::`2'::impl) )
  {
    v15 = TouchKeyboardExperienceTraceLogging::Provider();
    if ( *(_DWORD *)v15 > 5u )
    {
      v61[0] = a7;
      v72 = *((_DWORD *)a3 + 3);
      v73 = *((_DWORD *)a3 + 2);
      v74 = *((_DWORD *)a3 + 1);
      v75 = *(_DWORD *)a3;
      v76 = *((_DWORD *)a2 + 3);
      v77 = *((_DWORD *)a2 + 2);
      v78 = *((_DWORD *)a2 + 1);
      v79 = *(_DWORD *)a2;
      v57 = *((_BYTE *)a5 + 45);
      v58[0] = *((_BYTE *)a5 + 44);
      v80 = a5[4];
      v81[0] = a5[3];
      v62 = *((float *)a5 + 1);
      LODWORD(v63[0]) = a5[2];
      HIDWORD(v63[0]) = a5[6];
      v59 = *a5;
      *(_QWORD *)v64 = "ViewRectProvider::GetViewRectFromPositionAndSizeRequest - Entry";
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<1>,_tlgWrapperByVal<1>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<1>>(
        (__int64)v15,
        byte_18085CDF3,
        (__int64)v15,
        v16,
        (const wchar_t **)v64,
        (__int64)&v59,
        (__int64)v63 + 4,
        (__int64)v63,
        (__int64)&v62,
        (__int64)v81,
        (__int64)&v80,
        (__int64)v58,
        (__int64)&v57,
        (__int64)&v79,
        (__int64)&v78,
        (__int64)&v77,
        (__int64)&v76,
        (__int64)&v75,
        (__int64)&v74,
        (__int64)&v73,
        (__int64)&v72,
        (__int64)v61);
    }
  }
  v17 = (float)a5[2];
  v18 = (float)a5[1];
  *(_QWORD *)a8 = 0LL;
  a8[2] = LODWORD(v17);
  *((float *)a8 + 3) = v18;
  *a9 = 0;
  *a10 = 0;
  v19 = *((_BYTE *)a5 + 44) || *((_BYTE *)a5 + 45);
  *(_QWORD *)&v60 = 0LL;
  *((_QWORD *)&v60 + 1) = *((_QWORD *)a5 + 8);
  if ( KeyboardHosting::IsRectNull((KeyboardHosting *)(a5 + 14), v14) )
  {
    *((_QWORD *)&v60 + 1) = __PAIR64__(LODWORD(v18), LODWORD(v17));
  }
  if ( *a5 == 1 )
  {
    if ( *((_BYTE *)a5 + 47) )
    {
      v53 = a1 + 16;
      if ( !v19 )
      {
        v53 = a1 + 176;
      }
      v82 = (struct tagRECT)*GetWorkAreaRect(&v82, v53);
      v66 = *(_OWORD *)a5;
      v67 = *((_OWORD *)a5 + 1);
      v68 = *((_OWORD *)a5 + 2);
      v69 = *((_OWORD *)a5 + 3);
      v70 = *((_QWORD *)a5 + 8);
      ViewRectRelativeToInside = KeyboardHosting::ViewRectHelper::GetViewRectRelativeToInside(
                                   (__int64)&v66,
                                   (float *)&v82.left,
                                   (float *)&v60);
      if ( ViewRectRelativeToInside < 0 )
      {
        v46 = 87LL;
        goto LABEL_72;
      }
    }
    else
    {
      if ( v19 )
      {
        v54 = (struct tagRECT *)(a1 + 44);
      }
      else
      {
        v54 = (struct tagRECT *)(a1 + 236);
      }
      v82 = *v54;
      v66 = *(_OWORD *)a5;
      v67 = *((_OWORD *)a5 + 1);
      v68 = *((_OWORD *)a5 + 2);
      v69 = *((_OWORD *)a5 + 3);
      v70 = *((_QWORD *)a5 + 8);
      ViewRectRelativeToInside = KeyboardHosting::ViewRectHelper::GetViewRectRelativeToInside(
                                   (__int64)&v66,
                                   (float *)&v82.left,
                                   (float *)&v60);
      if ( ViewRectRelativeToInside < 0 )
      {
        v46 = 92LL;
        goto LABEL_72;
      }
    }
    goto LABEL_19;
  }
  if ( *a5 == 2 )
  {
    if ( v19 )
    {
      v52 = (__int128 *)(a1 + 44);
    }
    else
    {
      v52 = (__int128 *)(a1 + 204);
    }
    v82 = *(struct tagRECT *)v71[0];
    *(_OWORD *)v64 = *(_OWORD *)a2;
    v65 = *v52;
    v66 = *(_OWORD *)a5;
    v67 = *((_OWORD *)a5 + 1);
    v68 = *((_OWORD *)a5 + 2);
    v69 = *((_OWORD *)a5 + 3);
    v70 = *((_QWORD *)a5 + 8);
    ViewRectRelativeToInside = KeyboardHosting::ViewRectHelper::GetViewRectNearCaret(
                                 &v66,
                                 &v65,
                                 (float *)v64,
                                 (float *)&v82.left,
                                 a7,
                                 (__int64)&v60,
                                 a9,
                                 a10);
    if ( ViewRectRelativeToInside < 0 )
    {
      v46 = 100LL;
      goto LABEL_72;
    }
    goto LABEL_19;
  }
  if ( *a5 != 3 )
  {
    if ( *a5 != 5 )
    {
      if ( *a5 == 6 )
      {
        *(_QWORD *)v64 = a1;
        std::call_once__lambda_1fd5895d65a23046ba300a0245a9d2da___((_RTL_RUN_ONCE *)(a1 + 272), (__int64)v64);
        LOBYTE(v23) = KeyboardHosting::UIAutomationHelpers::PreferUseUIAToGetBoundingBox(*(struct IUIAutomation ***)(a1 + 256));
        if ( KeyboardHosting::IsRectNull(v71[0], v23) || v24 )
        {
          wil::ActivityBase<TouchKeyboardExperienceTraceLogging,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<TouchKeyboardExperienceTraceLogging,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>(
            (__int64)v83,
            (__int64)"FocusedElementViewRectCalculation");
          v83[0] = (volatile signed __int32 *)&TouchKeyboardExperienceTelemetryLogger::FocusedElementViewRectCalculation::`vftable';
          TouchKeyboardExperienceTelemetryLogger::FocusedElementViewRectCalculation::StartActivity((TouchKeyboardExperienceTelemetryLogger::FocusedElementViewRectCalculation *)v83);
          v82 = 0LL;
          if ( (int)KeyboardHosting::UIAutomationHelpers::GetBoundingRectForSelectedText(*(__int64 ***)(a1 + 256), &v82) < 0 )
          {
            BoundRectForCursorPos = KeyboardHosting::UIAutomationHelpers::GetBoundRectForCursorPos(v31, &v82);
            v33 = L"CurrentMousePosition";
            if ( BoundRectForCursorPos < 0 )
            {
              v33 = L"InputAppDefault";
            }
            *(_QWORD *)&v65 = v33;
          }
          else
          {
            *(_QWORD *)&v65 = L"UIA";
          }
          v34 = 0LL;
          *(_OWORD *)v64 = 0LL;
          if ( !KeyboardHosting::IsRectNull((KeyboardHosting *)&v82, v30) )
          {
            *(float *)v64 = (float)v82.left;
            *(float *)&v64[1] = (float)v82.top;
            *(float *)&v64[2] = (float)(v82.right - v82.left);
            *(float *)&v64[3] = (float)(v82.bottom - v82.top);
            v34 = _mm_loadu_si128((const __m128i *)KeyboardHosting::ScalingHelper::PhysicalRectToRelative(
                                                     (float *)v71,
                                                     (float *)v64,
                                                     *(_DWORD *)(a1 + 184)));
            *(__m128i *)v64 = v34;
          }
          TouchKeyboardExperienceTelemetryLogger::FocusedElementViewRectCalculation::TextSelectionBoundingFetched<unsigned short const * &,float &,float &,float &,float &,enum DEVICE_SCALE_FACTOR &>(
            (const WCHAR **)&v65,
            v64,
            &v64[1],
            &v64[2],
            &v64[3],
            (int *)(a1 + 184));
          if ( !KeyboardHosting::IsRectNull((KeyboardHosting *)v64, v35) )
          {
            *(__m128i *)v64 = v34;
            v65 = *(_OWORD *)(a1 + 204);
            v66 = *(_OWORD *)a5;
            v67 = *((_OWORD *)a5 + 1);
            v68 = *((_OWORD *)a5 + 2);
            v69 = *((_OWORD *)a5 + 3);
            v70 = *((_QWORD *)a5 + 8);
            ViewRectNearFocusedElement = KeyboardHosting::ViewRectHelper::GetViewRectNearFocusedElement(
                                           &v66,
                                           (float *)&v65,
                                           (float *)v64,
                                           (__int64)&v60,
                                           a9,
                                           a10);
            v37 = ViewRectNearFocusedElement;
            if ( ViewRectNearFocusedElement < 0 )
            {
              wil::details::in1diag3::Return_Hr(
                retaddr,
                223LL,
                (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\viewrectprovider.cpp",
                (const char *)(unsigned int)ViewRectNearFocusedElement);
              TouchKeyboardExperienceTelemetryLogger::FocusedElementViewRectCalculation::~FocusedElementViewRectCalculation(v83);
              return v37;
            }
          }
          TouchKeyboardExperienceTelemetryLogger::FocusedElementViewRectCalculation::Stop(
            (TouchKeyboardExperienceTelemetryLogger::FocusedElementViewRectCalculation *)v83,
            (const struct Windows::Foundation::Rect *)&v60,
            *a9,
            *a10);
          TouchKeyboardExperienceTelemetryLogger::FocusedElementViewRectCalculation::~FocusedElementViewRectCalculation(v83);
        }
        else
        {
          if ( v19 )
          {
            v26 = (__int128 *)(a1 + 44);
          }
          else
          {
            v26 = (__int128 *)(a1 + 204);
          }
          v82 = *v25;
          *(_OWORD *)v64 = *(_OWORD *)a2;
          v65 = *v26;
          v66 = *(_OWORD *)a5;
          v67 = *((_OWORD *)a5 + 1);
          v68 = *((_OWORD *)a5 + 2);
          v69 = *((_OWORD *)a5 + 3);
          v70 = *((_QWORD *)a5 + 8);
          ViewRectNearCaret = KeyboardHosting::ViewRectHelper::GetViewRectNearCaret(
                                &v66,
                                &v65,
                                (float *)v64,
                                (float *)&v82.left,
                                a7,
                                (__int64)&v60,
                                a9,
                                a10);
          v28 = ViewRectNearCaret;
          if ( ViewRectNearCaret < 0 )
          {
            wil::details::in1diag3::Return_Hr(
              retaddr,
              176LL,
              (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\viewrectprovider.cpp",
              (const char *)(unsigned int)ViewRectNearCaret);
            return v28;
          }
        }
      }
      else
      {
        if ( v19 )
        {
          v21 = (const __m128i *)(a1 + 44);
        }
        else
        {
          v21 = (const __m128i *)(a1 + 204);
        }
        v22 = (__m128)_mm_loadu_si128(v21);
        LODWORD(v60) = v22.m128_i32[0];
        *((float *)&v60 + 1) = (float)((float)(_mm_shuffle_ps(v22, v22, 255).m128_f32[0]
                                             + _mm_shuffle_ps(v22, v22, 85).m128_f32[0])
                                     - v18)
                             - (float)a5[4];
      }
      goto LABEL_19;
    }
    v82 = *(struct tagRECT *)*(_QWORD *)&v82.left;
    v66 = *(_OWORD *)a5;
    v67 = *((_OWORD *)a5 + 1);
    v68 = *((_OWORD *)a5 + 2);
    v69 = *((_OWORD *)a5 + 3);
    v70 = *((_QWORD *)a5 + 8);
    v39 = KeyboardHosting::ViewRectHelper::GetViewRectRelativeToInside((__int64)&v66, (float *)&v82.left, (float *)&v60);
    if ( v39 < 0 )
    {
      v40 = 137LL;
LABEL_52:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v40,
        (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\viewrectprovider.cpp",
        (const char *)(unsigned int)v39);
      return (unsigned int)v39;
    }
    if ( KeyboardHosting::ViewRectProvider::IsViewOccludingCaret(v38, (struct Windows::Foundation::Rect *)&v60, a2) )
    {
      if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_TKEMLogging>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_TKEMLogging>::GetImpl'::`2'::impl) )
      {
        v41 = TouchKeyboardExperienceTraceLogging::Provider();
        if ( *(_DWORD *)v41 > 5u )
        {
          v59 = HIDWORD(v60);
          v63[0] = *(_QWORD *)((char *)&v60 + 4);
          v62 = *(float *)&v60;
          *(_QWORD *)&v82.left = "ViewRectProvider::GetViewRectFromPositionAndSizeRequest - RelativeToWindow occluding ca"
                                 "ret, falling back to RelativeToCaret";
          _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
            (__int64)v41,
            byte_18085CD02,
            v42,
            v43,
            (const wchar_t **)&v82,
            (__int64)&v62,
            (__int64)v63,
            (__int64)v63 + 4,
            (__int64)&v59);
        }
      }
      if ( v19 )
      {
        v44 = (_OWORD *)(a1 + 44);
      }
      else
      {
        v44 = (_OWORD *)(a1 + 204);
      }
      v82 = *(struct tagRECT *)v71[0];
      *(_OWORD *)v64 = *(_OWORD *)a2;
      *(_OWORD *)v71 = *v44;
      v66 = *(_OWORD *)a5;
      v67 = *((_OWORD *)a5 + 1);
      v68 = *((_OWORD *)a5 + 2);
      v69 = *((_OWORD *)a5 + 3);
      v70 = *((_QWORD *)a5 + 8);
      v13 = (bool *)v65;
      ViewRectRelativeToInside = KeyboardHosting::ViewRectHelper::GetViewRectNearCaret(
                                   &v66,
                                   (__int128 *)v71,
                                   (float *)v64,
                                   (float *)&v82.left,
                                   a7,
                                   (__int64)&v60,
                                   a9,
                                   (bool *)v65);
      if ( ViewRectRelativeToInside < 0 )
      {
        v46 = 152LL;
LABEL_72:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          v46,
          (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\viewrectprovider.cpp",
          (const char *)(unsigned int)ViewRectRelativeToInside);
        return (unsigned int)ViewRectRelativeToInside;
      }
      goto LABEL_19;
    }
LABEL_73:
    v13 = (bool *)v65;
    goto LABEL_19;
  }
  v82 = *(struct tagRECT *)v71[0];
  v66 = *(_OWORD *)a5;
  v67 = *((_OWORD *)a5 + 1);
  v68 = *((_OWORD *)a5 + 2);
  v69 = *((_OWORD *)a5 + 3);
  v70 = *((_QWORD *)a5 + 8);
  v39 = KeyboardHosting::ViewRectHelper::GetViewRectRelativeToInside((__int64)&v66, (float *)&v82.left, (float *)&v60);
  if ( v39 < 0 )
  {
    v40 = 115LL;
    goto LABEL_52;
  }
  if ( !KeyboardHosting::ViewRectProvider::IsViewOccludingCaret(v47, (struct Windows::Foundation::Rect *)&v60, a2) )
  {
    goto LABEL_73;
  }
  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_TKEMLogging>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_TKEMLogging>::GetImpl'::`2'::impl) )
  {
    v48 = TouchKeyboardExperienceTraceLogging::Provider();
    if ( *(_DWORD *)v48 > 5u )
    {
      v59 = HIDWORD(v60);
      v63[0] = *(_QWORD *)((char *)&v60 + 4);
      v62 = *(float *)&v60;
      *(_QWORD *)&v82.left = "ViewRectProvider::GetViewRectFromPositionAndSizeRequest - TextboxOverlay occluding caret, f"
                             "alling back to RelativeToCaret";
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
        (__int64)v48,
        byte_18085CC97,
        v49,
        v50,
        (const wchar_t **)&v82,
        (__int64)&v62,
        (__int64)v63,
        (__int64)v63 + 4,
        (__int64)&v59);
    }
  }
  if ( v19 )
  {
    v51 = (_OWORD *)(a1 + 124);
  }
  else
  {
    v51 = (_OWORD *)(a1 + 204);
  }
  v82 = *(struct tagRECT *)v71[0];
  *(_OWORD *)v64 = *(_OWORD *)a2;
  *(_OWORD *)v71 = *v51;
  v66 = *(_OWORD *)a5;
  v67 = *((_OWORD *)a5 + 1);
  v68 = *((_OWORD *)a5 + 2);
  v69 = *((_OWORD *)a5 + 3);
  v70 = *((_QWORD *)a5 + 8);
  v13 = (bool *)v65;
  ViewRectRelativeToInside = KeyboardHosting::ViewRectHelper::GetViewRectNearCaret(
                               &v66,
                               (__int128 *)v71,
                               (float *)v64,
                               (float *)&v82.left,
                               a7,
                               (__int64)&v60,
                               a9,
                               (bool *)v65);
  if ( ViewRectRelativeToInside < 0 )
  {
    v46 = 131LL;
    goto LABEL_72;
  }
LABEL_19:
  if ( KeyboardHosting::IsRectNull((KeyboardHosting *)(a5 + 14), v20) )
  {
    *(_OWORD *)a8 = v60;
  }
  else
  {
    *(float *)a8 = *(float *)&v60 - *((float *)a5 + 14);
    *((float *)a8 + 1) = *((float *)&v60 + 1) - *((float *)a5 + 15);
    *((float *)a8 + 2) = (float)((float)a5[2] - *((float *)a5 + 16)) + *((float *)&v60 + 2);
    *((float *)a8 + 3) = (float)((float)a5[1] - *((float *)a5 + 17)) + *((float *)&v60 + 3);
  }
  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_TKEMLogging>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_TKEMLogging>::GetImpl'::`2'::impl) )
  {
    v55 = TouchKeyboardExperienceTraceLogging::Provider();
    if ( *(_DWORD *)v55 > 5u )
    {
      v58[0] = *v13;
      v57 = *a9;
      v59 = a8[3];
      v63[0] = *(_QWORD *)(a8 + 1);
      v62 = *(float *)a8;
      *(_QWORD *)&v82.left = "ViewRectProvider::GetViewRectFromPositionAndSizeRequest - Exit";
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<1>,_tlgWrapperByVal<1>>(
        (__int64)v55,
        byte_18085CD6D,
        (__int64)v55,
        v56,
        (const wchar_t **)&v82,
        (__int64)&v62,
        (__int64)v63,
        (__int64)v63 + 4,
        (__int64)&v59,
        (__int64)&v57,
        (__int64)v58);
    }
  }
  return 0LL;
}
