/*
 * XREFs of _RtlpMuiRegValidateInstalled
 * Callers:
 *     _RtlpMuiRegLoadInstalled
 * Callees:
 *     __security_check_cookie
 *     _MuiRegAllocArray
 *     _RtlpMuiRegValidateLIPLanguage
 *     _RtlpMuiRegValidatePartialLanguage
 *     _RtlpRemovePendingDeleteLanguages
 *     ExFreePoolWithTag
 *     memset_0
 *     NtQueryInstallUILanguage
 *     RtlLCIDToCultureName
 *     RtlpGetNameFromLangInfoNode
 *     RtlpIsALicensedRegularLanguage
 *     RtlpMuiRegGetInstalledLanguageIndexByLangId
 *     RtlpMuiRegGetOrAddLangInfo
 *     RtlpMuiRegGetOrAddString
 */

NTSTATUS __fastcall RtlpMuiRegValidateInstalled(__int64 a1)
{
  __int16 v2; // si
  LANGID v3; // dx
  unsigned int v4; // r12d
  NTSTATUS result; // eax
  int v6; // r14d
  int InstalledLanguageIndexByLangId; // eax
  __int64 v8; // rcx
  wchar_t *v9; // r13
  wchar_t *v10; // rax
  int v11; // eax
  unsigned __int16 v12; // cx
  int v13; // edi
  __int64 v14; // rcx
  int v15; // edx
  int v16; // esi
  __int64 v17; // r15
  __int64 v18; // rdx
  unsigned int v19; // eax
  __int16 v20; // cx
  int v21; // edx
  __int64 v22; // r9
  __int64 v23; // r8
  __int16 v24; // cx
  unsigned int v25; // eax
  __int64 v26; // rdx
  int v27; // edi
  LANGID InstallUILanguageId[2]; // [rsp+20h] [rbp-E0h] BYREF
  __int16 v29; // [rsp+24h] [rbp-DCh] BYREF
  unsigned __int16 v30; // [rsp+28h] [rbp-D8h] BYREF
  wchar_t *v31; // [rsp+30h] [rbp-D0h]
  UNICODE_STRING String; // [rsp+38h] [rbp-C8h] BYREF
  UNICODE_STRING v33; // [rsp+48h] [rbp-B8h] BYREF
  _OWORD v34[2]; // [rsp+58h] [rbp-A8h] BYREF
  _BYTE v35[176]; // [rsp+80h] [rbp-80h] BYREF

  memset(v34, 0, 28);
  v2 = -1;
  InstallUILanguageId[0] = 0;
  *(_DWORD *)(&String.MaximumLength + 1) = 0;
  v29 = -1;
  v33 = 0LL;
  memset_0(v35, 0, 0xAAuLL);
  v3 = *(_WORD *)(a1 + 4);
  v4 = PsUILanguageComitted == 0 ? 0xC0000034 : 0;
  if ( v3 )
  {
    InstallUILanguageId[0] = *(_WORD *)(a1 + 4);
  }
  else
  {
    result = NtQueryInstallUILanguage(InstallUILanguageId);
    if ( result < 0 )
    {
      return result;
    }
    v3 = InstallUILanguageId[0];
  }
  v6 = -1;
  InstalledLanguageIndexByLangId = RtlpMuiRegGetInstalledLanguageIndexByLangId(a1, v3, 0, &v29);
  if ( InstalledLanguageIndexByLangId == -1073741772 || InstalledLanguageIndexByLangId == -1073741637 )
  {
    v30 = -1;
    v10 = (wchar_t *)MuiRegAllocArray(v8, 0x55u);
    v31 = v10;
    v9 = v10;
    if ( !v10 )
    {
      return STATUS_NO_MEMORY;
    }
    String.Buffer = v10;
    *(_DWORD *)&String.Length = 11141120;
    if ( RtlLCIDToCultureName(InstallUILanguageId[0], &String) )
    {
      v11 = RtlpMuiRegGetOrAddString(a1, String.Buffer, 1, (__int16 *)&v30);
      v12 = -1;
      if ( v11 >= 0 )
      {
        v12 = v30;
      }
      WORD2(v34[0]) = InstallUILanguageId[0];
      *(_QWORD *)((char *)v34 + 6) = v12;
      HIWORD(v34[0]) = 0;
      *(_QWORD *)&v34[1] = 0LL;
      DWORD2(v34[1]) = 0;
      LODWORD(v34[0]) = 49;
      if ( (int)RtlpMuiRegGetOrAddLangInfo((__int64 *)(a1 + 24), (__int64)v34, 0LL) >= 0 )
      {
        v6 = *(unsigned __int16 *)(*(_QWORD *)(a1 + 24) + 6LL) - 1;
      }
    }
  }
  else
  {
    v31 = 0LL;
    v9 = 0LL;
    if ( InstalledLanguageIndexByLangId >= 0 )
    {
      v6 = v29;
    }
  }
  v13 = 0;
  if ( v6 != -1 )
  {
    v33.Buffer = (wchar_t *)v35;
    v33.MaximumLength = 170;
    if ( (int)RtlpGetNameFromLangInfoNode(a1, 28LL * v6 + *(_QWORD *)(*(_QWORD *)(a1 + 24) + 16LL), &v33) >= 0 )
    {
      if ( (int)RtlpIsALicensedRegularLanguage((_QWORD *)a1, v33.Buffer) >= 0 )
      {
        v13 = 1;
      }
      else
      {
        *(_WORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 24) + 16LL) + 28LL * v6) &= ~0x20u;
        *(_WORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 24) + 16LL) + 28LL * v6) |= 0x8000u;
      }
    }
  }
  if ( !v4 )
  {
    v2 = v6;
  }
  RtlpRemovePendingDeleteLanguages(a1, v2);
  v14 = *(_QWORD *)(a1 + 24);
  LOWORD(v15) = *(_WORD *)(v14 + 6);
  if ( (_WORD)v15 )
  {
    v16 = 0;
    do
    {
      v17 = 28LL * v16;
      if ( (*(_BYTE *)(v17 + *(_QWORD *)(v14 + 16)) & 0x22) == 0x22 )
      {
        RtlpMuiRegValidatePartialLanguage(a1, v16);
        v18 = *(_QWORD *)(*(_QWORD *)(a1 + 24) + 16LL);
        v19 = v13 + 1;
        v20 = *(_WORD *)(v17 + v18);
        if ( (v20 & 0x1000) != 0 )
        {
          v19 = v13;
        }
        v13 = v19;
        if ( !v4 && v16 != v6 && v19 > *(_DWORD *)(a1 + 120) )
        {
          *(_WORD *)(v17 + v18) = v20 & 0xFFDF;
          *(_WORD *)(v17 + *(_QWORD *)(*(_QWORD *)(a1 + 24) + 16LL)) |= 0x8000u;
        }
      }
      v14 = *(_QWORD *)(a1 + 24);
      ++v16;
      v15 = *(unsigned __int16 *)(v14 + 6);
    }
    while ( v16 < v15 );
    v9 = v31;
  }
  if ( !v4 && (_WORD)v15 )
  {
    v21 = 0;
    do
    {
      v22 = *(_QWORD *)(v14 + 16);
      v23 = 28LL * v21;
      v24 = *(_WORD *)(v23 + v22);
      if ( (v24 & 0x21) == 0x21 )
      {
        v25 = v13 + 1;
        if ( (v24 & 0x1000) != 0 )
        {
          v25 = v13;
        }
        v13 = v25;
        if ( v21 != v6 && v25 > *(_DWORD *)(a1 + 120) )
        {
          *(_WORD *)(v23 + v22) = v24 & 0xFFDF;
          *(_WORD *)(v23 + *(_QWORD *)(*(_QWORD *)(a1 + 24) + 16LL)) |= 0x8000u;
        }
      }
      v14 = *(_QWORD *)(a1 + 24);
      ++v21;
    }
    while ( v21 < *(unsigned __int16 *)(v14 + 6) );
    v9 = v31;
  }
  v26 = *(_QWORD *)(a1 + 24);
  if ( *(_WORD *)(v26 + 6) )
  {
    v27 = 0;
    do
    {
      if ( (*(_BYTE *)(28LL * v27 + *(_QWORD *)(v26 + 16)) & 4) != 0 )
      {
        RtlpMuiRegValidateLIPLanguage(a1, v27);
      }
      v26 = *(_QWORD *)(a1 + 24);
      ++v27;
    }
    while ( v27 < *(unsigned __int16 *)(v26 + 6) );
  }
  if ( v9 )
  {
    ExFreePoolWithTag(v9, 0);
  }
  return 0;
}
