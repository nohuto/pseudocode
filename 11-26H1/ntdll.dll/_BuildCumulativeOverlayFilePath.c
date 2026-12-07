/*
 * XREFs of _BuildCumulativeOverlayFilePath
 * Callers:
 *     GetOverlayFilePathUsingChecksum
 * Callees:
 *     __security_check_cookie
 *     _StartPathWithLongPathPrefixIfNeeded
 *     memset$thunk$772440563353939046
 *     wcscat_s
 *     wcsncat_s
 */

__int64 __fastcall BuildCumulativeOverlayFilePath(
        rsize_t SourceSize,
        int a2,
        const wchar_t *a3,
        int a4,
        wchar_t *Source,
        wchar_t *a6,
        __int64 a7,
        unsigned int *a8,
        wchar_t *Destination)
{
  unsigned int v11; // edi
  unsigned int v13; // eax
  unsigned int v14; // ebx
  __int64 v15; // r8
  __int64 v16; // r9
  unsigned __int64 v17; // rax
  __int64 v18; // rdx
  __int64 result; // rax
  __int64 v20; // rdi
  rsize_t v21; // rbx
  wchar_t v22[40]; // [rsp+20h] [rbp-98h] BYREF

  v11 = SourceSize;
  memset_thunk_772440563353939046(v22, 0, 0x42uLL);
  v13 = *a8;
  v14 = a4 + a2 + v11 + (a4 + a2 + v11 + 66 < 0x208 ? 66 : 74);
  *a8 = v14;
  if ( v14 > v13 )
  {
    return 3221225507LL;
  }
  v15 = 0LL;
  while ( 1 )
  {
    v16 = (unsigned int)(2 * v15);
    if ( (unsigned int)v15 >= 0x10 )
    {
      break;
    }
    if ( 2 * (unsigned __int64)(unsigned int)(v16 + 1) >= 0x42 )
    {
      return 3221225701LL;
    }
    v17 = (unsigned __int64)*(unsigned __int8 *)(a7 + v15) >> 4;
    v18 = *(_BYTE *)(a7 + v15) & 0xF;
    v15 = (unsigned int)(v15 + 1);
    v22[(unsigned int)v16] = a0123456789abcd[v17];
    v22[(unsigned int)(v16 + 1)] = a0123456789abcd[v18];
  }
  if ( (unsigned __int64)(2 * v16) < 0x42 )
  {
    v22[v16] = 0;
    result = StartPathWithLongPathPrefixIfNeeded(v11, v14, (char *)Destination);
    if ( (int)result < 0 )
    {
      return result;
    }
    v20 = -1LL;
    do
    {
      ++v20;
    }
    while ( a6[v20] );
    v21 = (unsigned __int64)*a8 >> 1;
    if ( !wcscat_s(Destination, v21, Source)
      && !wcsncat_s(Destination, v21, a3, (unsigned __int64)(unsigned int)(a2 - 2 * v20) >> 1)
      && !wcscat_s(Destination, v21, v22)
      && !wcscat_s(Destination, v21, L"\\") )
    {
      return wcscat_s(Destination, v21, a6) != 0 ? 0xC00000E5 : 0;
    }
  }
  return 3221225701LL;
}
