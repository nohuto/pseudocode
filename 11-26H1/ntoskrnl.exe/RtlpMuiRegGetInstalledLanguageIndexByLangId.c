/*
 * XREFs of RtlpMuiRegGetInstalledLanguageIndexByLangId
 * Callers:
 *     _RtlpMuiRegValidateInstalled
 *     RtlpMuiRegCreateKernelRegistryInfo
 *     RtlpMuiRegGetInstalledLanguageIndex
 * Callees:
 *     _MuiRegAllocArray
 *     ExFreePoolWithTag
 *     RtlLCIDToCultureName
 *     RtlpMuiRegGetInstalledLanguageIndexByName
 */

__int64 __fastcall RtlpMuiRegGetInstalledLanguageIndexByLangId(__int64 a1, unsigned __int16 a2, char a3, _WORD *a4)
{
  LCID v4; // esi
  __int64 v9; // r9
  char v10; // bp
  __int64 i; // rcx
  __int64 v12; // rax
  __int16 v13; // r8
  wchar_t *v14; // rax
  wchar_t *v15; // rdi
  unsigned int InstalledLanguageIndexByName; // ebx
  __int64 v17; // r8
  UNICODE_STRING String; // [rsp+20h] [rbp-58h] BYREF

  v4 = a2;
  String = 0LL;
  if ( !a1 || !a2 )
  {
    return 3221225485LL;
  }
  if ( a2 == 4096 )
  {
    return 3221225524LL;
  }
  v9 = *(_QWORD *)(a1 + 24);
  v10 = 0;
  for ( i = 0LL; ; i = (unsigned int)(i + 1) )
  {
    if ( (int)i >= *(unsigned __int16 *)(v9 + 6) )
    {
      v14 = (wchar_t *)MuiRegAllocArray(i, 0x55u);
      v15 = v14;
      if ( v14 )
      {
        InstalledLanguageIndexByName = -1073741772;
        if ( a3 )
        {
          String.Buffer = v14;
          *(_DWORD *)&String.Length = 11141120;
          if ( RtlLCIDToCultureName(v4, &String) )
          {
            InstalledLanguageIndexByName = RtlpMuiRegGetInstalledLanguageIndexByName(a1, String.Buffer, v17, a4);
          }
        }
        ExFreePoolWithTag(v15, 0);
        if ( v10 && InstalledLanguageIndexByName == -1073741772 )
        {
          return 3221225659LL;
        }
      }
      else
      {
        return (unsigned int)-1073741801;
      }
      return InstalledLanguageIndexByName;
    }
    v12 = *(_QWORD *)(v9 + 16);
    if ( *(_WORD *)(v12 + 28LL * (int)i + 4) == a2 )
    {
      break;
    }
LABEL_11:
    ;
  }
  v13 = *(_WORD *)(v12 + 28LL * (int)i);
  if ( (v13 & 0x1020) != 0x20 )
  {
    if ( (v13 & 0x1000) != 0 )
    {
      v10 = 1;
    }
    goto LABEL_11;
  }
  if ( a4 )
  {
    *a4 = i;
  }
  return 0LL;
}
