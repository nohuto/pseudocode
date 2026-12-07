/*
 * XREFs of LdrpMergeParentBaseLanguagesToList
 * Callers:
 *     LdrpMergeLangFallbackLists
 *     RtlGetSystemPreferredUILanguages
 *     RtlGetUserPreferredUILanguages
 * Callees:
 *     LdrpLangFallbackListAppendNode
 *     RtlAllocateHeap_0
 *     RtlFreeHeap_0
 *     RtlLCIDToCultureName
 *     RtlpFreeTraverseNodes
 *     RtlpTraverseParents
 *     wcslen
 */

__int64 __fastcall LdrpMergeParentBaseLanguagesToList(
        unsigned __int16 **a1,
        _WORD *a2,
        __int64 a3,
        __int64 a4,
        __int16 a5)
{
  _DWORD *Heap_0; // rax
  _DWORD *v10; // rdi
  wchar_t *v11; // rbp
  __int16 v12; // bx
  int appended; // esi
  LCID v14; // ecx
  wchar_t *Buffer; // rsi
  __int64 v17; // rcx
  __int64 v18; // r8
  __int64 v19; // rdx
  __int64 v20; // rax
  size_t v21; // rax
  _UNICODE_STRING String; // [rsp+30h] [rbp-38h] BYREF

  a5 = 0;
  String = 0LL;
  if ( !a1 || !*a1 || !a2 || !a3 )
  {
    return 3221225485LL;
  }
  if ( !is_mul_ok(8uLL, 0x2AuLL) )
  {
    return 3221225621LL;
  }
  Heap_0 = RtlAllocateHeap_0(NtCurrentPeb()->ProcessHeap, 8u, 0x150uLL);
  v10 = Heap_0;
  if ( Heap_0 )
  {
    if ( RtlpTraverseParents(a2, (__int64)Heap_0, a3, a4, 0, 42) )
    {
      v11 = (wchar_t *)RtlAllocateHeap_0(NtCurrentPeb()->ProcessHeap, 8u, 0xAAuLL);
      if ( v11 )
      {
        v12 = 0;
        appended = 0;
        while ( v12 < 42 )
        {
          if ( v12 && v10[2 * v12 + 1] )
          {
            v14 = LOWORD(v10[2 * v12]);
            if ( (_WORD)v14 )
            {
              String.Buffer = v11;
              *(_DWORD *)&String.Length = 11141120;
              if ( !RtlLCIDToCultureName(v14, &String) )
              {
                goto LABEL_19;
              }
              Buffer = String.Buffer;
            }
            else
            {
              v17 = SHIWORD(v10[2 * v12]);
              if ( (v17 & 0x8000u) != 0LL )
              {
LABEL_19:
                appended = -1073741595;
                break;
              }
              v18 = *(_QWORD *)(a3 + 32);
              *(_QWORD *)&String.Length = 0LL;
              v19 = *(__int16 *)(*(_QWORD *)(v18 + 16) + 2 * v17);
              v20 = *(_QWORD *)(v18 + 24);
              Buffer = (wchar_t *)(v20 + 2 * v19);
              if ( Buffer )
              {
                v21 = 2 * wcslen((const wchar_t *)(v20 + 2 * v19));
                if ( v21 >= 0xFFFE )
                {
                  LOWORD(v21) = -4;
                }
                String.Length = v21;
                String.MaximumLength = v21 + 2;
              }
            }
            appended = LdrpLangFallbackListAppendNode(a1, a3, 0, &a5, Buffer);
            if ( appended < 0 )
            {
              break;
            }
          }
          ++v12;
        }
        RtlFreeHeap_0(NtCurrentPeb()->ProcessHeap, 0, v11);
        if ( !v10 )
        {
          return (unsigned int)appended;
        }
      }
      else
      {
        appended = -1073741801;
      }
    }
    else
    {
      appended = -1073741823;
    }
    RtlpFreeTraverseNodes(v10);
    return (unsigned int)appended;
  }
  return 3221225495LL;
}
