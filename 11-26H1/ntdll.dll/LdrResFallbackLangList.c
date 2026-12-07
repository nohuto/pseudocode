/*
 * XREFs of LdrResFallbackLangList
 * Callers:
 *     LdrpResSearchResourceHandle
 *     LdrpResSearchResourceMappedFile
 * Callees:
 *     GetLCIDFromLangListNodeWithLICCheck
 *     LdrpGetParentLangId
 *     LdrpSetThreadPreferredLangList
 *     LdrpTraceLoadMUIDll
 *     NtQueryDefaultLocale
 *     RtlCultureNameToLCID
 *     RtlGetCurrentServiceSessionId
 *     RtlpResUltimateFallbackInfo
 *     wcslen
 */

__int64 __fastcall LdrResFallbackLangList(void *a1, SIZE_T a2, unsigned __int16 a3, ULONG a4, unsigned __int16 *a5)
{
  unsigned __int16 CurrentLocale; // r14
  _BYTE *v7; // r13
  _BYTE *v8; // rcx
  unsigned __int8 *v9; // rbx
  unsigned __int16 *v10; // rdi
  unsigned __int16 v11; // r9
  int v12; // ebx
  __int16 v13; // r11
  int v14; // r10d
  int v15; // r8d
  int v16; // r12d
  unsigned int v17; // r15d
  int v18; // eax
  int v19; // esi
  unsigned __int16 *MergedPrefLanguages; // rcx
  __int64 v21; // rdx
  __int64 v22; // rax
  size_t v24; // rax
  __int64 v25; // rcx
  NTSTATUS v26; // eax
  NTSTATUS v27; // eax
  _WORD v28[2]; // [rsp+38h] [rbp-51h] BYREF
  __int16 v29; // [rsp+3Ch] [rbp-4Dh]
  int v30; // [rsp+40h] [rbp-49h]
  int v31; // [rsp+44h] [rbp-45h]
  unsigned int v32; // [rsp+48h] [rbp-41h]
  DWORD v33; // [rsp+4Ch] [rbp-3Dh] BYREF
  DWORD Lcid; // [rsp+50h] [rbp-39h] BYREF
  ULONG v35; // [rsp+54h] [rbp-35h] BYREF
  DWORD DefaultLocaleId; // [rsp+58h] [rbp-31h] BYREF
  int v37; // [rsp+5Ch] [rbp-2Dh]
  wchar_t *String; // [rsp+60h] [rbp-29h] BYREF
  UNICODE_STRING v39; // [rsp+68h] [rbp-21h] BYREF
  _QWORD v40[2]; // [rsp+78h] [rbp-11h] BYREF
  _QWORD v41[2]; // [rsp+88h] [rbp-1h] BYREF

  CurrentLocale = 0;
  v40[1] = L"LdrResFallbackLangList Enter";
  v40[0] = 3801144LL;
  v41[1] = L"LdrResFallbackLangList Exit";
  v41[0] = 3670070LL;
  v39 = 0LL;
  String = 0LL;
  v35 = 0;
  Lcid = 0;
  v33 = 0;
  DefaultLocaleId = 0;
  v7 = (_BYTE *)(&SharedUserData + 901);
  if ( RtlGetCurrentServiceSessionId() )
  {
    v8 = (char *)NtCurrentPeb()->SharedData + 555;
  }
  else
  {
    v8 = (_BYTE *)(&SharedUserData + 901);
  }
  v9 = (_BYTE *)(&SharedUserData + 900);
  if ( (*v8 & 1) != 0 )
  {
    if ( RtlGetCurrentServiceSessionId() )
    {
      LdrpTraceLoadMUIDll((unsigned __int16 *)v40, *((unsigned __int8 *)NtCurrentPeb()->SharedData + 554));
    }
    else
    {
      LdrpTraceLoadMUIDll((unsigned __int16 *)v40, LOBYTE(SharedUserData.UserModeGlobalLogger[2]));
    }
  }
  v10 = a5;
  if ( !a5 )
  {
    v32 = -1073741811;
    goto LABEL_24;
  }
  v11 = a3;
  v12 = 0;
  v13 = a3 & 0x3FF;
  *a5 = 0;
  *((_BYTE *)v10 + 516) = 0;
  v32 = 0;
  LOBYTE(a5) = 0;
  v14 = a4 & 4;
  v33 = 0;
  v31 = v14;
  v29 = a3 & 0x3FF;
  v15 = ~a4 & 0x80000;
  v37 = a4 & 0x100000;
  v30 = v15;
  v16 = 0;
  v17 = 0;
  while ( 2 )
  {
    while ( 1 )
    {
      v18 = v12;
      v19 = v12++;
      if ( v18 != 2 )
      {
        break;
      }
      v28[0] = 0;
      if ( LdrpSetThreadPreferredLangList() )
      {
        MergedPrefLanguages = (unsigned __int16 *)NtCurrentTeb()->MergedPrefLanguages;
        if ( v17 < MergedPrefLanguages[2] )
        {
          GetLCIDFromLangListNodeWithLICCheck(
            (__int64)MergedPrefLanguages,
            (__int64)NtCurrentTeb()->MergedPrefLanguages,
            v17,
            v28,
            (bool *)&a5);
          CurrentLocale = v28[0];
          if ( v28[0] )
          {
            if ( (_BYTE)a5 && v37 )
            {
              CurrentLocale = -4370;
            }
            v16 = 3;
            ++v17;
            v12 = v19;
            goto LABEL_16;
          }
        }
      }
      v15 = v30;
      CurrentLocale = -4370;
      v11 = a3;
      v14 = v31;
      v13 = v29;
    }
    switch ( 0x80000000 )
    {
      case 0u:
        CurrentLocale = v11;
        v16 = 1;
        goto LABEL_16;
      case 1u:
        if ( !v14 )
        {
          if ( v13 )
          {
            *((_BYTE *)v10 + 516) = 1;
            v28[0] = 0;
            if ( (int)LdrpGetParentLangId(CurrentLocale, v28) < 0 )
            {
              goto LABEL_23;
            }
            v12 = v19;
            CurrentLocale = v28[0];
            v16 = 2;
            if ( !v28[0] )
            {
              v12 = -1;
            }
          }
          else
          {
            CurrentLocale = -4370;
            v16 = 2;
          }
LABEL_16:
          v15 = v30;
          v11 = a3;
          v14 = v31;
          v13 = v29;
          if ( CurrentLocale != 0xEEEE )
          {
LABEL_17:
            v21 = *v10;
            v22 = 0LL;
            if ( (_WORD)v21 )
            {
              while ( v10[4 * v22 + 2] != CurrentLocale )
              {
                v22 = (unsigned int)(v22 + 1);
                if ( (unsigned int)v22 >= (unsigned int)v21 )
                {
                  goto LABEL_20;
                }
              }
            }
            else
            {
LABEL_20:
              if ( (unsigned int)v21 >= 0x40 )
              {
                goto LABEL_23;
              }
              v10[4 * v21 + 2] = CurrentLocale;
              *(_DWORD *)&v10[4 * (*v10)++ + 4] = v16;
            }
          }
          continue;
        }
        *((_BYTE *)v10 + 516) = 1;
LABEL_23:
        v9 = (_BYTE *)(&SharedUserData + 900);
LABEL_24:
        if ( RtlGetCurrentServiceSessionId() )
        {
          v7 = (char *)NtCurrentPeb()->SharedData + 555;
        }
        if ( (*v7 & 1) != 0 )
        {
          if ( RtlGetCurrentServiceSessionId() )
          {
            v9 = (unsigned __int8 *)NtCurrentPeb()->SharedData + 554;
          }
          LdrpTraceLoadMUIDll((unsigned __int16 *)v41, *v9);
        }
        return v32;
      case 3u:
        if ( !a1 )
        {
          goto LABEL_33;
        }
        if ( RtlpResUltimateFallbackInfo(a1, a2, &String, &v35, a4) < 0 )
        {
          goto LABEL_32;
        }
        *(_QWORD *)&v39.Length = 0LL;
        v39.Buffer = String;
        if ( String )
        {
          v24 = 2 * wcslen(String);
          if ( v24 >= 0xFFFE )
          {
            LOWORD(v24) = -4;
          }
          v39.Length = v24;
          v39.MaximumLength = v24 + 2;
        }
        if ( RtlCultureNameToLCID(&v39, &Lcid) )
        {
          CurrentLocale = Lcid;
          v28[0] = Lcid;
          if ( v37 )
          {
            GetLCIDFromLangListNodeWithLICCheck(v25, (__int64)NtCurrentTeb()->MergedPrefLanguages, 0, v28, (bool *)&a5);
            if ( (_BYTE)a5 )
            {
              CurrentLocale = -4370;
            }
            else
            {
              CurrentLocale = v28[0];
            }
          }
          v16 = 10;
          if ( (v35 & 1) == 0 )
          {
            v16 = 4;
          }
          goto LABEL_16;
        }
        v32 = -1073020923;
LABEL_32:
        v13 = v29;
        v14 = v31;
        v11 = a3;
        v15 = v30;
LABEL_33:
        CurrentLocale = -4370;
        continue;
      case 4u:
        CurrentLocale = -4370;
        if ( v15 )
        {
          goto LABEL_23;
        }
        if ( !NtCurrentTeb() )
        {
          continue;
        }
        CurrentLocale = NtCurrentTeb()->CurrentLocale;
        goto LABEL_16;
      case 5u:
        CurrentLocale = -4370;
        v27 = NtQueryDefaultLocale(1u, &v33);
        v15 = v30;
        v11 = a3;
        v14 = v31;
        v13 = v29;
        v32 = v27;
        if ( v27 < 0 )
        {
          continue;
        }
        CurrentLocale = v33;
        goto LABEL_16;
      case 6u:
        CurrentLocale = -4370;
        v26 = NtQueryDefaultLocale(0, &DefaultLocaleId);
        v15 = v30;
        v11 = a3;
        v14 = v31;
        v13 = v29;
        v32 = v26;
        if ( v26 < 0 || DefaultLocaleId == v33 )
        {
          continue;
        }
        CurrentLocale = DefaultLocaleId;
        goto LABEL_16;
      case 7u:
        CurrentLocale = 1033;
        goto LABEL_17;
      default:
        goto LABEL_23;
    }
  }
}
