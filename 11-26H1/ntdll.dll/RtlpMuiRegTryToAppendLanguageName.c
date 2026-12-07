/*
 * XREFs of RtlpMuiRegTryToAppendLanguageName
 * Callers:
 *     RtlpMuiRegGetFallbackLanguagesAsMultiSZ
 * Callees:
 *     memmove
 *     RtlAllocateHeap_0
 *     RtlFreeHeap_0
 *     RtlLCIDToCultureName
 *     RtlpLangNameInMultiSzString_Size
 *     wcslen
 */

__int64 __fastcall RtlpMuiRegTryToAppendLanguageName(
        __int64 a1,
        __int64 a2,
        unsigned int *a3,
        wchar_t *a4,
        unsigned int a5)
{
  __int64 v9; // r12
  wchar_t *Heap_0; // rbp
  __int64 v11; // rax
  unsigned int v12; // r14d
  LCID v13; // ecx
  __int64 v14; // r8
  __int64 v15; // rdx
  __int64 v16; // rax
  wchar_t *v17; // rcx
  size_t v18; // rax
  unsigned int v19; // r8d
  __int64 v20; // r13
  unsigned int v21; // edi
  _UNICODE_STRING String; // [rsp+20h] [rbp-38h] BYREF

  String = 0LL;
  if ( !a2 || !a1 || !a3 )
  {
    return 3221225485LL;
  }
  v9 = *a3;
  Heap_0 = (wchar_t *)RtlAllocateHeap_0(NtCurrentPeb()->ProcessHeap, 8u, 0xAAuLL);
  if ( !Heap_0 )
  {
    return 3221225495LL;
  }
  v11 = *(__int16 *)(a2 + 6);
  v12 = 0;
  if ( (__int16)v11 > 0 )
  {
    v14 = *(_QWORD *)(a1 + 32);
    v15 = *(__int16 *)(*(_QWORD *)(v14 + 16) + 2 * v11);
    v16 = *(_QWORD *)(v14 + 24);
    *(_QWORD *)&String.Length = 0LL;
    v17 = (wchar_t *)(v16 + 2 * v15);
    String.Buffer = v17;
    if ( v17 )
    {
      v18 = 2 * wcslen(v17);
      if ( v18 >= 0xFFFE )
      {
        LOWORD(v18) = -4;
      }
      String.Length = v18;
      String.MaximumLength = v18 + 2;
    }
LABEL_12:
    v19 = *a3;
    if ( *a3 && v19 <= a5 && RtlpLangNameInMultiSzString_Size(a4, String.Buffer, v19) )
    {
      goto LABEL_23;
    }
    v20 = (unsigned int)v9 + (String.Length >> 1);
    v21 = v20 + 1;
    if ( a4 && (unsigned int)v9 < v21 )
    {
      if ( v21 < a5 )
      {
        memmove(&a4[v9], String.Buffer, String.Length);
        a4[v20] = 0;
        goto LABEL_22;
      }
    }
    else if ( v21 < a5 || !a4 )
    {
      goto LABEL_22;
    }
    v12 = -1073741789;
LABEL_22:
    *a3 = v21;
    goto LABEL_23;
  }
  v13 = *(unsigned __int16 *)(a2 + 4);
  String.Buffer = Heap_0;
  *(_DWORD *)&String.Length = 11141120;
  if ( RtlLCIDToCultureName(v13, &String) )
  {
    goto LABEL_12;
  }
  v12 = -1073741595;
LABEL_23:
  RtlFreeHeap_0(NtCurrentPeb()->ProcessHeap, 0, Heap_0);
  return v12;
}
