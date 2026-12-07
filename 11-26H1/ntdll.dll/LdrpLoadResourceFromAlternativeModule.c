/*
 * XREFs of LdrpLoadResourceFromAlternativeModule
 * Callers:
 *     LdrpSearchResourceSection_U
 * Callees:
 *     __security_check_cookie
 *     DbgPrintEx
 *     GetLCIDFromLangListNodeWithLICCheck
 *     LdrLoadAlternateResourceModuleEx
 *     LdrpAccessResourceDataNoMultipleLanguage
 *     LdrpFindMessageInAlternateModule
 *     LdrpGetFromMUIMemCache
 *     LdrpGetParentLangId
 *     LdrpGetRcConfig
 *     LdrpIsReparsePoint
 *     LdrpMUIEtwOutput
 *     LdrpSearchResourceSection_U
 *     LdrpSetThreadPreferredLangList
 *     RtlCultureNameToLCID
 *     RtlGetCurrentServiceSessionId
 *     wcslen
 */

__int64 __fastcall LdrpLoadResourceFromAlternativeModule(
        PVOID BaseOfImage,
        __int64 a2,
        unsigned int a3,
        ULONG a4,
        unsigned int **a5)
{
  __int64 v5; // rbx
  unsigned __int16 v6; // r15
  __int64 v8; // rdi
  PVOID v9; // r10
  __int16 v10; // r8
  _DWORD *v11; // r11
  __int64 v12; // r14
  __int16 v13; // r9
  unsigned int MessageInAlternateModule; // esi
  int v15; // r12d
  __int64 i; // rax
  NTSTATUS v17; // eax
  int v18; // ecx
  int v19; // eax
  PVOID v20; // rdi
  _DWORD *v21; // rax
  __int64 v22; // rdx
  unsigned __int64 v23; // rbx
  PVOID v24; // rbx
  _DWORD *v25; // rax
  __int64 v26; // rcx
  int v27; // ecx
  int v28; // ebx
  __int16 v29; // ax
  unsigned __int16 *MergedPrefLanguages; // rcx
  int v32; // ecx
  unsigned int v33; // eax
  size_t v34; // rax
  __int64 v35; // rcx
  int ParentLangId; // eax
  unsigned __int64 *v37; // rdi
  unsigned __int64 v38; // rcx
  PVOID v39; // rdi
  _BYTE *v40; // rcx
  unsigned int v41; // r9d
  char v42; // al
  _WORD v43[2]; // [rsp+30h] [rbp-D0h] BYREF
  __int16 v44; // [rsp+34h] [rbp-CCh]
  __int16 v45; // [rsp+36h] [rbp-CAh]
  bool v46[4]; // [rsp+38h] [rbp-C8h] BYREF
  int v47; // [rsp+3Ch] [rbp-C4h]
  char v48; // [rsp+40h] [rbp-C0h]
  char v49; // [rsp+41h] [rbp-BFh]
  PVOID DllHandle; // [rsp+48h] [rbp-B8h]
  _DWORD *RcConfig; // [rsp+50h] [rbp-B0h]
  unsigned int **v52; // [rsp+58h] [rbp-A8h]
  unsigned int v53; // [rsp+60h] [rbp-A0h]
  PVOID BaseAddress; // [rsp+68h] [rbp-98h] BYREF
  DWORD Lcid; // [rsp+70h] [rbp-90h] BYREF
  unsigned int v56; // [rsp+74h] [rbp-8Ch]
  SIZE_T Size; // [rsp+78h] [rbp-88h] BYREF
  __int64 v58; // [rsp+80h] [rbp-80h]
  unsigned int *v59; // [rsp+88h] [rbp-78h] BYREF
  _DWORD *v60; // [rsp+90h] [rbp-70h] BYREF
  UNICODE_STRING String; // [rsp+98h] [rbp-68h] BYREF
  int v62; // [rsp+A8h] [rbp-58h] BYREF
  _QWORD v63[20]; // [rsp+B0h] [rbp-50h] BYREF

  v5 = (__int64)a5;
  v6 = 0;
  v58 = a2;
  v56 = a3;
  DllHandle = BaseOfImage;
  v52 = a5;
  BaseAddress = 0LL;
  v8 = a2;
  v43[0] = 0;
  v9 = BaseOfImage;
  Size = 0LL;
  Lcid = 0;
  String = 0LL;
  if ( a3 - 3 > 1 )
  {
    return (unsigned int)-1073741583;
  }
  v10 = *(_WORD *)(a2 + 16);
  v11 = 0LL;
  v53 = 0;
  v48 = 0;
  LODWORD(a2) = 0;
  v46[0] = 0;
  v12 = 0LL;
  v49 = 0;
  RcConfig = 0LL;
  v13 = v10 & 0x3FF;
  v44 = v10;
  v45 = v10 & 0x3FF;
  MessageInAlternateModule = -1073020927;
LABEL_3:
  v47 = a2;
  while ( 1 )
  {
LABEL_4:
    while ( 1 )
    {
      v15 = a4 & 0x1000000;
      if ( (a4 & 0x1000000) != 0 )
      {
        break;
      }
      v27 = a2;
      v28 = a2;
      a2 = (unsigned int)(a2 + 1);
      v47 = a2;
      if ( v27 == 2 )
      {
        v43[0] = 0;
        if ( !LdrpSetThreadPreferredLangList()
          || (MergedPrefLanguages = (unsigned __int16 *)NtCurrentTeb()->MergedPrefLanguages,
              v53 >= MergedPrefLanguages[2])
          || (GetLCIDFromLangListNodeWithLICCheck(
                (__int64)MergedPrefLanguages,
                (__int64)NtCurrentTeb()->MergedPrefLanguages,
                v53,
                v43,
                v46),
              (v6 = v43[0]) == 0) )
        {
LABEL_60:
          LODWORD(a2) = v47;
          v6 = -4370;
          v43[0] = -4370;
          goto LABEL_26;
        }
        if ( v46[0] && (a4 & 0x100000) != 0 )
        {
          v6 = -4370;
          v43[0] = -4370;
        }
        ++v53;
        LODWORD(a2) = v28;
        v47 = v28;
        goto LABEL_45;
      }
      if ( !v27 )
      {
        if ( (v10 & 0xF3FF) != 0 || v10 == 3072 )
        {
          v29 = v10;
        }
        else
        {
          v29 = -4370;
        }
        v6 = v29;
        v43[0] = v29;
        goto LABEL_34;
      }
      v32 = v27 - 1;
      if ( v32 )
      {
        if ( v32 != 2 )
        {
          if ( v49 || v48 || (int)LdrpIsReparsePoint((__int64)v9) < 0 )
          {
            return MessageInAlternateModule;
          }
          LODWORD(a2) = 0;
          v48 = 1;
          a4 |= 0x400000u;
          v47 = 0;
          v12 = 0LL;
          v53 = 0;
          goto LABEL_26;
        }
        if ( (v11 || (RcConfig = LdrpGetRcConfig((__int64)v9, a2, 0, 1), (v11 = RcConfig) != 0LL))
          && *v11 == -20054323
          && (v11[6] & 2) != 0
          && (v33 = v11[31]) != 0 )
        {
          *(_QWORD *)&String.Length = 0LL;
          String.Buffer = (wchar_t *)((char *)v11 + v33);
          if ( String.Buffer )
          {
            v34 = 2 * wcslen((const wchar_t *)((char *)v11 + v33));
            if ( v34 >= 0xFFFE )
            {
              LOWORD(v34) = -4;
            }
            String.Length = v34;
            String.MaximumLength = v34 + 2;
          }
          if ( !RtlCultureNameToLCID(&String, &Lcid) )
          {
            v11 = RcConfig;
            MessageInAlternateModule = -1073020923;
            goto LABEL_83;
          }
          v6 = Lcid;
          v43[0] = Lcid;
          if ( (a4 & 0x100000) != 0 )
          {
            GetLCIDFromLangListNodeWithLICCheck(v35, (__int64)NtCurrentTeb()->MergedPrefLanguages, 0, v43, v46);
            if ( v46[0] )
            {
              goto LABEL_60;
            }
            v6 = v43[0];
          }
          LODWORD(a2) = v47;
LABEL_45:
          v9 = DllHandle;
          v10 = v44;
          v13 = v45;
          v11 = RcConfig;
LABEL_34:
          v5 = (__int64)v52;
          if ( v6 != 0xEEEE )
          {
            goto LABEL_6;
          }
        }
        else
        {
LABEL_83:
          v9 = DllHandle;
          v5 = (__int64)v52;
          v6 = -4370;
          LODWORD(a2) = v47;
          v10 = v44;
          v13 = v45;
          v43[0] = -4370;
        }
      }
      else
      {
        if ( v6 != 0xEEEE )
        {
          if ( (a4 & 4) != 0 )
          {
            v5 = (__int64)v52;
            v6 = -4370;
            v43[0] = -4370;
            LODWORD(a2) = -2;
            goto LABEL_3;
          }
          if ( v13 )
          {
            ParentLangId = LdrpGetParentLangId(v6, v43);
            v9 = DllHandle;
            v10 = v44;
            v13 = v45;
            v11 = RcConfig;
            if ( ParentLangId >= 0 )
            {
              v6 = v43[0];
              if ( v43[0] )
              {
                LODWORD(a2) = v28;
                v47 = v28;
                goto LABEL_34;
              }
            }
            LODWORD(a2) = -2;
            v47 = -2;
          }
        }
        v6 = -4370;
        v43[0] = -4370;
        v5 = (__int64)v52;
      }
    }
    v6 = -3346;
    v43[0] = -3346;
LABEL_6:
    for ( i = 0LL; (unsigned int)i < (unsigned int)v12; i = (unsigned int)(i + 1) )
    {
      if ( *((_WORD *)&v63[4] + i) == v6 )
      {
        goto LABEL_4;
      }
    }
    if ( (unsigned int)v12 >= 0x40 )
    {
      return MessageInAlternateModule;
    }
    *((_WORD *)&v63[4] + v12) = v6;
    Size = 0LL;
    v12 = (unsigned int)(v12 + 1);
    v17 = LdrLoadAlternateResourceModuleEx(v9, v6, &BaseAddress, &Size, a4);
    MessageInAlternateModule = v17;
    if ( v17 >= 0 )
    {
      break;
    }
    if ( v17 == STATUS_OBJECT_NAME_NOT_FOUND || v17 == STATUS_OBJECT_PATH_NOT_FOUND )
    {
      MessageInAlternateModule = -1073020927;
    }
    if ( v15 )
    {
      return MessageInAlternateModule;
    }
    LODWORD(a2) = v47;
LABEL_27:
    v9 = DllHandle;
    v10 = v44;
    v13 = v45;
    v11 = RcConfig;
  }
  v18 = (int)BaseAddress;
  *(_QWORD *)(v8 + 16) = v6;
  v49 = 1;
  v19 = LdrpSearchResourceSection_U(v18, v8, 3, 33554480, v5);
  MessageInAlternateModule = v19;
  if ( (a4 & 0x40) != 0 )
  {
    if ( v19 < 0 )
    {
      goto LABEL_12;
    }
    v41 = *(_DWORD *)(v8 + 24);
    v37 = (unsigned __int64 *)v52;
    MessageInAlternateModule = LdrpFindMessageInAlternateModule((unsigned __int64)BaseAddress, *v52, 0LL, v41, 0);
    if ( (MessageInAlternateModule & 0x80000000) != 0 )
    {
      *v37 = 0LL;
LABEL_12:
      v20 = BaseAddress;
      v59 = 0LL;
      v21 = LdrpGetFromMUIMemCache((unsigned __int64)DllHandle, 0, 0LL, 8);
      v60 = v21;
      v23 = (unsigned __int64)v21;
      if ( v21 != (_DWORD *)-1LL )
      {
        if ( v21 )
        {
          goto LABEL_110;
        }
        v63[2] = 0LL;
        v24 = DllHandle;
        v63[0] = L"MUI";
        v63[1] = 1LL;
        if ( (int)LdrpSearchResourceSection_U((_DWORD)DllHandle, (unsigned int)v63, 3, 33554480, (__int64)&v59) < 0
          || (int)LdrpAccessResourceDataNoMultipleLanguage((unsigned __int64)v24, v59, (unsigned __int64 *)&v60, &v62) < 0
          || (v23 = (unsigned __int64)v60, *v60 != -20054323) )
        {
          v23 = 0LL;
        }
        if ( v23 )
        {
LABEL_110:
          v25 = LdrpGetRcConfig((__int64)v20, v22, 0, 0);
          if ( v25 )
          {
            if ( *(_DWORD *)v23 != -20054323 || *v25 != -20054323 )
            {
              return MessageInAlternateModule;
            }
            v26 = *(_QWORD *)(v23 + 28) - *(_QWORD *)(v25 + 7);
            if ( !v26 )
            {
              v26 = *(_QWORD *)(v23 + 36) - *(_QWORD *)(v25 + 9);
            }
            if ( !v26 )
            {
              return MessageInAlternateModule;
            }
          }
        }
      }
      if ( v15 )
      {
        return MessageInAlternateModule;
      }
      v8 = v58;
      LODWORD(a2) = v47;
LABEL_26:
      v5 = (__int64)v52;
      goto LABEL_27;
    }
  }
  else
  {
    if ( v19 < 0 )
    {
      goto LABEL_12;
    }
    v37 = (unsigned __int64 *)v52;
  }
  v38 = *v37;
  v39 = BaseAddress;
  if ( v38 <= (unsigned __int64)BaseAddress || Size && v38 >= (unsigned __int64)BaseAddress + Size )
  {
    v5 = (__int64)v52;
    MessageInAlternateModule = -1073741701;
    *v52 = 0LL;
    DbgPrintEx(0x55u, 2u, "'LDR: %s(), invalid image format of MUI file \n", "LdrpLoadResourceFromAlternativeModule");
    if ( v15 )
    {
      return MessageInAlternateModule;
    }
    v8 = v58;
    LODWORD(a2) = v47;
    goto LABEL_27;
  }
  if ( RtlGetCurrentServiceSessionId() )
  {
    v39 = BaseAddress;
    v40 = (char *)NtCurrentPeb()->SharedData + 555;
  }
  else
  {
    v40 = (_BYTE *)(&SharedUserData + 901);
  }
  if ( (*v40 & 2) != 0 )
  {
    if ( (a4 & 0x40) != 0 )
    {
      v42 = 9;
    }
    else
    {
      v42 = 3;
      if ( (a4 & 1) != 0 )
      {
        v42 = 5;
      }
    }
    LdrpMUIEtwOutput(v39, v58, v56, v42);
  }
  if ( NtCurrentTeb()->ResourceRetValue )
  {
    *(_QWORD *)NtCurrentTeb()->ResourceRetValue = DllHandle;
  }
  return MessageInAlternateModule;
}
