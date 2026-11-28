/*
 * XREFs of wil_details_RecordCachedUsage @ 0x140046584
 * Callers:
 *     ?RecordCachedUsageUnderLock@EnabledStateManager@details@wil@@AEAAXAEBV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@3@@Z @ 0x14005A900 (-RecordCachedUsageUnderLock@EnabledStateManager@details@wil@@AEAAXAEBV-$unique_any_t@V-$unique_s.c)
 * Callees:
 *     __security_check_cookie @ 0x1400559F0 (__security_check_cookie.c)
 *     ?WilApi_RecordFeatureUsageReports@details@wil@@YAXPEAU__WIL_RTL_FEATURE_USAGE_DATA@@_K@Z @ 0x14005B0B8 (-WilApi_RecordFeatureUsageReports@details@wil@@YAXPEAU__WIL_RTL_FEATURE_USAGE_DATA@@_K@Z.c)
 */

void __fastcall wil_details_RecordCachedUsage(int a1, _DWORD *a2)
{
  unsigned __int64 v3; // r8
  bool v4; // zf
  unsigned __int32 v5; // eax
  char v6; // al
  int *v7; // rdx
  int *v8; // rcx
  char *v9; // r9
  char *v10; // r11
  unsigned int v11; // eax
  __int64 v12; // rdx
  int v13; // [rsp+28h] [rbp-38h] BYREF
  int v14; // [rsp+2Ch] [rbp-34h] BYREF
  _BYTE v15[4]; // [rsp+30h] [rbp-30h] BYREF
  char v16; // [rsp+34h] [rbp-2Ch] BYREF
  char v17; // [rsp+36h] [rbp-2Ah] BYREF
  char v18; // [rsp+38h] [rbp-28h] BYREF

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
    v6 = (v5 >> 1) & ~(unsigned __int8)_InterlockedOr(a2 + 1, (v5 >> 1) & 0xF);
  }
  else
  {
    v6 = (v5 >> 1) & 0xF;
  }
  if ( (v6 & 1) != 0 )
  {
    v13 = a1;
    v7 = (int *)v15;
    v14 = 65538;
    v8 = (int *)&v16;
    v9 = &v17;
    v10 = &v18;
  }
  else
  {
    v7 = &v13;
    v8 = &v14;
    v9 = (char *)&v14 + 2;
    v10 = v15;
  }
  if ( (v6 & 2) != 0 )
  {
    *v7 = a1;
    v7 = (int *)v10;
    *(_WORD *)v8 = 6;
    *(_WORD *)v9 = 1;
  }
  if ( (v6 & 4) != 0 )
  {
    *v7 = a1;
    v7[1] = 65539;
    v7 += 2;
  }
  if ( (v6 & 8) != 0 )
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
    v11 = (unsigned int)v3 >> 22;
    v3 = (unsigned int)v3 >> 15;
    LOWORD(v3) = v3 & 0x7F;
    *((_WORD *)v7 + 3) = v3;
    *((_WORD *)v7 + 2) = (4 * (v11 & 1)) | 1;
    v7 += 2;
  }
  v12 = ((char *)v7 - (char *)&v13) >> 3;
  if ( v12 > 0 )
    wil::details::WilApi_RecordFeatureUsageReports((wil::details *)&v13, (struct __WIL_RTL_FEATURE_USAGE_DATA *)v12, v3);
}
