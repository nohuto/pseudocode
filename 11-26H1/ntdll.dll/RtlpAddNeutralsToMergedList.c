/*
 * XREFs of RtlpAddNeutralsToMergedList
 * Callers:
 *     RtlGetThreadPreferredUILanguages
 * Callees:
 *     _wcsicmp
 *     LdrpLangFallbackListAppendNode
 *     NtIsUILanguageComitted
 *     NtQueryInstallUILanguage
 *     RtlAllocateHeap_0
 *     RtlFreeHeap_0
 *     RtlGetNeutralFallback
 *     RtlInitUnicodeString
 *     RtlLCIDToCultureName
 *     RtlpLoadInstallLanguageFallback
 *     wcslen
 */

__int64 __fastcall RtlpAddNeutralsToMergedList(char a1, __int64 a2, __int64 a3, unsigned __int16 **a4)
{
  unsigned int v4; // r12d
  wchar_t *Heap_0; // rax
  wchar_t *v9; // rdi
  LANGID v10; // ax
  LANGID v11; // r14
  NTSTATUS v12; // ebx
  int appended; // ebx
  wchar_t *Buffer; // r14
  unsigned __int16 *v15; // rdx
  int v16; // eax
  __int64 v17; // rdx
  __int64 v18; // r8
  __int64 v19; // rax
  __int64 v20; // r8
  __int64 v21; // rdx
  __int64 v22; // rax
  size_t v23; // rax
  LCID v25; // ecx
  int v26; // [rsp+30h] [rbp-48h] BYREF
  _UNICODE_STRING DestinationString; // [rsp+38h] [rbp-40h] BYREF
  wchar_t *v28[2]; // [rsp+48h] [rbp-30h] BYREF
  _UNICODE_STRING String; // [rsp+58h] [rbp-20h] BYREF
  LANGID InstallUILanguageId; // [rsp+C0h] [rbp+48h] BYREF

  v4 = 0;
  *(_DWORD *)(&DestinationString.MaximumLength + 1) = 0;
  *(_DWORD *)(&String.MaximumLength + 1) = 0;
  LOWORD(v26) = 0;
  *(_OWORD *)v28 = 0LL;
  if ( !a3 || !a4 || !*a4 || !a2 )
  {
    return 3221225485LL;
  }
  Heap_0 = (wchar_t *)RtlAllocateHeap_0(NtCurrentPeb()->ProcessHeap, 8u, 0x1FEuLL);
  v9 = Heap_0;
  if ( !Heap_0 )
  {
    return 3221225495LL;
  }
  InstallUILanguageId = 0;
  String.Buffer = Heap_0 + 85;
  v10 = *(_WORD *)(a2 + 4);
  *(_DWORD *)&String.Length = 11141120;
  if ( v10 )
  {
    v12 = 0;
  }
  else
  {
    v11 = 0;
    v12 = NtQueryInstallUILanguage(&InstallUILanguageId);
    if ( v12 < 0 )
    {
      goto LABEL_12;
    }
    if ( NtIsUILanguageComitted() >= 0 )
    {
      RtlpLoadInstallLanguageFallback(a2, (_WORD *)(a2 + 6), (_WORD *)(a2 + 8));
      *(_WORD *)(a2 + 4) = InstallUILanguageId;
    }
    v10 = InstallUILanguageId;
  }
  v11 = v10;
LABEL_12:
  if ( v12 < 0 || !RtlLCIDToCultureName(v11, &String) )
  {
    appended = -1073741823;
    goto LABEL_32;
  }
  appended = 0;
  if ( !*(_WORD *)(a3 + 4) )
  {
    goto LABEL_32;
  }
  while ( 1 )
  {
    Buffer = v9;
    DestinationString.Buffer = v9;
    *(_DWORD *)&DestinationString.Length = 11141120;
    v15 = (unsigned __int16 *)(*(_QWORD *)(a3 + 24) + 6LL * v4);
    if ( !v15 )
    {
      appended = -1073741811;
      goto LABEL_32;
    }
    v16 = *v15;
    appended = 0;
    if ( v16 != 2 )
    {
      if ( v16 != 1 )
      {
        if ( v16 == 3 )
        {
          RtlInitUnicodeString(
            &DestinationString,
            (PCWSTR)(*(_QWORD *)(*(_QWORD *)(a2 + 32) + 24LL)
                   + 2LL * *(__int16 *)(*(_QWORD *)(*(_QWORD *)(a2 + 32) + 16LL) + 2LL * (__int16)v15[2])));
LABEL_46:
          Buffer = DestinationString.Buffer;
          goto LABEL_22;
        }
        goto LABEL_38;
      }
      v25 = (__int16)v15[2];
      goto LABEL_36;
    }
    v17 = 28LL * (__int16)v15[2];
    v18 = *(_QWORD *)(*(_QWORD *)(a2 + 24) + 16LL);
    v19 = *(__int16 *)(v18 + v17 + 6);
    if ( (__int16)v19 <= 0 )
    {
      if ( !*(_WORD *)(v18 + v17 + 4) )
      {
LABEL_38:
        appended = -1073741595;
        goto LABEL_22;
      }
      v25 = *(unsigned __int16 *)(v18 + v17 + 4);
LABEL_36:
      if ( RtlLCIDToCultureName(v25, &DestinationString) )
      {
        goto LABEL_46;
      }
      Buffer = DestinationString.Buffer;
      goto LABEL_38;
    }
    v20 = *(_QWORD *)(a2 + 32);
    *(_QWORD *)&DestinationString.Length = 0LL;
    v21 = *(__int16 *)(*(_QWORD *)(v20 + 16) + 2 * v19);
    v22 = *(_QWORD *)(v20 + 24);
    Buffer = (wchar_t *)(v22 + 2 * v21);
    if ( Buffer )
    {
      v23 = 2 * wcslen((const wchar_t *)(v22 + 2 * v21));
      if ( v23 >= 0xFFFE )
      {
        LOWORD(v23) = -4;
      }
      DestinationString.Length = v23;
      DestinationString.MaximumLength = v23 + 2;
    }
LABEL_22:
    if ( appended < 0 )
    {
      goto LABEL_32;
    }
    appended = LdrpLangFallbackListAppendNode(a4, a2, 0, (__int16 *)&v26, Buffer);
    if ( appended < 0 )
    {
      goto LABEL_32;
    }
    if ( a1 || !wcsicmp(Buffer, String.Buffer) )
    {
      break;
    }
LABEL_31:
    if ( ++v4 >= *(unsigned __int16 *)(a3 + 4) )
    {
      goto LABEL_32;
    }
  }
  LOBYTE(InstallUILanguageId) = 0;
  v28[1] = v9 + 170;
  LODWORD(v28[0]) = 11141120;
  do
  {
    appended = RtlGetNeutralFallback(a2, Buffer, (_UNICODE_STRING *)v28, &InstallUILanguageId);
    if ( appended < 0 )
    {
      break;
    }
    if ( !LOWORD(v28[0]) || (_BYTE)InstallUILanguageId )
    {
      goto LABEL_31;
    }
    Buffer = v28[1];
    appended = LdrpLangFallbackListAppendNode(a4, a2, 0, (__int16 *)&v26, v28[1]);
  }
  while ( appended >= 0 );
LABEL_32:
  RtlFreeHeap_0(NtCurrentPeb()->ProcessHeap, 0, v9);
  return (unsigned int)appended;
}
