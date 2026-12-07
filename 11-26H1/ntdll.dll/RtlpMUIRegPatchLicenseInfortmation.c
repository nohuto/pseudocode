/*
 * XREFs of RtlpMUIRegPatchLicenseInfortmation
 * Callers:
 *     RtlGetThreadPreferredUILanguages
 * Callees:
 *     RtlAllocateHeap_0
 *     RtlFreeHeap_0
 *     RtlInitUnicodeString
 *     RtlLCIDToCultureName
 *     RtlpIsALicensedRegularLanguage
 *     RtlpLangNameInMultiSzString
 *     RtlpMuiRegGetInstalledLanguageIndexByName
 *     wcslen
 */

__int64 __fastcall RtlpMUIRegPatchLicenseInfortmation(__int64 a1)
{
  bool v2; // cc
  wchar_t *Heap_0; // r15
  __int64 v4; // rsi
  __int64 v5; // r9
  int v6; // ecx
  wchar_t *Buffer; // r14
  int v8; // ebp
  __int64 v9; // rdx
  __int64 v10; // r9
  __int64 v11; // rax
  __int64 v12; // r8
  __int64 v13; // rdx
  __int64 v14; // rax
  size_t v15; // rax
  PVOID v16; // rbp
  wchar_t *v17; // rcx
  wchar_t *v18; // rcx
  LCID v20; // ecx
  _UNICODE_STRING String; // [rsp+20h] [rbp-38h] BYREF
  __int16 v22; // [rsp+60h] [rbp+8h] BYREF

  v22 = 0;
  String = 0LL;
  if ( !a1 )
  {
    return 3221225473LL;
  }
  v2 = *(_WORD *)(a1 + 4) <= 0x40u;
  *(_QWORD *)(a1 + 32) = 0LL;
  if ( !v2 )
  {
    return 3221225473LL;
  }
  Heap_0 = (wchar_t *)RtlAllocateHeap_0(NtCurrentPeb()->ProcessHeap, 8u, 0xAAuLL);
  if ( !Heap_0 )
  {
    return 3221225495LL;
  }
  v4 = (unsigned int)*(unsigned __int16 *)(a1 + 4) - 1;
  if ( *(_WORD *)(a1 + 4) )
  {
    while ( 1 )
    {
      v5 = *(_QWORD *)(a1 + 24);
      v6 = *(unsigned __int16 *)(v5 + 6 * v4);
      if ( !(_WORD)v6 )
      {
        goto LABEL_21;
      }
      Buffer = Heap_0;
      String.Buffer = Heap_0;
      *(_DWORD *)&String.Length = 11141120;
      if ( !g_RegInfo )
      {
        goto LABEL_21;
      }
      v8 = 0;
      if ( v6 != 2 )
      {
        break;
      }
      v9 = 28LL * *(__int16 *)(v5 + 6 * v4 + 4);
      v10 = *(_QWORD *)(*((_QWORD *)g_RegInfo + 3) + 16LL);
      v11 = *(__int16 *)(v10 + v9 + 6);
      if ( (__int16)v11 <= 0 )
      {
        if ( !*(_WORD *)(v10 + v9 + 4) )
        {
          goto LABEL_29;
        }
        v20 = *(unsigned __int16 *)(v10 + v9 + 4);
        goto LABEL_27;
      }
      v12 = *((_QWORD *)g_RegInfo + 4);
      *(_QWORD *)&String.Length = 0LL;
      v13 = *(__int16 *)(*(_QWORD *)(v12 + 16) + 2 * v11);
      v14 = *(_QWORD *)(v12 + 24);
      Buffer = (wchar_t *)(v14 + 2 * v13);
      if ( Buffer )
      {
        v15 = 2 * wcslen((const wchar_t *)(v14 + 2 * v13));
        if ( v15 >= 0xFFFE )
        {
          LOWORD(v15) = -4;
        }
        String.Length = v15;
        String.MaximumLength = v15 + 2;
      }
LABEL_13:
      if ( v8 >= 0 )
      {
        if ( *((_DWORD *)g_RegInfo + 30) < 0x3E8u )
        {
          if ( (int)RtlpMuiRegGetInstalledLanguageIndexByName((__int64)g_RegInfo, Buffer, 1, &v22) < 0 )
          {
            goto LABEL_21;
          }
        }
        else if ( (int)RtlpIsALicensedRegularLanguage((__int64)g_RegInfo, Buffer) < 0 )
        {
          v16 = g_RegInfo;
          if ( !g_RegInfo )
          {
            goto LABEL_21;
          }
          v17 = (wchar_t *)*((_QWORD *)g_RegInfo + 17);
          if ( v17 )
          {
            if ( RtlpLangNameInMultiSzString(v17, Buffer) )
            {
              goto LABEL_21;
            }
          }
          v18 = (wchar_t *)*((_QWORD *)v16 + 19);
          if ( v18 )
          {
            if ( RtlpLangNameInMultiSzString(v18, Buffer) )
            {
              goto LABEL_21;
            }
          }
        }
        *(_QWORD *)(a1 + 32) |= 1LL << v4;
      }
LABEL_21:
      v4 = (unsigned int)(v4 - 1);
      if ( (int)v4 < 0 )
      {
        goto LABEL_22;
      }
    }
    if ( v6 == 1 )
    {
      v20 = *(__int16 *)(v5 + 6 * v4 + 4);
LABEL_27:
      if ( !RtlLCIDToCultureName(v20, &String) )
      {
        Buffer = String.Buffer;
LABEL_29:
        v8 = -1073741595;
        goto LABEL_13;
      }
    }
    else
    {
      if ( v6 != 3 )
      {
        goto LABEL_29;
      }
      RtlInitUnicodeString(
        &String,
        (PCWSTR)(*(_QWORD *)(*((_QWORD *)g_RegInfo + 4) + 24LL)
               + 2LL
               * *(__int16 *)(*(_QWORD *)(*((_QWORD *)g_RegInfo + 4) + 16LL) + 2LL * *(__int16 *)(v5 + 6 * v4 + 4))));
    }
    Buffer = String.Buffer;
    goto LABEL_13;
  }
LABEL_22:
  RtlFreeHeap_0(NtCurrentPeb()->ProcessHeap, 0, Heap_0);
  return 0LL;
}
