/*
 * XREFs of wil_details_RecordCachedUsage
 * Callers:
 *     wil_details_OnFeatureUsageProviderFlushNotification
 * Callees:
 *     __security_check_cookie
 *     wil_details_RecordFeatureUsageCallback
 */

int *__fastcall wil_details_RecordCachedUsage(int a1, unsigned __int32 *a2)
{
  unsigned __int32 v3; // r8d
  bool v4; // zf
  unsigned __int32 v5; // eax
  char v6; // al
  int *v7; // rdx
  int *v8; // rcx
  char *v9; // r9
  char *v10; // r11
  int *result; // rax
  __int64 v12; // rdx
  int v13; // [rsp+28h] [rbp-38h] BYREF
  int v14; // [rsp+2Ch] [rbp-34h] BYREF
  _BYTE v15[4]; // [rsp+30h] [rbp-30h] BYREF
  char v16; // [rsp+34h] [rbp-2Ch] BYREF
  char v17; // [rsp+36h] [rbp-2Ah] BYREF
  char v18; // [rsp+38h] [rbp-28h] BYREF

  _m_prefetchw(a2);
  v3 = *a2;
  do
  {
    v5 = _InterlockedCompareExchange((volatile signed __int32 *)a2, v3 & 0xFFC0401E, v3);
    v4 = v3 == v5;
    v3 = v5;
  }
  while ( !v4 );
  if ( (v5 & 0x1E) != 0 )
  {
    _m_prefetchw(a2 + 1);
    v6 = (v5 >> 1) & ~(unsigned __int8)_InterlockedOr((volatile signed __int32 *)a2 + 1, (v5 >> 1) & 0xF);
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
    *((_WORD *)v7 + 2) = 4 * ((v3 >> 14) & 1);
    *((_WORD *)v7 + 3) = (v3 >> 5) & 0x1FF;
    v7 += 2;
  }
  if ( (v3 & 0x3F8000) != 0 )
  {
    *v7 = a1;
    *((_WORD *)v7 + 3) = (v3 >> 15) & 0x7F;
    *((_WORD *)v7 + 2) = (4 * ((v3 >> 22) & 1)) | 1;
    v7 += 2;
  }
  result = &v13;
  v12 = ((char *)v7 - (char *)&v13) >> 3;
  if ( v12 > 0 )
  {
    return (int *)wil_details_RecordFeatureUsageCallback((__int64)&v13, v12);
  }
  return result;
}
