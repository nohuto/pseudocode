/*
 * XREFs of BfeWstrValidate @ 0x1401A24BC
 * Callers:
 *     BfeIPsecIdValidate @ 0x1401A23D8 (BfeIPsecIdValidate.c)
 * Callees:
 *     WfpReportSysErrorAsNtStatus @ 0x140014C30 (WfpReportSysErrorAsNtStatus.c)
 *     WfpReportError @ 0x14008ED40 (WfpReportError.c)
 *     StringCchLengthW @ 0x140179158 (StringCchLengthW.c)
 */

__int64 __fastcall BfeWstrValidate(const wchar_t *a1)
{
  size_t i; // rcx
  __int64 v2; // r11
  __int64 v3; // rbx
  unsigned int v4; // edx
  int v5; // r8d
  __int64 v6; // rax
  size_t pcchLength; // [rsp+38h] [rbp+10h] BYREF

  pcchLength = 0LL;
  if ( StringCchLengthW(a1, 0x100000uLL, &pcchLength) < 0 )
  {
LABEL_9:
    v6 = WfpReportSysErrorAsNtStatus(i, (int)"BfeWstrValidate", -1071513547);
    v3 = v6;
    if ( v6 )
      WfpReportError(v6, "BfeWstrValidate");
  }
  else
  {
    v3 = 0LL;
    for ( i = 0LL; i < pcchLength; ++i )
    {
      v4 = *(unsigned __int16 *)(v2 + 2 * i);
      if ( (unsigned __int16)(v4 + 10240) <= 0x7FFu )
        goto LABEL_9;
      if ( v4 <= 0x1F )
      {
        v5 = -9729;
        if ( _bittest(&v5, v4) )
          goto LABEL_9;
      }
      if ( (unsigned __int16)v4 >= 0xFFFEu )
        goto LABEL_9;
    }
  }
  return v3;
}
