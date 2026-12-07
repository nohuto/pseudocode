/*
 * XREFs of ?GetCurrentModuleFeatureProtocolString@FeatureStaging@@YAJPEAGPEAK@Z
 * Callers:
 *     ?enhance_reporting@?$merged_data@U_tip_SearchFullActivationTest@@U1@@details@tip2@@EEAAXAEAUTipReportingInfo@@@Z
 *     ?enhance_reporting@?$merged_data@U_tip_SnapAssistShowTest@SwitcherTip@@U12@@details@tip2@@EEAAXAEAUTipReportingInfo@@@Z
 *     ?enhance_reporting@?$merged_data@U_tip_StartMenuInvokeTest@@U1@@details@tip2@@EEAAXAEAUTipReportingInfo@@@Z
 *     ?enhance_reporting@?$merged_data@U_tip_TaskViewShowTest@SwitcherTip@@U12@@details@tip2@@EEAAXAEAUTipReportingInfo@@@Z
 * Callees:
 *     ??$swprintf_s@$0BI@@@YAHAEAY0BI@GPEBGZZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
 *     memcpy_0
 */

__int64 __fastcall FeatureStaging::GetCurrentModuleFeatureProtocolString(
        FeatureStaging *this,
        unsigned __int16 *a2,
        unsigned int *a3)
{
  unsigned int v5; // ebx
  __int64 v6; // rdx
  unsigned int v8; // ebp
  unsigned int v9; // edi
  int **v10; // r15
  __int64 v11; // rax
  int v12; // r9d
  __int64 v13; // r9
  const wchar_t *v14; // rdx
  int v15; // eax
  int v16; // r14d
  unsigned int v17; // ecx
  wchar_t Src[24]; // [rsp+20h] [rbp-68h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+0h]

  if ( a2 )
  {
    if ( this )
    {
      v8 = *(_DWORD *)a2;
    }
    else
    {
      v8 = 0;
    }
    v9 = 0;
    v10 = (int **)&Feature_59011247__descriptor;
    if ( &Feature_58205615__descriptor > (_UNKNOWN **)&wil_details_CppFeature_Descriptors2_end_marker )
    {
LABEL_27:
      *(_DWORD *)a2 = 0;
      return 0LL;
    }
    else
    {
      do
      {
        if ( *v10 )
        {
          v12 = **v10;
          if ( (v12 & 0x40000) != 0 )
          {
            v13 = v12 & 1;
            v14 = L"%u:%u";
            if ( v9 )
            {
              v14 = L";%u:%u";
            }
            v15 = swprintf_s<24>(Src, v14, *((unsigned int *)v10 + 2), v13);
            v16 = v15;
            if ( v15 < 0 )
            {
              v5 = -2147418113;
              v6 = 87LL;
              goto LABEL_3;
            }
            if ( this && v15 + v9 < v8 && v15 )
            {
              memcpy_0((char *)this + 2 * v9, Src, 2LL * v15);
            }
            v9 += v16;
          }
          v11 = 24LL;
        }
        else
        {
          v11 = 8LL;
        }
        v10 = (int **)((char *)v10 + v11);
      }
      while ( v10 + 3 <= (int **)&wil_details_CppFeature_Descriptors2_end_marker );
      if ( !v9 )
      {
        goto LABEL_27;
      }
      v17 = v9 + 1;
      if ( this && v8 >= v17 )
      {
        *((_WORD *)this + v9) = 0;
        *(_DWORD *)a2 = v17;
        return 0LL;
      }
      *(_DWORD *)a2 = v17;
      return this != 0LL ? 0x8007007A : 0;
    }
  }
  else
  {
    v5 = -2147467261;
    v6 = 57LL;
LABEL_3:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v6,
      (__int64)"onecore\\internal\\sdk\\inc\\FeatureStaging.HealthStatus.h",
      (const char *)v5);
    return v5;
  }
}
