/*
 * XREFs of ?GetCurrentModuleFeatureProtocolString@FeatureStaging@@YAJPEAGPEAK@Z @ 0x140071A5C
 * Callers:
 *     ?enhance_reporting@?$merged_data@U_tip_UserLogonToUxShownTest@UserLogonTip@@U12@@details@tip2@@EEAAXAEAUTipReportingInfo@@@Z @ 0x14007DFB0 (-enhance_reporting@-$merged_data@U_tip_UserLogonToUxShownTest@UserLogonTip@@U12@@details@tip2@@E.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x140006E24 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1400559F0 (__security_check_cookie.c)
 *     ??$swprintf_s@$0BI@@@YAHAEAY0BI@GPEBGZZ @ 0x14006F690 (--$swprintf_s@$0BI@@@YAHAEAY0BI@GPEBGZZ.c)
 *     memcpy_0 @ 0x1400AA374 (memcpy_0.c)
 */

__int64 __fastcall FeatureStaging::GetCurrentModuleFeatureProtocolString(
        FeatureStaging *this,
        unsigned __int16 *a2,
        unsigned int *a3)
{
  unsigned int v5; // ebx
  __int64 v6; // rdx
  __int64 result; // rax
  unsigned int v8; // ebp
  __int64 v9; // rdi
  int **v10; // r14
  __int64 v11; // rcx
  __int64 v12; // rax
  int v13; // r9d
  __int64 v14; // r9
  const wchar_t *v15; // rdx
  int v16; // eax
  int v17; // r15d
  unsigned int v18; // edx
  wchar_t Src[24]; // [rsp+20h] [rbp-68h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+0h]

  if ( a2 )
  {
    if ( this )
      v8 = *(_DWORD *)a2;
    else
      v8 = 0;
    v9 = 0LL;
    v10 = (int **)&Feature_Standalone_Future__descriptor;
    if ( &Feature_Standalone_26_06_NonSec__descriptor > (_UNKNOWN **)&wil_details_CppFeature_Descriptors3_end_marker )
    {
LABEL_28:
      *(_DWORD *)a2 = 0;
      return 0LL;
    }
    else
    {
      while ( 1 )
      {
        if ( *v10 )
        {
          v13 = **v10;
          if ( (v13 & 0x40000) != 0 )
          {
            v14 = v13 & 1;
            v15 = L"%u:%u";
            if ( (_DWORD)v9 )
              v15 = L";%u:%u";
            v16 = swprintf_s<24>(Src, v15, *((unsigned int *)v10 + 2), v14);
            v17 = v16;
            if ( v16 < 0 )
            {
              v5 = -2147418113;
              v6 = 87LL;
              goto LABEL_3;
            }
            if ( this && v16 + (int)v9 < v8 && v16 )
              memcpy_0((char *)this + 2 * v9, Src, 2LL * v16);
            v9 = (unsigned int)(v17 + v9);
          }
          v12 = 6LL;
          v11 = 24LL;
        }
        else
        {
          v11 = 8LL;
          v12 = 4LL;
        }
        if ( &v10[v12] > (int **)&wil_details_CppFeature_Descriptors3_end_marker )
          break;
        v10 = (int **)((char *)v10 + v11);
      }
      if ( !(_DWORD)v9 )
        goto LABEL_28;
      v18 = v9 + 1;
      if ( this && v8 >= v18 )
      {
        result = 0LL;
        *((_WORD *)this + v9) = 0;
        *(_DWORD *)a2 = v18;
      }
      else
      {
        *(_DWORD *)a2 = v18;
        return this != 0LL ? 0x8007007A : 0;
      }
    }
  }
  else
  {
    v5 = -2147467261;
    v6 = 57LL;
LABEL_3:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v6,
      (int)"onecore\\internal\\sdk\\inc\\FeatureStaging.HealthStatus.h",
      (const char *)v5);
    return v5;
  }
  return result;
}
