/*
 * XREFs of wil_details_RecordCachedUsage @ 0x1800E5200
 * Callers:
 *     ?RecordCachedUsageUnderLock@EnabledStateManager@details@wil@@AEAAXAEBV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@3@@Z @ 0x1802442B4 (-RecordCachedUsageUnderLock@EnabledStateManager@details@wil@@AEAAXAEBV-$unique_any_t@V-$unique_s.c)
 * Callees:
 *     ?WilApi_RecordFeatureUsageReports@details@wil@@YAXPEAU__WIL_RTL_FEATURE_USAGE_DATA@@_K@Z @ 0x1800E53B8 (-WilApi_RecordFeatureUsageReports@details@wil@@YAXPEAU__WIL_RTL_FEATURE_USAGE_DATA@@_K@Z.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 */

void __fastcall wil_details_RecordCachedUsage(int a1, _DWORD *a2)
{
  unsigned __int64 v3; // r8
  bool v4; // zf
  unsigned __int32 v5; // eax
  unsigned int v6; // eax
  int *v7; // rdx
  int *v8; // rcx
  char *v9; // r9
  char *v10; // r11
  __int64 v11; // rdx
  int v12; // [rsp+28h] [rbp-38h] BYREF
  int v13; // [rsp+2Ch] [rbp-34h] BYREF
  _BYTE v14[4]; // [rsp+30h] [rbp-30h] BYREF
  char v15; // [rsp+34h] [rbp-2Ch] BYREF
  char v16; // [rsp+36h] [rbp-2Ah] BYREF
  char v17; // [rsp+38h] [rbp-28h] BYREF

  _m_prefetchw(a2);
  LODWORD(v3) = *a2;
  do
  {
    v5 = _InterlockedCompareExchange(a2, v3 & 0xFFC0401E, v3);
    v4 = (_DWORD)v3 == v5;
    v3 = v5;
  }
  while ( !v4 );
  if ( (v5 & 0x1E) != 0 )
  {
    _m_prefetchw(a2 + 1);
    v6 = (unsigned __int8)(v5 >> 1) & (unsigned __int8)~(unsigned __int8)_InterlockedOr(a2 + 1, (v5 >> 1) & 0xF) & 0xF;
  }
  else
  {
    v6 = (v5 >> 1) & 0xF;
  }
  if ( (v6 & 1) != 0 )
  {
    v12 = a1;
    v13 = 65538;
    v7 = (int *)v14;
    v8 = (int *)&v15;
    v9 = &v16;
    v10 = &v17;
  }
  else
  {
    v7 = &v12;
    v8 = &v13;
    v9 = (char *)&v13 + 2;
    v10 = v14;
  }
  if ( (v6 & 2) != 0 )
  {
    *v7 = a1;
    *(_WORD *)v8 = 6;
    *(_WORD *)v9 = 1;
    v7 = (int *)v10;
  }
  if ( (v6 & 4) != 0 )
  {
    *v7 = a1;
    v7[1] = 65539;
    v7 += 2;
  }
  if ( v6 >= 8 )
  {
    *v7 = a1;
    v7[1] = 65543;
    v7 += 2;
  }
  if ( (v3 & 0x3FE0) != 0 )
  {
    *v7 = a1;
    *((_WORD *)v7 + 2) = 4 * (((unsigned int)v3 >> 14) & 1);
    *((_WORD *)v7 + 3) = ((unsigned int)v3 >> 5) & 0x1FF;
    v7 += 2;
  }
  if ( (v3 & 0x3F8000) != 0 )
  {
    *v7 = a1;
    *((_WORD *)v7 + 2) = (4 * (((unsigned int)v3 >> 22) & 1)) | 1;
    v3 = (unsigned int)v3 >> 15;
    LOWORD(v3) = v3 & 0x7F;
    *((_WORD *)v7 + 3) = v3;
    v7 += 2;
  }
  v11 = ((char *)v7 - (char *)&v12) >> 3;
  if ( v11 > 0 )
    wil::details::WilApi_RecordFeatureUsageReports((wil::details *)&v12, (struct __WIL_RTL_FEATURE_USAGE_DATA *)v11, v3);
}
