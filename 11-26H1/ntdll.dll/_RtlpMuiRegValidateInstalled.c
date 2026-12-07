/*
 * XREFs of _RtlpMuiRegValidateInstalled
 * Callers:
 *     _RtlpMuiRegLoadInstalled
 * Callees:
 *     __security_check_cookie
 *     _MuiRegAllocArray
 *     _RtlpMuiRegAddNeutralLanguage
 *     _RtlpMuiRegValidateLIPLanguage
 *     _RtlpMuiRegValidatePartialLanguage
 *     _RtlpRemovePendingDeleteLanguages
 *     memset$thunk$772440563353939046
 *     NtIsUILanguageComitted
 *     NtQueryInstallUILanguage
 *     RtlFreeHeap_0
 *     RtlpGetNameFromLangInfoNode
 *     RtlpInitAndCallLcidToCultureName
 *     RtlpIsALicensedRegularLanguage
 *     RtlpMuiRegGetInstalledLanguageIndexByLangId
 *     RtlpMuiRegGetOrAddLangInfo
 *     RtlpMuiRegGetOrAddString
 */

NTSTATUS __fastcall RtlpMuiRegValidateInstalled(__int64 a1)
{
  __int16 v2; // si
  NTSTATUS IsUILanguageComitted; // eax
  LANGID v4; // dx
  NTSTATUS v5; // r13d
  NTSTATUS result; // eax
  int v7; // r14d
  int InstalledLanguageIndexByLangId; // eax
  __int64 v9; // rcx
  wchar_t *v10; // r12
  wchar_t *v11; // rax
  int v12; // eax
  unsigned __int16 v13; // cx
  int v14; // edi
  __int64 v15; // rcx
  int v16; // edx
  int v17; // esi
  __int64 v18; // r15
  __int64 v19; // rdx
  unsigned int v20; // eax
  __int16 v21; // cx
  int v22; // edx
  __int64 v23; // r9
  __int64 v24; // r8
  __int16 v25; // cx
  unsigned int v26; // eax
  __int64 v27; // rdx
  int v28; // edi
  LANGID InstallUILanguageId[2]; // [rsp+20h] [rbp-E0h] BYREF
  __int16 v30; // [rsp+24h] [rbp-DCh] BYREF
  __int16 v31; // [rsp+28h] [rbp-D8h] BYREF
  wchar_t *v32; // [rsp+30h] [rbp-D0h]
  _UNICODE_STRING v33; // [rsp+38h] [rbp-C8h] BYREF
  _UNICODE_STRING v34; // [rsp+48h] [rbp-B8h] BYREF
  _OWORD v35[2]; // [rsp+58h] [rbp-A8h] BYREF
  _BYTE v36[176]; // [rsp+80h] [rbp-80h] BYREF

  memset(v35, 0, 28);
  v2 = -1;
  InstallUILanguageId[0] = 0;
  v30 = -1;
  v34 = 0LL;
  v33 = 0LL;
  memset_thunk_772440563353939046(v36, 0, 0xAAuLL);
  IsUILanguageComitted = NtIsUILanguageComitted();
  v4 = *(_WORD *)(a1 + 4);
  v5 = IsUILanguageComitted;
  if ( v4 )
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
    v4 = InstallUILanguageId[0];
  }
  v7 = -1;
  InstalledLanguageIndexByLangId = RtlpMuiRegGetInstalledLanguageIndexByLangId(a1, v4, 0, &v30);
  if ( InstalledLanguageIndexByLangId == -1073741772 || InstalledLanguageIndexByLangId == -1073741637 )
  {
    v31 = -1;
    v11 = (wchar_t *)MuiRegAllocArray(v9, 0x55u);
    v32 = v11;
    v10 = v11;
    if ( !v11 )
    {
      return STATUS_NO_MEMORY;
    }
    if ( RtlpInitAndCallLcidToCultureName(&v34, v11, InstallUILanguageId[0]) )
    {
      v12 = RtlpMuiRegGetOrAddString(a1, (__int64)v34.Buffer, 1, &v31);
      v13 = -1;
      if ( v12 >= 0 )
      {
        v13 = v31;
      }
      WORD2(v35[0]) = InstallUILanguageId[0];
      *(_DWORD *)((char *)v35 + 6) = v13;
      HIDWORD(v35[0]) = 0;
      *(_QWORD *)&v35[1] = 0LL;
      DWORD2(v35[1]) = 0;
      LODWORD(v35[0]) = 49;
      RtlpMuiRegAddNeutralLanguage(a1, (__int64)v35, v34.Buffer);
      if ( (int)RtlpMuiRegGetOrAddLangInfo((__int64 *)(a1 + 24), (__int64)v35, 0LL) >= 0 )
      {
        v7 = *(unsigned __int16 *)(*(_QWORD *)(a1 + 24) + 6LL) - 1;
      }
    }
  }
  else
  {
    v32 = 0LL;
    v10 = 0LL;
    if ( InstalledLanguageIndexByLangId >= 0 )
    {
      v7 = v30;
    }
  }
  v14 = 0;
  if ( v7 != -1 )
  {
    v33.Buffer = (wchar_t *)v36;
    v33.MaximumLength = 170;
    if ( (int)RtlpGetNameFromLangInfoNode(a1, 28LL * v7 + *(_QWORD *)(*(_QWORD *)(a1 + 24) + 16LL), &v33) >= 0 )
    {
      if ( (int)RtlpIsALicensedRegularLanguage(a1, v33.Buffer) >= 0 )
      {
        v14 = 1;
      }
      else
      {
        *(_WORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 24) + 16LL) + 28LL * v7) &= ~0x20u;
        *(_WORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 24) + 16LL) + 28LL * v7) |= 0x8000u;
      }
    }
  }
  if ( !v5 )
  {
    v2 = v7;
  }
  RtlpRemovePendingDeleteLanguages(a1, v2);
  v15 = *(_QWORD *)(a1 + 24);
  LOWORD(v16) = *(_WORD *)(v15 + 6);
  if ( (_WORD)v16 )
  {
    v17 = 0;
    do
    {
      v18 = 28LL * v17;
      if ( (*(_BYTE *)(v18 + *(_QWORD *)(v15 + 16)) & 0x22) == 0x22 )
      {
        RtlpMuiRegValidatePartialLanguage(a1, v17);
        v19 = *(_QWORD *)(*(_QWORD *)(a1 + 24) + 16LL);
        v20 = v14 + 1;
        v21 = *(_WORD *)(v18 + v19);
        if ( (v21 & 0x1000) != 0 )
        {
          v20 = v14;
        }
        v14 = v20;
        if ( !v5 && v17 != v7 && v20 > *(_DWORD *)(a1 + 120) )
        {
          *(_WORD *)(v18 + v19) = v21 & 0xFFDF;
          *(_WORD *)(v18 + *(_QWORD *)(*(_QWORD *)(a1 + 24) + 16LL)) |= 0x8000u;
        }
      }
      v15 = *(_QWORD *)(a1 + 24);
      ++v17;
      v16 = *(unsigned __int16 *)(v15 + 6);
    }
    while ( v17 < v16 );
    v10 = v32;
  }
  if ( !v5 && (_WORD)v16 )
  {
    v22 = 0;
    do
    {
      v23 = *(_QWORD *)(v15 + 16);
      v24 = 28LL * v22;
      v25 = *(_WORD *)(v24 + v23);
      if ( (v25 & 0x21) == 0x21 )
      {
        v26 = v14 + 1;
        if ( (v25 & 0x1000) != 0 )
        {
          v26 = v14;
        }
        v14 = v26;
        if ( v22 != v7 && v26 > *(_DWORD *)(a1 + 120) )
        {
          *(_WORD *)(v24 + v23) = v25 & 0xFFDF;
          *(_WORD *)(v24 + *(_QWORD *)(*(_QWORD *)(a1 + 24) + 16LL)) |= 0x8000u;
        }
      }
      v15 = *(_QWORD *)(a1 + 24);
      ++v22;
    }
    while ( v22 < *(unsigned __int16 *)(v15 + 6) );
    v10 = v32;
  }
  v27 = *(_QWORD *)(a1 + 24);
  if ( *(_WORD *)(v27 + 6) )
  {
    v28 = 0;
    do
    {
      if ( (*(_BYTE *)(28LL * v28 + *(_QWORD *)(v27 + 16)) & 4) != 0 )
      {
        RtlpMuiRegValidateLIPLanguage(a1, v28);
      }
      v27 = *(_QWORD *)(a1 + 24);
      ++v28;
    }
    while ( v28 < *(unsigned __int16 *)(v27 + 6) );
  }
  if ( v10 )
  {
    RtlFreeHeap_0(NtCurrentPeb()->ProcessHeap, 0, v10);
  }
  return 0;
}
