/*
 * XREFs of RtlpMuiRegGetInstalledLanguageIndexByLangId
 * Callers:
 *     _RtlpMuiRegValidateInstalled
 *     LdrpMergeLangFallbackLists
 *     RtlGetUILanguageInfo
 *     RtlLCIDToCultureName
 *     RtlpMuiRegAddMultiSzToLangFallbackList
 *     RtlpMuiRegGetInstalledLanguageIndex
 *     RtlpMuiRegGetInstalledLanguageIndexByName
 *     RtlpRefreshCachedUILanguage
 * Callees:
 *     _wcsicmp
 *     RtlAllocateHeap_0
 *     RtlFreeHeap_0
 *     RtlLCIDToCultureName
 */

__int64 __fastcall RtlpMuiRegGetInstalledLanguageIndexByLangId(__int64 a1, unsigned __int16 a2, char a3, _WORD *a4)
{
  LCID v4; // ebx
  __int64 v8; // r8
  char v9; // r12
  int i; // eax
  __int64 v11; // rcx
  wchar_t *Heap_0; // rax
  wchar_t *v13; // rbp
  unsigned int v14; // edi
  __int16 v16; // r10
  wchar_t *Buffer; // r15
  __int64 v18; // rdi
  __int64 v19; // r13
  int j; // ebx
  const wchar_t *v21; // rcx
  char v22; // r10
  int k; // ecx
  __int64 v24; // rax
  __int16 v25; // r9
  _UNICODE_STRING String; // [rsp+20h] [rbp-38h] BYREF

  v4 = a2;
  String = 0LL;
  if ( !a1 || !a2 )
  {
    return 3221225485LL;
  }
  if ( a2 == 4096 )
  {
    return 3221225524LL;
  }
  v8 = *(_QWORD *)(a1 + 24);
  v9 = 0;
  for ( i = 0; ; ++i )
  {
    if ( i >= *(unsigned __int16 *)(v8 + 6) )
    {
      Heap_0 = (wchar_t *)RtlAllocateHeap_0(NtCurrentPeb()->ProcessHeap, 8u, 0xAAuLL);
      v13 = Heap_0;
      if ( Heap_0 )
      {
        String.Buffer = Heap_0;
        v14 = -1073741772;
        *(_DWORD *)&String.Length = 11141120;
        if ( a3 && RtlLCIDToCultureName(v4, &String) )
        {
          Buffer = String.Buffer;
          if ( String.Buffer )
          {
            if ( !*String.Buffer )
            {
              goto LABEL_42;
            }
            v18 = *(_QWORD *)(a1 + 32);
            v19 = *(_QWORD *)(a1 + 24);
            if ( v18 )
            {
              for ( j = 0; j < *(unsigned __int16 *)(v18 + 6); ++j )
              {
                v21 = (const wchar_t *)(*(_QWORD *)(v18 + 24) + 2LL * *(__int16 *)(*(_QWORD *)(v18 + 16) + 2LL * j));
                if ( v21 == Buffer || !wcsicmp(v21, Buffer) )
                {
                  if ( j < 0 )
                  {
                    break;
                  }
                  goto LABEL_32;
                }
              }
            }
            LOWORD(j) = -1;
LABEL_32:
            if ( (j & 0x8000u) != 0 )
            {
              goto LABEL_42;
            }
            v22 = 0;
            for ( k = 0; k < *(unsigned __int16 *)(v19 + 6); ++k )
            {
              v24 = *(_QWORD *)(v19 + 16);
              if ( *(_WORD *)(v24 + 28LL * k + 6) == (_WORD)j )
              {
                v25 = *(_WORD *)(v24 + 28LL * k);
                if ( (v25 & 0x1020) == 0x20 )
                {
                  if ( a4 )
                  {
                    *a4 = k;
                    v14 = 0;
                    goto LABEL_10;
                  }
                }
                else if ( (v25 & 0x1000) != 0 )
                {
                  v22 = 1;
                }
              }
            }
            if ( v22 )
            {
              v14 = -1073741637;
            }
            else
            {
LABEL_42:
              v14 = -1073741772;
            }
          }
          else
          {
            v14 = -1073741811;
          }
        }
LABEL_10:
        RtlFreeHeap_0(NtCurrentPeb()->ProcessHeap, 0, v13);
        if ( v9 && v14 == -1073741772 )
        {
          return 3221225659LL;
        }
      }
      else
      {
        return (unsigned int)-1073741801;
      }
      return v14;
    }
    v11 = *(_QWORD *)(v8 + 16);
    if ( *(_WORD *)(v11 + 28LL * i + 4) == a2 )
    {
      break;
    }
LABEL_7:
    ;
  }
  v16 = *(_WORD *)(v11 + 28LL * i);
  if ( (v16 & 0x1020) != 0x20 )
  {
    if ( (v16 & 0x1000) != 0 )
    {
      v9 = 1;
    }
    goto LABEL_7;
  }
  if ( a4 )
  {
    *a4 = i;
  }
  return 0LL;
}
