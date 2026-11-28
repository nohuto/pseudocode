/*
 * XREFs of wil_details_RecordCachedUsage @ 0x14000CDF0
 * Callers:
 *     wil_details_OnFeatureUsageProviderFlushNotification @ 0x1400220C0 (wil_details_OnFeatureUsageProviderFlushNotification.c)
 * Callees:
 *     __security_check_cookie @ 0x140011CE0 (__security_check_cookie.c)
 *     wil_details_RecordFeatureUsageCallback @ 0x140022114 (wil_details_RecordFeatureUsageCallback.c)
 */

int *__fastcall wil_details_RecordCachedUsage(int a1, _DWORD *a2)
{
  __int64 v3; // r8
  bool v4; // zf
  unsigned __int32 v5; // eax
  char v6; // al
  int *v7; // rdx
  int *v8; // rcx
  char *v9; // r9
  char *v10; // r11
  unsigned int v11; // eax
  int *result; // rax
  __int64 v13; // rdx
  int v14; // [rsp+28h] [rbp-38h] BYREF
  int v15; // [rsp+2Ch] [rbp-34h] BYREF
  _BYTE v16[4]; // [rsp+30h] [rbp-30h] BYREF
  char v17; // [rsp+34h] [rbp-2Ch] BYREF
  char v18; // [rsp+36h] [rbp-2Ah] BYREF
  char v19; // [rsp+38h] [rbp-28h] BYREF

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
    v14 = a1;
    v7 = (int *)v16;
    v15 = 65538;
    v8 = (int *)&v17;
    v9 = &v18;
    v10 = &v19;
  }
  else
  {
    v7 = &v14;
    v8 = &v15;
    v9 = (char *)&v15 + 2;
    v10 = v16;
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
  result = &v14;
  v13 = ((char *)v7 - (char *)&v14) >> 3;
  if ( v13 > 0 )
    return (int *)wil_details_RecordFeatureUsageCallback(&v14, v13, v3, v9);
  return result;
}
