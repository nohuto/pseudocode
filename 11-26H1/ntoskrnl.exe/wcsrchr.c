/*
 * XREFs of wcsrchr
 * Callers:
 *     _CmDeleteDevicePanelRegKeyWorker
 *     _CmDeleteDeviceRegKeyWorker
 *     _RegRtlDeletePathInternal
 *     AslPathGetFileNamePart
 *     AslPathSplit
 *     BiTranslateSymbolicLinkFile
 *     CmpGetSystemRelativeRegistryHiveFilePath
 *     DrvDbDeleteObjectSubKey
 *     DrvDbGetDriverPackageMappedProperty
 *     EtwpGenerateFileName
 *     IopLoadDriver
 *     PiDevCfgQueryIncludedDriverConfigurations
 *     PiDqDeleteUserObject
 *     PiIsDriverBlocked
 *     PiLookupInDDBCache
 *     PiUpdateDriverDBCache
 *     PopBcdSetDefaultResumeObjectElements
 *     SdbGetDatabaseMatchEx
 * Callees:
 *     <none>
 */

wchar_t *__cdecl wcsrchr(const wchar_t *Str, wchar_t Ch)
{
  wchar_t *v3; // rcx
  unsigned int v4; // r9d
  const wchar_t *v5; // rdx
  wchar_t *v8; // rdx
  char i; // al
  char v10; // al
  __m128i v11; // xmm1
  __m128i v12; // xmm0
  int v13; // ecx
  __m128i v14; // xmm1
  __m128i v15; // xmm0
  unsigned __int8 v16; // zf
  int v17; // ecx

  v3 = 0LL;
  v4 = Ch;
  if ( (_isa_info & 8) != 0 )
  {
    v8 = 0LL;
    for ( i = (_BYTE)Str + 1; (i & 0xE) != 0; i = v10 + 3 )
    {
      if ( *Str == (_WORD)v4 )
      {
        v8 = (wchar_t *)Str;
      }
      if ( !*Str )
      {
        return v8;
      }
      v10 = (char)Str++;
    }
    if ( (_WORD)v4 )
    {
      v14 = _mm_cvtsi32_si128(v4);
      while ( 1 )
      {
        v15 = _mm_loadu_si128((const __m128i *)Str);
        v17 = _mm_cmpistri(v14, v15, 65);
        v16 = _mm_cmpistrz(v14, v15, 65);
        if ( _mm_cmpistrc(v14, v15, 65) )
        {
          v8 = (wchar_t *)&Str[v17];
        }
        if ( v16 )
        {
          break;
        }
        Str += 8;
      }
      return v8;
    }
    v11 = _mm_cvtsi32_si128(0xFFFF0001);
    while ( 1 )
    {
      v12 = _mm_loadu_si128((const __m128i *)Str);
      v13 = _mm_cmpistri(v11, v12, 21);
      if ( _mm_cmpistrz(v11, v12, 21) )
      {
        break;
      }
      Str += 8;
    }
    return (wchar_t *)&Str[v13];
  }
  else
  {
    v5 = Str;
    while ( *Str++ )
    {
      ;
    }
    while ( --Str != v5 )
    {
      if ( *Str == (_WORD)v4 )
      {
        return (wchar_t *)Str;
      }
    }
    if ( *Str == (_WORD)v4 )
    {
      return (wchar_t *)Str;
    }
    return v3;
  }
}
