/*
 * XREFs of SeConvertSecurityDescriptorToStringSecurityDescriptor
 * Callers:
 *     AdtpBuildSecurityDescriptorUnicodeString
 *     AstLogDeviceSDDLUpdated
 *     CmpLogHiveFileInaccessible
 * Callees:
 *     LocalConvertSDToStringSD_Rev1
 *     SddlpAlloc
 */

signed int __fastcall SeConvertSecurityDescriptorToStringSecurityDescriptor(
        __int64 a1,
        void *a2,
        int a3,
        wchar_t **a4,
        unsigned int *a5)
{
  signed int result; // eax
  wchar_t *v7; // rax
  wchar_t *v8; // rdx

  if ( a1 && a3 )
  {
LABEL_3:
    if ( a4 && a3 )
    {
      if ( (_DWORD)a2 == 1 )
      {
        result = LocalConvertSDToStringSD_Rev1(a1, a2, a3, a1, a3, a4, a5);
        if ( result <= 0 )
        {
          return result;
        }
      }
      else
      {
        LOWORD(result) = 1305;
      }
      return (unsigned __int16)result | 0xC0070000;
    }
LABEL_14:
    LOWORD(result) = 87;
    return (unsigned __int16)result | 0xC0070000;
  }
  if ( !a4 )
  {
    if ( !a1 )
    {
      goto LABEL_14;
    }
    goto LABEL_3;
  }
  v7 = (wchar_t *)SddlpAlloc(2uLL);
  *a4 = v7;
  v8 = v7;
  if ( v7 )
  {
    result = 0;
    *v8 = 0;
    if ( a5 )
    {
      *a5 = 0;
    }
  }
  else
  {
    result = 8;
  }
  if ( result )
  {
    return result | 0xC0070000;
  }
  return result;
}
