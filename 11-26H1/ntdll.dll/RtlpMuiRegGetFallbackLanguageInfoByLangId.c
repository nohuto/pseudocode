/*
 * XREFs of RtlpMuiRegGetFallbackLanguageInfoByLangId
 * Callers:
 *     RtlGetUILanguageInfo
 *     RtlpMuiRegGetFallbackLanguageInfoByName
 * Callees:
 *     RtlAllocateHeap_0
 *     RtlFreeHeap_0
 *     RtlpInitAndCallLcidToCultureName
 *     RtlpMuiRegGetFallbackLanguageInfoByName
 */

__int64 __fastcall RtlpMuiRegGetFallbackLanguageInfoByLangId(
        __int64 a1,
        __int64 a2,
        unsigned __int16 a3,
        char a4,
        __int64 a5)
{
  LCID v5; // ebp
  __int16 i; // dx
  __int16 v10; // r8
  __int64 v11; // rcx
  __int64 v12; // rcx
  __int64 v13; // r8
  __int64 result; // rax
  wchar_t *Heap_0; // rax
  wchar_t *v16; // rdi
  unsigned int FallbackLanguageInfoByName; // ebx
  _UNICODE_STRING v18; // [rsp+30h] [rbp-48h] BYREF

  v5 = a3;
  v18 = 0LL;
  if ( !a1 || !a2 || !a5 )
  {
    return 3221225485LL;
  }
  for ( i = 0; i < 4; ++i )
  {
    v10 = (*(_WORD *)(a2 + 8) >> (2 * i)) & 3;
    v11 = *(__int16 *)(a2 + 2LL * i + 12);
    if ( v10 == 2 )
    {
      v12 = 28 * v11;
      v13 = *(_QWORD *)(*(_QWORD *)(a1 + 24) + 16LL);
      if ( *(_WORD *)(v12 + v13 + 4) == (_WORD)v5 )
      {
        result = 0LL;
        *(_OWORD *)a5 = *(_OWORD *)(v12 + v13);
        *(_OWORD *)(a5 + 12) = *(_OWORD *)(v12 + v13 + 12);
        return result;
      }
    }
    else if ( (_DWORD)v11 != v5 && v10 != 1 )
    {
      result = 0LL;
      *(_OWORD *)a5 = 0LL;
      *(_OWORD *)(a5 + 12) = 0LL;
      *(_WORD *)(a5 + 4) = v5;
      *(_WORD *)(a5 + 6) = -1;
      return result;
    }
  }
  Heap_0 = (wchar_t *)RtlAllocateHeap_0(NtCurrentPeb()->ProcessHeap, 8u, 0xAAuLL);
  v16 = Heap_0;
  if ( !Heap_0 )
  {
    return 3221225495LL;
  }
  if ( a4 && *(__int16 *)(a2 + 6) > 0 && RtlpInitAndCallLcidToCultureName(&v18, Heap_0, v5) )
  {
    FallbackLanguageInfoByName = RtlpMuiRegGetFallbackLanguageInfoByName(a1, a2, v18.Buffer, 0LL, a5);
    RtlFreeHeap_0(NtCurrentPeb()->ProcessHeap, 0, v16);
    return FallbackLanguageInfoByName;
  }
  else
  {
    RtlFreeHeap_0(NtCurrentPeb()->ProcessHeap, 0, v16);
    return 3221225524LL;
  }
}
