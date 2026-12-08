/*
 * XREFs of LdrpAddRedirectedFunction
 * Callers:
 *     LdrpBuildImportRedirection
 * Callees:
 *     __security_check_cookie
 *     LdrpAppendAnsiStringToFilenameBuffer
 *     LdrpCompareRedirectedFunction
 *     LdrpGetBaseNameFromFullName
 *     LdrpHashAsciizString
 *     LdrpHashUnicodeString
 *     LdrpPreprocessDllName
 *     memmove
 *     memset$thunk$772440563353939046
 *     RtlAllocateHeap_0
 *     RtlInitAnsiStringEx
 *     RtlpSysVolFree
 *     RtlRbInsertNodeEx
 */

__int64 __fastcall LdrpAddRedirectedFunction(__int64 a1, int a2)
{
  const CHAR *v4; // rdx
  int inited; // edi
  int v6; // eax
  __int64 Root; // rbx
  int v8; // esi
  LONG v9; // eax
  __int64 v10; // rax
  char *Heap_0; // rax
  _RTL_BALANCED_NODE *v12; // rsi
  __int128 v13; // xmm1
  size_t v14; // r8
  const void *v15; // rdx
  __int64 v16; // rbx
  BOOLEAN v17; // r8
  int v18; // r14d
  __int64 v19; // rax
  int v21; // [rsp+20h] [rbp-E0h] BYREF
  __int128 v22; // [rsp+28h] [rbp-D8h] BYREF
  void *Src[2]; // [rsp+38h] [rbp-C8h] BYREF
  _STRING DestinationString; // [rsp+48h] [rbp-B8h] BYREF
  UNICODE_STRING v25; // [rsp+60h] [rbp-A0h] BYREF
  _WORD v26[128]; // [rsp+70h] [rbp-90h] BYREF
  UNICODE_STRING v27; // [rsp+170h] [rbp+70h] BYREF
  _WORD v28[128]; // [rsp+180h] [rbp+80h] BYREF

  v22 = 0uLL;
  memset_thunk_772440563353939046(&v25, 0, 0x110uLL);
  memset_thunk_772440563353939046(&v27, 0, 0x110uLL);
  v4 = *(const CHAR **)a1;
  v25.Buffer = v26;
  *(_DWORD *)&v25.Length = 0x1000000;
  v26[0] = 0;
  *(_DWORD *)&v27.Length = 0x1000000;
  v27.Buffer = v28;
  v28[0] = 0;
  DestinationString = 0LL;
  inited = RtlInitAnsiStringEx(&DestinationString, v4);
  if ( inited >= 0 )
  {
    inited = LdrpAppendAnsiStringToFilenameBuffer(&v27.Length, &DestinationString);
    if ( inited >= 0 )
    {
      v21 = 0;
      inited = LdrpPreprocessDllName(&v27, &v25, 0LL, &v21);
      if ( inited >= 0 )
      {
        *(UNICODE_STRING *)Src = v25;
        if ( (v21 & 0x20) == 0 )
        {
          LdrpGetBaseNameFromFullName((UNICODE_STRING *)Src, (UNICODE_STRING *)Src);
        }
        *((_QWORD *)&v22 + 1) = *(_QWORD *)(a1 + 8);
        LODWORD(v22) = LdrpHashAsciizString(*((char **)&v22 + 1));
        v6 = LdrpHashUnicodeString((unsigned __int16 *)Src);
        Root = (__int64)LdrpRedirectionTree.Root;
        DWORD1(v22) = v6;
        if ( (*(_BYTE *)&LdrpRedirectionTree.0 & 1) != 0 && LdrpRedirectionTree.Root )
        {
          Root = (unsigned __int64)&LdrpRedirectionTree ^ (unsigned __int64)LdrpRedirectionTree.Root;
        }
        v8 = *(_BYTE *)&LdrpRedirectionTree.0 & 1;
        if ( !Root )
        {
          goto LABEL_22;
        }
        do
        {
          v9 = LdrpCompareRedirectedFunction((__int64)&v22, Root);
          if ( v9 >= 0 )
          {
            if ( v9 <= 0 )
            {
              break;
            }
            v10 = *(_QWORD *)(Root + 8);
          }
          else
          {
            v10 = *(_QWORD *)Root;
          }
          if ( v8 && v10 )
          {
            Root ^= v10;
          }
          else
          {
            Root = v10;
          }
        }
        while ( Root );
        if ( Root && !LdrpRedirectionByFunctionCalloutFunc )
        {
          inited = -1073739509;
        }
        else
        {
LABEL_22:
          Heap_0 = (char *)RtlAllocateHeap_0(LdrpHeap, NtdllBaseTag + 0x40000, LOWORD(Src[0]) + 74LL);
          v12 = (_RTL_BALANCED_NODE *)Heap_0;
          if ( Heap_0 )
          {
            v13 = *(_OWORD *)Src;
            *(_OWORD *)(Heap_0 + 24) = v22;
            *(_OWORD *)(Heap_0 + 40) = v13;
            v14 = *((unsigned __int16 *)Heap_0 + 20);
            *((_QWORD *)Heap_0 + 7) = *(_QWORD *)(a1 + 16);
            *((_DWORD *)Heap_0 + 16) = a2;
            *((_QWORD *)Heap_0 + 6) = Heap_0 + 72;
            v14 += 2LL;
            v15 = Src[1];
            *((_WORD *)Heap_0 + 21) = v14;
            memmove(Heap_0 + 72, v15, v14);
            v16 = (__int64)LdrpRedirectionTree.Root;
            if ( (*(_BYTE *)&LdrpRedirectionTree.0 & 1) != 0 && LdrpRedirectionTree.Root )
            {
              v16 = (unsigned __int64)&LdrpRedirectionTree ^ (unsigned __int64)LdrpRedirectionTree.Root;
            }
            v17 = 0;
            v18 = *(_BYTE *)&LdrpRedirectionTree.0 & 1;
            if ( v16 )
            {
              while ( 1 )
              {
                if ( LdrpCompareRedirectedFunction((__int64)&v12[1], v16) < 0 )
                {
                  v19 = *(_QWORD *)v16;
                  if ( v18 )
                  {
                    if ( !v19 )
                    {
                      goto LABEL_39;
                    }
                    v19 ^= v16;
                  }
                  if ( !v19 )
                  {
LABEL_39:
                    v17 = 0;
                    break;
                  }
                }
                else
                {
                  v19 = *(_QWORD *)(v16 + 8);
                  if ( v18 )
                  {
                    if ( !v19 )
                    {
                      goto LABEL_33;
                    }
                    v19 ^= v16;
                  }
                  if ( !v19 )
                  {
LABEL_33:
                    v17 = 1;
                    break;
                  }
                }
                v16 = v19;
              }
            }
            RtlRbInsertNodeEx(&LdrpRedirectionTree, (PRTL_BALANCED_NODE)v16, v17, v12);
          }
          else
          {
            inited = -1073741801;
          }
        }
      }
    }
  }
  if ( v26 != v25.Buffer )
  {
    RtlpSysVolFree(v25.Buffer);
  }
  v25.Buffer = v26;
  v26[0] = 0;
  *(_DWORD *)&v25.Length = 0x1000000;
  if ( v28 != v27.Buffer )
  {
    RtlpSysVolFree(v27.Buffer);
  }
  return (unsigned int)inited;
}
