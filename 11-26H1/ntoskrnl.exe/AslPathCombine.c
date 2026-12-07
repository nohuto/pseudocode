/*
 * XREFs of AslPathCombine
 * Callers:
 *     AslEnvGetSysNativeDirPathForGuestBuf
 *     AslEnvGetSystem32DirPathBuf
 *     SdbpGetPathAppPatch
 *     SdbpGetPathAppPatchPreRS3
 *     SdbpGetPathAppraiser
 *     SdbpGetPathCustomSdb
 *     SdbpGetPathCustomSdbPreRS3
 *     SdbpGetPathMergeSource
 * Callees:
 *     AslLogCallPrintf
 *     RtlStringCchCatW
 *     RtlStringCchCopyW
 *     RtlStringCchLengthW
 */

__int64 __fastcall AslPathCombine(const wchar_t *a1, __int64 a2, wchar_t *a3, size_t a4)
{
  NTSTATUS v7; // ebx
  const wchar_t *v8; // r10
  const wchar_t *v9; // r10
  const wchar_t *v10; // r11
  wchar_t v11; // cx
  unsigned int v12; // eax
  const wchar_t *v13; // r14
  unsigned int v14; // ebp
  size_t pcchLength[5]; // [rsp+30h] [rbp-28h] BYREF
  size_t v16; // [rsp+78h] [rbp+20h] BYREF

  pcchLength[0] = 0LL;
  v16 = 0LL;
  if ( !a4 )
  {
    return 3221225507LL;
  }
  v7 = RtlStringCchLengthW(a1, 0x7FFFFFFFuLL, pcchLength);
  if ( v7 < 0 )
  {
    goto LABEL_21;
  }
  v7 = RtlStringCchLengthW(v8, 0x7FFFFFFFuLL, &v16);
  if ( v7 < 0 )
  {
    goto LABEL_21;
  }
  if ( pcchLength[0] )
  {
    if ( v16 )
    {
      v11 = v10[pcchLength[0] - 1];
      v12 = v11 == 92;
      if ( *v9 == 92 )
      {
        v12 = (v11 == 92) + 1;
      }
      v13 = v9 + 1;
      v14 = v12 - 1;
      if ( v12 <= 1 )
      {
        v13 = v9;
        v14 = v12;
      }
      v7 = RtlStringCchCopyW(a3, a4, v10);
      if ( v7 >= 0 )
      {
        if ( v14 || (v7 = RtlStringCchCatW(a3, a4, L"\\"), v7 >= 0) )
        {
          v7 = RtlStringCchCatW(a3, a4, v13);
          if ( v7 >= 0 )
          {
            return 0;
          }
        }
      }
LABEL_21:
      AslLogCallPrintf(1LL, (__int64)"AslPathCombine", 1426LL, (__int64)"An RtlString API failed [%x]", v7);
      return (unsigned int)v7;
    }
    v9 = v10;
LABEL_11:
    v7 = RtlStringCchCopyW(a3, a4, v9);
    if ( v7 >= 0 )
    {
      return (unsigned int)v7;
    }
    goto LABEL_21;
  }
  if ( v16 )
  {
    goto LABEL_11;
  }
  *a3 = pcchLength[0];
  return 0;
}
