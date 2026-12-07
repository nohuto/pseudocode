/*
 * XREFs of LdrLoadAlternateResourceModule
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     GetLCIDFromLangListNodeWithLICCheck
 *     LdrLoadAlternateResourceModuleEx
 *     LdrpCompareServiceChecksum
 *     LdrpGetRcConfig
 *     LdrpSetThreadPreferredLangList
 *     memset$thunk$772440563353939046
 *     RtlCultureNameToLCID
 *     wcslen
 */

NTSTATUS LdrLoadAlternateResourceModule(PVOID DllHandle, PVOID *BaseAddress, SIZE_T *Size, ULONG Flags)
{
  PVOID v5; // r12
  unsigned int v7; // ecx
  __int64 v8; // rdx
  _DWORD *v9; // r15
  PVOID v10; // r14
  ULONG v11; // eax
  SIZE_T v12; // r13
  NTSTATUS v13; // edi
  LANGID v14; // bx
  unsigned int i; // ecx
  SIZE_T *v16; // r9
  PVOID *v17; // r8
  PVOID v18; // rcx
  NTSTATUS AlternateResourceModule; // eax
  PVOID *v21; // rbx
  _DWORD *RcConfig; // rax
  __int64 v23; // rcx
  bool v24; // zf
  wchar_t *v25; // rcx
  size_t v26; // rax
  BOOLEAN v27; // al
  bool v28[4]; // [rsp+30h] [rbp-D0h] BYREF
  unsigned int v29; // [rsp+34h] [rbp-CCh]
  _WORD v30[2]; // [rsp+38h] [rbp-C8h] BYREF
  unsigned int v31; // [rsp+3Ch] [rbp-C4h]
  ULONG v32; // [rsp+40h] [rbp-C0h]
  unsigned int v33; // [rsp+44h] [rbp-BCh]
  DWORD Lcid; // [rsp+48h] [rbp-B8h] BYREF
  int v35; // [rsp+4Ch] [rbp-B4h]
  ULONG v36; // [rsp+50h] [rbp-B0h]
  PVOID DllHandlea; // [rsp+58h] [rbp-A8h]
  ULONG v38; // [rsp+60h] [rbp-A0h]
  PVOID *BaseAddressa; // [rsp+68h] [rbp-98h]
  SIZE_T *Sizea; // [rsp+70h] [rbp-90h]
  UNICODE_STRING String; // [rsp+78h] [rbp-88h] BYREF
  _WORD v42[64]; // [rsp+90h] [rbp-70h] BYREF

  Sizea = Size;
  BaseAddressa = BaseAddress;
  v5 = DllHandle;
  DllHandlea = DllHandle;
  v38 = Flags;
  memset_thunk_772440563353939046(v42, 0, 0x80uLL);
  Lcid = 0;
  String = 0LL;
  if ( !v5 || !BaseAddress )
  {
    return STATUS_INVALID_PARAMETER;
  }
  v33 = 0;
  v28[0] = 0;
  v7 = 0;
  v35 = ~(_BYTE)Flags & 0x80;
  v8 = 0LL;
  v29 = 0;
  v31 = 0;
  v36 = Flags & 0x80;
  v9 = 0LL;
  v10 = 0LL;
  v11 = Flags & 0x1000000;
  v12 = 0LL;
  v32 = Flags & 0x1000000;
  v13 = STATUS_MUI_FILE_NOT_FOUND;
LABEL_4:
  while ( 2 )
  {
    if ( !v11 )
    {
      goto LABEL_23;
    }
    v14 = -3346;
LABEL_6:
    if ( v14 == 0xEEEE )
    {
      continue;
    }
    break;
  }
  v31 = v8;
  for ( i = 0; i < (unsigned int)v8; ++i )
  {
    if ( v42[i] == v14 )
    {
      v7 = v29;
      v5 = DllHandlea;
      v11 = v32;
      goto LABEL_4;
    }
  }
  if ( (unsigned int)v8 < 0x40 )
  {
    v16 = Sizea;
    v17 = BaseAddressa;
    v18 = DllHandlea;
    v42[(unsigned int)v8] = v14;
    AlternateResourceModule = LdrLoadAlternateResourceModuleEx(v18, v14, v17, v16, v38);
    v13 = AlternateResourceModule;
    if ( !v32 )
    {
      ++v31;
      v7 = v29;
      if ( AlternateResourceModule < 0 )
      {
        goto LABEL_22;
      }
      if ( !v36 )
      {
        return v13;
      }
      v21 = BaseAddressa;
      if ( LdrpCompareServiceChecksum((__int64)DllHandlea, (__int64)*BaseAddressa) )
      {
        return v13;
      }
      if ( !v10 )
      {
        v10 = *v21;
        if ( Sizea )
        {
          v12 = *Sizea;
        }
        else
        {
          v12 = 0LL;
        }
      }
      v7 = v29;
      v13 = STATUS_MUI_FILE_NOT_FOUND;
LABEL_22:
      v5 = DllHandlea;
      while ( 1 )
      {
LABEL_23:
        while ( 1 )
        {
          v29 = v7 + 1;
          if ( !v7 )
          {
            break;
          }
          if ( v7 != 1 )
          {
            goto LABEL_11;
          }
          RcConfig = LdrpGetRcConfig((__int64)v5, v8, 1, 1);
          v7 = v29;
          v9 = RcConfig;
          if ( RcConfig && *RcConfig == -20054323 && (RcConfig[6] & 2) != 0 && RcConfig[31] )
          {
            v23 = (unsigned int)RcConfig[31];
            v24 = (_DWORD *)((char *)RcConfig + v23) == 0LL;
            v25 = (wchar_t *)((char *)RcConfig + v23);
            *(_QWORD *)&String.Length = 0LL;
            String.Buffer = v25;
            if ( !v24 )
            {
              v26 = 2 * wcslen(v25);
              if ( v26 >= 0xFFFE )
              {
                LOWORD(v26) = -4;
              }
              String.Length = v26;
              String.MaximumLength = v26 + 2;
            }
            v27 = RtlCultureNameToLCID(&String, &Lcid);
            v7 = v29;
            if ( v27 )
            {
              v14 = Lcid;
              v30[0] = Lcid;
              if ( !v35 || (v9[5] & 0x100) == 0 )
              {
                goto LABEL_30;
              }
              GetLCIDFromLangListNodeWithLICCheck(v29, (__int64)NtCurrentTeb()->MergedPrefLanguages, 0, v30, v28);
              v7 = v29;
              if ( !v28[0] )
              {
                v14 = v30[0];
                goto LABEL_30;
              }
            }
          }
        }
        v14 = 0;
        v30[0] = 0;
        if ( !LdrpSetThreadPreferredLangList() )
        {
          goto LABEL_27;
        }
        v7 = v29;
        if ( v33 < *((unsigned __int16 *)NtCurrentTeb()->MergedPrefLanguages + 2) )
        {
          GetLCIDFromLangListNodeWithLICCheck(v29, (__int64)NtCurrentTeb()->MergedPrefLanguages, v33, v30, v28);
          v14 = v30[0];
LABEL_27:
          v7 = v29;
          if ( v14 )
          {
            if ( v35 )
            {
              if ( v28[0]
                && (v9 || (v9 = LdrpGetRcConfig((__int64)v5, v8, 0, 1)) != 0LL)
                && *v9 == -20054323
                && (v9[5] & 0x100) != 0 )
              {
                v14 = -4370;
              }
            }
            ++v33;
            v7 = 0;
            v29 = 0;
LABEL_30:
            v11 = v32;
            v8 = v31;
            goto LABEL_6;
          }
        }
      }
    }
  }
LABEL_11:
  if ( v13 < 0 && v36 && v10 )
  {
    *BaseAddressa = v10;
    if ( Sizea )
    {
      *Sizea = v12;
    }
    return 0;
  }
  return v13;
}
