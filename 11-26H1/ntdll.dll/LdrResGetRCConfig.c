/*
 * XREFs of LdrResGetRCConfig
 * Callers:
 *     LdrLoadAlternateResourceModuleEx
 *     LdrpResCompareServiceChecksum
 *     LdrpResSearchResourceMappedFile
 *     LdrpVerifyAlternateResourceModuleEx
 *     RtlpResUltimateFallbackInfo
 * Callees:
 *     __security_check_cookie
 *     CheckOneBitValidFlag
 *     LdrpGetFromMUIMemCache
 *     LdrpResGetMappingSize
 *     LdrpResSearchResourceMappedFile
 *     LdrpSetAlternateResourceModuleHandle
 *     LdrpTraceLoadMUIDll
 *     RtlGetCurrentServiceSessionId
 */

NTSTATUS LdrResGetRCConfig(
        PVOID DllHandle,
        SIZE_T Length,
        PMUI_RC_CONFIG *Config,
        ULONG Flags,
        BOOLEAN AlternateResource)
{
  ULONG v5; // r10d
  SIZE_T v7; // rdi
  _DWORD *SharedData; // rcx
  _BYTE *v10; // rcx
  _BYTE *v11; // rbx
  unsigned __int8 *v12; // r15
  _MUI_RC_CONFIG *v13; // rax
  int v14; // edi
  _DWORD *v15; // rax
  NTSTATUS result; // eax
  unsigned __int8 *v17; // rcx
  int v18; // r13d
  ULONG v19; // r8d
  int v20; // eax
  _MUI_RC_CONFIG *v21; // r8
  __int64 v22; // rdx
  unsigned int v23; // ecx
  unsigned int v24; // r9d
  unsigned int v25; // ecx
  unsigned int v26; // r9d
  unsigned int v27; // ecx
  unsigned int v28; // r9d
  unsigned int v29; // ecx
  unsigned int v30; // r9d
  unsigned int v31; // ecx
  unsigned int v32; // r9d
  unsigned int v33; // ecx
  unsigned int v34; // r9d
  unsigned int v35; // ecx
  unsigned int v36; // r9d
  unsigned int v37; // ecx
  unsigned int v38; // r9d
  int v39; // ecx
  int v40; // r9d
  char v41; // r9
  int ValidationField; // ecx
  bool v43; // al
  __int64 v44; // r9
  __int64 v45; // [rsp+58h] [rbp-B0h] BYREF
  ULONG v46; // [rsp+60h] [rbp-A8h]
  ULONG_PTR Size; // [rsp+68h] [rbp-A0h] BYREF
  SIZE_T v48; // [rsp+70h] [rbp-98h]
  __int64 v49; // [rsp+78h] [rbp-90h] BYREF
  _QWORD v50[2]; // [rsp+80h] [rbp-88h] BYREF
  _QWORD v51[2]; // [rsp+90h] [rbp-78h] BYREF
  PMUI_RC_CONFIG *v52; // [rsp+A0h] [rbp-68h]
  PVOID v53; // [rsp+A8h] [rbp-60h]
  _QWORD v54[3]; // [rsp+B0h] [rbp-58h] BYREF

  v5 = Flags;
  v46 = Flags;
  v52 = Config;
  v7 = Length;
  v48 = Length;
  v53 = DllHandle;
  v54[0] = L"MUI";
  v54[1] = 1LL;
  v54[2] = 0LL;
  v49 = 0LL;
  Size = Length;
  v45 = 0LL;
  v50[0] = 3145774LL;
  v50[1] = L"LdrResGetRCConfig Enter";
  v51[0] = 3014700LL;
  v51[1] = L"LdrResGetRCConfig Exit";
  SharedData = NtCurrentPeb()->SharedData;
  if ( SharedData && *SharedData )
  {
    v10 = (char *)NtCurrentPeb()->SharedData + 555;
    v11 = (_BYTE *)(&SharedUserData + 901);
  }
  else
  {
    v11 = (_BYTE *)(&SharedUserData + 901);
    v10 = (_BYTE *)(&SharedUserData + 901);
  }
  if ( (*v10 & 1) != 0 )
  {
    v12 = (_BYTE *)(&SharedUserData + 900);
    if ( RtlGetCurrentServiceSessionId() )
    {
      v17 = (unsigned __int8 *)NtCurrentPeb()->SharedData + 554;
    }
    else
    {
      v17 = (_BYTE *)(&SharedUserData + 900);
    }
    LdrpTraceLoadMUIDll((unsigned __int16 *)v50, *v17);
    v5 = v46;
  }
  else
  {
    v12 = (_BYTE *)(&SharedUserData + 900);
  }
  if ( DllHandle )
  {
    if ( AlternateResource )
    {
      v13 = (_MUI_RC_CONFIG *)LdrpGetFromMUIMemCache((unsigned __int64)DllHandle, 0, 0LL, 8);
      v45 = (__int64)v13;
      if ( v13 == (_MUI_RC_CONFIG *)-1LL )
      {
        v14 = -1073741686;
        goto LABEL_10;
      }
      if ( v13 )
      {
        v14 = 0;
        if ( Config )
        {
          *Config = v13;
        }
        goto LABEL_10;
      }
      v5 = v46;
    }
    v18 = v5 & 0x2000;
    if ( !v7 && (v5 & 0x2000) == 0 )
    {
      LdrpResGetMappingSize(DllHandle, &Size, v5, 0);
      if ( result < 0 )
      {
        return result;
      }
      v7 = Size;
      v48 = Size;
    }
    v19 = 4144;
    if ( v18 )
    {
      v19 = 8240;
    }
    v20 = LdrpResSearchResourceMappedFile(DllHandle, v7, v19, (__int64)v54, 3, (unsigned __int64 *)&v45, &v49, 0LL, 0LL);
    v14 = v20;
    if ( v20 < 0 )
    {
      if ( v20 != -1073741701 )
      {
        v14 = -1073741686;
LABEL_77:
        v21 = 0LL;
        v45 = 0LL;
LABEL_78:
        if ( AlternateResource )
        {
          v44 = -1LL;
          if ( v21 )
          {
            v44 = (__int64)v21;
          }
          LdrpSetAlternateResourceModuleHandle((__int64)DllHandle, 0LL, 0LL, v44, 0, 2, v14, 0LL);
        }
        goto LABEL_10;
      }
      v21 = (_MUI_RC_CONFIG *)v45;
    }
    else
    {
      v21 = (_MUI_RC_CONFIG *)v45;
      if ( v18 )
      {
        goto LABEL_82;
      }
      v22 = *(unsigned int *)(v45 + 4);
      if ( v22 + v45 > v48 + ((unsigned __int64)DllHandle & 0xFFFFFFFFFFFFFFFCuLL) )
      {
        v14 = -1073741701;
        goto LABEL_76;
      }
      v14 = -1073020925;
      v23 = *(_DWORD *)(v45 + 68);
      v24 = v23 + *(_DWORD *)(v45 + 72);
      if ( v24 <= (unsigned int)v22 && v24 >= v23 )
      {
        v25 = *(_DWORD *)(v45 + 76);
        v26 = v25 + *(_DWORD *)(v45 + 80);
        if ( v26 <= (unsigned int)v22 && v26 >= v25 )
        {
          v27 = *(_DWORD *)(v45 + 84);
          v28 = v27 + *(_DWORD *)(v45 + 88);
          if ( v28 <= (unsigned int)v22 && v28 >= v27 )
          {
            v29 = *(_DWORD *)(v45 + 92);
            v30 = v29 + *(_DWORD *)(v45 + 96);
            if ( v30 >= v29 && v30 <= (unsigned int)v22 )
            {
              v31 = *(_DWORD *)(v45 + 100);
              v32 = v31 + *(_DWORD *)(v45 + 104);
              if ( v32 <= (unsigned int)v22 && v32 >= v31 )
              {
                v33 = *(_DWORD *)(v45 + 108);
                v34 = v33 + *(_DWORD *)(v45 + 112);
                if ( v34 <= (unsigned int)v22 && v34 >= v33 )
                {
                  v35 = *(_DWORD *)(v45 + 116);
                  v36 = v35 + *(_DWORD *)(v45 + 120);
                  if ( v36 <= (unsigned int)v22 && v36 >= v35 )
                  {
                    v37 = *(_DWORD *)(v45 + 124);
                    v38 = v37 + *(_DWORD *)(v45 + 128);
                    if ( v38 <= (unsigned int)v22
                      && v38 >= v37
                      && *(_DWORD *)v45 == -20054323
                      && v22 == v49
                      && *(_DWORD *)(v45 + 8) == 0x10000 )
                    {
                      v39 = *(_DWORD *)(v45 + 12);
                      if ( (!v39 || CheckOneBitValidFlag(v39, 7))
                        && CheckOneBitValidFlag(v21->Flags2 & 0xFFFFFFCF, 3)
                        && CheckOneBitValidFlag(v40 & 0xFFFFFFFC, 48)
                        && ((v41 & 1) == 0
                         || CheckOneBitValidFlag(v21->Flags3, 3)
                         && ((ValidationField = v21->ValidationField) == 0
                          || (v43 = CheckOneBitValidFlag(ValidationField, 256)))) )
                      {
LABEL_82:
                        if ( v52 )
                        {
                          *v52 = v21;
                        }
                        v14 = 0;
                        goto LABEL_78;
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
LABEL_76:
    if ( v14 >= 0 )
    {
      goto LABEL_78;
    }
    goto LABEL_77;
  }
  v14 = -1073741811;
LABEL_10:
  v15 = NtCurrentPeb()->SharedData;
  if ( v15 && *v15 )
  {
    v11 = (char *)NtCurrentPeb()->SharedData + 555;
  }
  if ( (*v11 & 1) != 0 )
  {
    if ( RtlGetCurrentServiceSessionId() )
    {
      v12 = (unsigned __int8 *)NtCurrentPeb()->SharedData + 554;
    }
    LdrpTraceLoadMUIDll((unsigned __int16 *)v51, *v12);
  }
  return v14;
}
