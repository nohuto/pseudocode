/*
 * XREFs of RtlLoadString
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     LdrpAccessResourceData
 *     LdrpSearchResourceSection_U
 *     LdrResSearchResource
 *     RtlLocaleNameToLcid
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
  unsigned int v8; // r10d
  unsigned __int64 v9; // r14
  bool v11; // di
  int v12; // eax
  NTSTATUS v13; // r9d
  ULONG_PTR v14; // r10
  unsigned __int16 v15; // ax
  int v16; // ebx
  ULONG_PTR v17; // r10
  USHORT v18; // dx
  DWORD lcid; // [rsp+40h] [rbp-78h] BYREF
  ULONG_PTR ResourceLength; // [rsp+48h] [rbp-70h] BYREF
  PVOID ResourceBuffer; // [rsp+50h] [rbp-68h] BYREF
  unsigned int *v23; // [rsp+58h] [rbp-60h] BYREF
  PUSHORT v24; // [rsp+60h] [rbp-58h]
  unsigned __int64 ResourcePath[4]; // [rsp+68h] [rbp-50h] BYREF

  v8 = (unsigned int)StringLanguage;
  v9 = (unsigned __int16)StringId;
  v24 = ReturnStringLen;
  v23 = 0LL;
  ResourceBuffer = 0LL;
  lcid = 0;
  ResourceLength = 0LL;
  if ( !DllHandle || !ReturnString || (Flags & 0xFFFFFFFE) != 0 )
  {
    return STATUS_INVALID_PARAMETER;
  }
  v11 = !(Flags & 1);
  if ( (Flags & 1) == 0 || !ReturnLanguageName && !ReturnLanguageLen )
  {
    if ( (unsigned int)StringLanguage <= 0xFFFF )
    {
      goto LABEL_8;
    }
    if ( *StringLanguage )
    {
      if ( RtlLocaleNameToLcid(StringLanguage, &lcid, 3u) < 0 )
      {
        return STATUS_INVALID_PARAMETER;
      }
      v8 = (unsigned __int16)lcid;
      lcid = (unsigned __int16)lcid;
    }
    else
    {
      v8 = 0;
      lcid = 0;
    }
LABEL_8:
    ResourcePath[0] = 6LL;
    ResourcePath[1] = ((unsigned int)v9 >> 4) + 1;
    ResourcePath[2] = v8;
    ResourcePath[3] = v9;
    ResourceLength = 0LL;
    if ( v11 )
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
      v14 = ResourceLength;
      if ( v13 >= 0 && ResourceLength > 0xFFFF )
      {
        return STATUS_INVALID_IMAGE_FORMAT;
      }
    }
    else
    {
      LdrpSearchResourceSection_U(DllHandle, (__int64)ResourcePath, 4u, 1u, (__int64)&v23);
      v13 = v12;
      if ( v12 < 0 )
      {
        return v13;
      }
      v13 = LdrpAccessResourceData((__int64)DllHandle, v23, (unsigned __int64 *)&ResourceBuffer, 0LL);
      v14 = ResourceLength;
    }
    if ( v13 < 0 || !ResourceBuffer )
    {
      return v13;
    }
    v15 = 0;
    v16 = v9 & 0xF;
    v17 = v14 >> 1;
    ResourceLength = v17;
    while ( 1 )
    {
      v18 = *((_WORD *)ResourceBuffer + v15);
      v15 += v18 + 1;
      if ( v11 && v15 > v17 )
      {
        break;
      }
      if ( --v16 < 0 )
      {
        if ( v15 && v18 )
        {
          v15 -= v18;
        }
        *ReturnString = (PCWSTR)((char *)ResourceBuffer + 2 * v15);
        if ( v24 )
        {
          *v24 = v18;
        }
        return v13;
      }
    }
    return STATUS_INVALID_IMAGE_FORMAT;
  }
  return STATUS_NOT_SUPPORTED;
}
