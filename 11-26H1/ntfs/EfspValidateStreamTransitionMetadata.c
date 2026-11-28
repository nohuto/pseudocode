/*
 * XREFs of EfspValidateStreamTransitionMetadata @ 0x14011C274
 * Callers:
 *     EfspLocateStreamTransitionMetadata @ 0x14011C1CC (EfspLocateStreamTransitionMetadata.c)
 * Callees:
 *     Feature_389777721__private_IsEnabledDeviceUsageNoInline @ 0x140059228 (Feature_389777721__private_IsEnabledDeviceUsageNoInline.c)
 *     __security_check_cookie @ 0x14005A1B0 (__security_check_cookie.c)
 *     EfspTraceLogAssert @ 0x1401F3538 (EfspTraceLogAssert.c)
 */

__int64 __fastcall EfspValidateStreamTransitionMetadata(__int64 a1, _DWORD *a2, unsigned int a3)
{
  unsigned __int16 v3; // di
  unsigned __int64 v5; // rsi
  unsigned __int64 v7; // rcx
  __int64 v8; // rax
  unsigned __int16 v9; // ax
  int IsEnabledDeviceUsageNoInline; // eax
  __int64 v11; // rax
  __int64 v12; // r8
  _DWORD *v13; // rbx
  _DWORD v15[4]; // [rsp+20h] [rbp-38h] BYREF

  v3 = *(_WORD *)(a1 + 28);
  v5 = a3;
  if ( RtlCompareMemory((const void *)a1, "EFSSTRAN", 8uLL) != 8 )
    goto LABEL_28;
  if ( *(_DWORD *)(a1 + 8) != 1 )
    goto LABEL_28;
  if ( *(_WORD *)(a1 + 30) )
    goto LABEL_28;
  if ( *(_DWORD *)(a1 + 32) )
    goto LABEL_28;
  if ( *(_DWORD *)(a1 + 36) )
    goto LABEL_28;
  v8 = *(unsigned int *)(a1 + 24);
  if ( (unsigned int)v8 < 0x30 )
    goto LABEL_28;
  v7 = v5 - 24;
  if ( v8 != v5 - 24 )
    goto LABEL_28;
  v9 = 0;
  v7 = v3;
  LOWORD(v7) = v3 - 8;
  if ( v3 >= 8u )
    v9 = v3 - 8;
  if ( (unsigned __int64)v9 + 72 > v5 )
  {
LABEL_28:
    v12 = 8039LL;
    goto LABEL_29;
  }
  IsEnabledDeviceUsageNoInline = Feature_389777721__private_IsEnabledDeviceUsageNoInline();
  v7 = a1 + 12;
  if ( IsEnabledDeviceUsageNoInline )
  {
    if ( (*(_BYTE *)v7 & 1) == 0 )
      goto LABEL_18;
    v11 = *(_QWORD *)(a1 + 16);
    if ( v11 != -1 && (v11 < 0 || ((((v11 >> 63) & 0x1FF) + v11) & 0x1FF) != ((v11 >> 63) & 0x1FF)) )
    {
      v15[0] = 62820364;
      v15[1] = 1;
      v15[2] = -1073739509;
      RtlLogUnexpectedCodepath(v15);
      v12 = 8052LL;
      goto LABEL_29;
    }
  }
  if ( (*(_BYTE *)v7 & 1) == 0 )
  {
LABEL_18:
    if ( *(_WORD *)(a1 + 28) )
    {
      v12 = 8064LL;
      goto LABEL_29;
    }
  }
  v13 = (_DWORD *)(*(unsigned int *)(a1 + 24) + a1);
  if ( v13 == a2 )
  {
    if ( RtlCompareMemory(v13, "EFSSTRFT", 8uLL) == 8 && v13[2] == 1 && !v13[4] && !v13[5] )
      return 0LL;
    v12 = 8088LL;
  }
  else
  {
    v12 = 8075LL;
  }
LABEL_29:
  EfspTraceLogAssert(v7, 6LL, v12, 3221227787LL);
  return 3221227787LL;
}
