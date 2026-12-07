/*
 * XREFs of RtlLoadString
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     DownLevelLanguageNameToLangID
 *     LdrpAccessResourceData
 *     LdrpSearchResourceSection_U
 *     LdrResSearchResource
 */

NTSTATUS RtlLoadString(
        PVOID DllHandle,
        ULONG StringId,
        PCWSTR StringLanguage,
        ULONG Flags,
        PCWSTR *ReturnString,
        PUSHORT ReturnStringLen,
        PWSTR ReturnLanguageName,
        PULONG ReturnLanguageLen)
{
  unsigned __int64 v8; // r12
  bool v10; // di
  unsigned __int16 v12; // ax
  NTSTATUS v13; // edx
  unsigned __int16 v14; // cx
  int v15; // ebx
  USHORT v16; // r8
  ULONG_PTR ResourceLength; // [rsp+40h] [rbp-78h] BYREF
  int v18; // [rsp+48h] [rbp-70h]
  PVOID ResourceBuffer; // [rsp+50h] [rbp-68h] BYREF
  __int64 v20; // [rsp+58h] [rbp-60h] BYREF
  PCWSTR *v21; // [rsp+60h] [rbp-58h]
  unsigned __int64 ResourcePath[4]; // [rsp+68h] [rbp-50h] BYREF

  v8 = (unsigned __int16)StringId;
  v21 = ReturnString;
  v20 = 0LL;
  ResourceBuffer = 0LL;
  ResourceLength = 0LL;
  if ( DllHandle && ReturnString && (Flags & 0xFFFFFFFE) == 0 )
  {
    v10 = !(Flags & 1);
    if ( (Flags & 1) != 0 && (ReturnLanguageName || ReturnLanguageLen) )
    {
      return STATUS_NOT_SUPPORTED;
    }
    if ( (unsigned int)StringLanguage > 0xFFFF )
    {
      if ( *StringLanguage )
      {
        v12 = DownLevelLanguageNameToLangID(StringLanguage, 2);
        LODWORD(StringLanguage) = v12;
        v18 = v12;
        if ( !v12 )
        {
          return STATUS_INVALID_PARAMETER;
        }
      }
      else
      {
        LODWORD(StringLanguage) = 0;
        v18 = 0;
      }
    }
    ResourcePath[0] = 6LL;
    ResourcePath[1] = ((unsigned int)v8 >> 4) + 1;
    ResourcePath[2] = (unsigned int)StringLanguage;
    ResourcePath[3] = v8;
    ResourceLength = 0LL;
    if ( v10 )
    {
      v13 = LdrResSearchResource(
              DllHandle,
              ResourcePath,
              4u,
              1u,
              &ResourceBuffer,
              &ResourceLength,
              ReturnLanguageName,
              ReturnLanguageLen);
      if ( v13 >= 0 && ResourceLength > 0xFFFF )
      {
        return STATUS_INVALID_IMAGE_FORMAT;
      }
    }
    else
    {
      v13 = LdrpSearchResourceSection_U((char *)DllHandle, (__int64 *)ResourcePath, 4u, 1u, (ULONG **)&v20);
      if ( v13 < 0 )
      {
        return v13;
      }
      v13 = LdrpAccessResourceData(DllHandle, (ULONG *)v20, (unsigned __int64 *)&ResourceBuffer, 0LL);
    }
    if ( v13 < 0 || !ResourceBuffer )
    {
      return v13;
    }
    v14 = 0;
    v15 = v8 & 0xF;
    ResourceLength >>= 1;
    while ( 1 )
    {
      v16 = *((_WORD *)ResourceBuffer + v14);
      v14 += v16 + 1;
      if ( v10 && v14 > ResourceLength )
      {
        break;
      }
      if ( --v15 < 0 )
      {
        if ( v14 && v16 )
        {
          v14 -= v16;
        }
        *v21 = (PCWSTR)((char *)ResourceBuffer + 2 * v14);
        if ( ReturnStringLen )
        {
          *ReturnStringLen = v16;
        }
        return v13;
      }
    }
    return STATUS_INVALID_IMAGE_FORMAT;
  }
  return STATUS_INVALID_PARAMETER;
}
