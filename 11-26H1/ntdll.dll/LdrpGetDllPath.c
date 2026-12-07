/*
 * XREFs of LdrpGetDllPath
 * Callers:
 *     LdrGetDllPath
 *     LdrpComputeLazyDllPath
 * Callees:
 *     LdrpLogDllStateEx2
 *     LdrpLogRelativePathWithAlteredSearchError
 *     RtlDetermineDosPathNameType_U
 *     RtlpGetCachedPath
 */

__int64 __fastcall LdrpGetDllPath(
        PCWSTR DosFileName,
        int a2,
        const WCHAR **a3,
        _QWORD *a4,
        _DWORD *a5,
        _OWORD *a6,
        _QWORD *a7)
{
  bool v10; // bp
  unsigned int v11; // ebx
  char v12; // si
  PCWSTR v13; // rcx
  RTL_PATH_TYPE v14; // eax
  __int64 CachedPath; // rax
  __int64 v17; // rcx
  __int64 v18; // rax
  __int64 v19; // r8

  v10 = (a2 & 0x2000) != 0;
  v11 = a2 & 0xFFFFDFFF;
  if ( (a2 & 8) != 0 )
  {
    if ( v11 != 8 )
    {
      return 3221225485LL;
    }
    v11 = 0;
    v12 = 1;
  }
  else
  {
    v12 = 0;
    if ( v11 )
    {
      goto LABEL_4;
    }
  }
  if ( LdrpDefaultDllDirectories )
  {
    v10 = (a2 & 0x2000) != 0 || (LdrpDefaultDllDirectories & 0x2000) != 0;
    v11 = LdrpDefaultDllDirectories & 0xFFFFDFFF;
  }
LABEL_4:
  if ( (v11 & 0x100) != 0 || (v13 = 0LL, v12) )
  {
    v14 = RtlDetermineDosPathNameType_U(DosFileName);
    if ( (unsigned int)(v14 - 1) <= 1
      || v14 == RtlPathTypeLocalDevice
      && DosFileName[2] == 63
      && RtlDetermineDosPathNameType_U(DosFileName + 4) == RtlPathTypeDriveAbsolute )
    {
      goto LABEL_18;
    }
    if ( v12 )
    {
      LdrpLogRelativePathWithAlteredSearchError(DosFileName);
      if ( (LdrpPolicyBits & 0x40) != 0 && (v11 & 0x100) == 0 )
      {
        v12 = 0;
LABEL_18:
        v13 = DosFileName;
        goto LABEL_19;
      }
    }
    if ( !v11 )
    {
      v13 = DosFileName;
      goto LABEL_30;
    }
    return 3221225485LL;
  }
LABEL_19:
  if ( v11 )
  {
    if ( (v11 & 0x1000) != 0 )
    {
      if ( (LdrpPolicyBits & 4) != 0 )
      {
        v11 |= 0xE00u;
      }
      else
      {
        v11 |= 0xA00u;
      }
    }
    v19 = v11;
    LODWORD(v19) = v11 | 0x100;
    if ( !v12 )
    {
      v19 = v11;
    }
    CachedPath = RtlpGetCachedPath(
                   (__int64 *)&RtlpDllSearchPathWithOptions,
                   (__int64 (__fastcall *)(__int64, __int64))RtlpComputeDllPathWithOptions,
                   v19,
                   (__int64)v13);
    v17 = CachedPath;
    if ( !CachedPath )
    {
      goto LABEL_40;
    }
    goto LABEL_31;
  }
LABEL_30:
  CachedPath = RtlpGetCachedPath(
                 (__int64 *)&RtlpDllSearchPath,
                 (__int64 (__fastcall *)(__int64, __int64))RtlpComputeDllPath,
                 (__int64)v13,
                 0LL);
  v17 = CachedPath;
  if ( !CachedPath )
  {
LABEL_40:
    *a3 = 0LL;
    if ( a4 )
    {
      *a4 = 0LL;
    }
    *a7 = 0LL;
    return 3221225495LL;
  }
LABEL_31:
  *a7 = *(_QWORD *)(CachedPath + 104);
  if ( a6 )
  {
    *a6 = *(_OWORD *)v17;
    a6[1] = *(_OWORD *)(v17 + 16);
    a6[2] = *(_OWORD *)(v17 + 32);
    a6[3] = *(_OWORD *)(v17 + 48);
    a6[4] = *(_OWORD *)(v17 + 64);
  }
  *a3 = (const WCHAR *)(v17 + 128);
  if ( a4 )
  {
    if ( v10 )
    {
      v18 = *(_QWORD *)(v17 + 120);
    }
    else
    {
      v18 = 0LL;
    }
    *a4 = v18;
  }
  if ( a5 )
  {
    *a5 = *(_DWORD *)(v17 + 112);
  }
  LdrpLogDllStateEx2(v17, DosFileName, *a3, 5313);
  return 0LL;
}
