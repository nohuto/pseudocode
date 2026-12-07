/*
 * XREFs of LdrpLogEtwDllSearchResults
 * Callers:
 *     LdrpMapDllSearchPath
 * Callees:
 *     __security_check_cookie
 *     LdrpMakeUnicodeStringFromPathElement
 *     NtTraceEvent
 *     RtlAllocateHeap_0
 *     RtlCreateUnicodeString
 *     RtlFreeHeap_0
 *     RtlGetCurrentDirectory_U
 *     RtlGetCurrentServiceSessionId
 *     RtlpSysVolFree
 */

int __fastcall LdrpLogEtwDllSearchResults(int a1, __int64 a2)
{
  __m128i v4; // xmm6
  void *ProcessHeap; // rcx
  _WORD *Heap_0; // rax
  void *v7; // rdi
  _WORD *v8; // rcx
  _WORD *v9; // r10
  __int64 v10; // rax
  __int64 v11; // r9
  int v12; // r8d
  int v13; // r14d
  unsigned __int8 *v14; // rcx
  int v15; // r14d
  int v16; // r12d
  unsigned __int64 v17; // xmm0_8
  void *v18; // rdx
  _WORD *v19; // rsi
  _WORD *v20; // rcx
  _WORD *v21; // r10
  __int64 v22; // r9
  int v23; // r8d
  __int64 v24; // rax
  unsigned int v25; // r8d
  unsigned int v26; // edi
  _WORD *v27; // r12
  _WORD *v28; // rdx
  int v29; // r10d
  unsigned __int64 v30; // r9
  wchar_t *v31; // rsi
  __int64 v32; // r11
  unsigned __int64 v33; // rax
  int v34; // r14d
  int v35; // ecx
  unsigned int v36; // ecx
  unsigned int v37; // r13d
  unsigned int v38; // edi
  _WORD *v39; // r15
  _WORD *v40; // rdx
  int v41; // r9d
  unsigned __int64 v42; // r8
  __int64 v43; // r12
  wchar_t *v44; // r11
  int v45; // esi
  int v46; // ecx
  __int64 v47; // r10
  unsigned __int64 v48; // rax
  unsigned int v49; // ecx
  unsigned int v50; // r14d
  unsigned int v51; // edi
  _WORD *v52; // rdx
  int v53; // r9d
  unsigned __int64 v54; // r8
  wchar_t *v55; // r11
  int v56; // r10d
  int v57; // ecx
  unsigned __int64 v58; // rax
  int v59; // edi
  ULONG v60; // ebx
  unsigned __int8 *v61; // rax
  PVOID v62; // rdi
  int UnicodeStringFromPathElement; // [rsp+28h] [rbp-E0h]
  int v65; // [rsp+2Ch] [rbp-DCh]
  int v66; // [rsp+30h] [rbp-D8h]
  _UNICODE_STRING v67; // [rsp+38h] [rbp-D0h] BYREF
  _UNICODE_STRING BaseAddress_8; // [rsp+48h] [rbp-C0h] BYREF
  _UNICODE_STRING v69; // [rsp+58h] [rbp-B0h] BYREF
  _UNICODE_STRING DestinationString_8; // [rsp+68h] [rbp-A0h] BYREF
  __int64 v71; // [rsp+78h] [rbp-90h]
  PVOID v72; // [rsp+80h] [rbp-88h]
  WCHAR Buffer[1600]; // [rsp+88h] [rbp-80h] BYREF

  v4 = 0LL;
  v67 = 0LL;
  ProcessHeap = NtCurrentPeb()->ProcessHeap;
  v69 = 0LL;
  BaseAddress_8 = 0LL;
  Heap_0 = RtlAllocateHeap_0(ProcessHeap, 0, 0x248uLL);
  v7 = Heap_0;
  v71 = 0LL;
  if ( Heap_0 )
  {
    Heap_0[3] = 5332;
    *((_DWORD *)Heap_0 + 8) = *(_DWORD *)(a2 + 32);
    *((_DWORD *)Heap_0 + 9) = *(_DWORD *)(*(_QWORD *)(a2 + 16) + 24LL);
    *((_DWORD *)Heap_0 + 10) = a1;
    *((_DWORD *)Heap_0 + 11) = *(_DWORD *)(a2 + 36);
    v8 = Heap_0 + 24;
    if ( *(_WORD *)a2 )
    {
      v9 = *(_WORD **)(a2 + 8);
      v10 = 266LL;
      v11 = 2147483646LL;
      v12 = 0;
      do
      {
        if ( !v11 )
        {
          goto LABEL_8;
        }
        if ( !*v9 )
        {
          break;
        }
        *v8++ = *v9++;
        --v11;
        ++v12;
        --v10;
      }
      while ( v10 );
      if ( v10 )
      {
LABEL_8:
        *v8 = 0;
        goto LABEL_9;
      }
      --v12;
      *(v8 - 1) = 0;
LABEL_9:
      v13 = 534 - 2 * (266 - v12);
    }
    else
    {
      *v8 = 0;
      v13 = 2;
    }
    if ( RtlGetCurrentServiceSessionId() )
    {
      v14 = (unsigned __int8 *)NtCurrentPeb()->SharedData + 554;
    }
    else
    {
      v14 = (_BYTE *)(&SharedUserData + 900);
    }
    NtTraceEvent((HANDLE)*v14, 0x402u, v13 + 16, v7);
    LODWORD(Heap_0) = RtlFreeHeap_0(NtCurrentPeb()->ProcessHeap, 0, v7);
    if ( (a1 & 0x100) != 0 )
    {
      DestinationString_8 = 0LL;
      LODWORD(Heap_0) = RtlGetCurrentDirectory_U(0xC78u, Buffer);
      if ( (_DWORD)Heap_0 )
      {
        if ( RtlCreateUnicodeString(&DestinationString_8, Buffer) )
        {
          v4 = (__m128i)DestinationString_8;
        }
        UnicodeStringFromPathElement = LdrpMakeUnicodeStringFromPathElement(*(_QWORD *)(a2 + 16), 1, &v67);
        v15 = UnicodeStringFromPathElement;
        v65 = LdrpMakeUnicodeStringFromPathElement(*(_QWORD *)(a2 + 16), 0, &v69);
        v16 = v65;
        v66 = LdrpMakeUnicodeStringFromPathElement(*(_QWORD *)(a2 + 16), 5, &BaseAddress_8);
        Heap_0 = RtlAllocateHeap_0(NtCurrentPeb()->ProcessHeap, 0, 0xCA0uLL);
        v72 = Heap_0;
        v17 = _mm_srli_si128(v4, 8).m128i_u64[0];
        v18 = (void *)v17;
        v19 = Heap_0;
        *(_QWORD *)&DestinationString_8.Length = v17;
        if ( Heap_0 )
        {
          Heap_0[3] = 5333;
          v20 = Heap_0 + 18;
          *((_DWORD *)Heap_0 + 8) = a1;
          if ( (unsigned __int16)_mm_cvtsi128_si32(v4) )
          {
            v21 = (_WORD *)v17;
            v22 = 2147483646LL;
            v23 = 0;
            v24 = 1596LL;
            do
            {
              if ( !v22 )
              {
                goto LABEL_29;
              }
              if ( !*v21 )
              {
                break;
              }
              *v20++ = *v21++;
              --v22;
              ++v23;
              --v24;
            }
            while ( v24 );
            if ( v24 )
            {
LABEL_29:
              *v20 = 0;
              goto LABEL_30;
            }
            --v23;
            *(v20 - 1) = 0;
LABEL_30:
            v25 = 3194 - 2 * (1596 - v23);
          }
          else
          {
            *v20 = 0;
            v25 = 2;
          }
          v26 = 3192 - v25;
          v27 = &v19[(unsigned __int64)v25 >> 1];
          v28 = v27 + 18;
          if ( v67.Length )
          {
            v29 = 0;
            v30 = (unsigned __int64)v26 >> 1;
            if ( v26 < 2 )
            {
              if ( v30 )
              {
                *v28 = 0;
              }
            }
            else
            {
              v31 = v67.Buffer;
              v32 = 2147483646LL;
              v33 = (unsigned __int64)v26 >> 1;
              v34 = 0;
              v35 = 0;
              do
              {
                if ( !v32 )
                {
                  break;
                }
                if ( !*v31 )
                {
                  break;
                }
                *v28++ = *v31++;
                --v32;
                ++v35;
                --v33;
              }
              while ( v33 );
              if ( !v33 )
              {
                --v28;
                v34 = -2147483643;
                --v35;
              }
              *v28 = 0;
              if ( (int)(v34 + 0x80000000) < 0 || v34 == -2147483643 )
              {
                v29 = v30 - v35;
              }
            }
            v36 = v26 - 2 * v29 + 2;
          }
          else if ( v26 < 2 )
          {
            v36 = 0;
          }
          else
          {
            v36 = 2;
            *v28 = 0;
          }
          v37 = v25 + v36;
          v38 = v26 - v36;
          v39 = &v27[(unsigned __int64)v36 >> 1];
          v40 = v39 + 18;
          if ( v69.Length )
          {
            v41 = 0;
            v42 = (unsigned __int64)v38 >> 1;
            v43 = 2147483646LL;
            if ( v38 < 2 )
            {
              if ( v42 )
              {
                *v40 = 0;
              }
            }
            else
            {
              v44 = v69.Buffer;
              v45 = 0;
              v46 = 0;
              v47 = 2147483646LL;
              v48 = (unsigned __int64)v38 >> 1;
              do
              {
                if ( !v47 )
                {
                  break;
                }
                if ( *v44 == (_WORD)v71 )
                {
                  break;
                }
                *v40++ = *v44++;
                --v47;
                ++v46;
                --v48;
              }
              while ( v48 );
              if ( !v48 )
              {
                --v40;
                v45 = -2147483643;
                --v46;
              }
              *v40 = 0;
              if ( (int)(v45 + 0x80000000) < 0 || v45 == -2147483643 )
              {
                v41 = v42 - v46;
              }
            }
            v49 = v38 - 2 * v41 + 2;
          }
          else
          {
            if ( v38 < 2 )
            {
              v49 = 0;
            }
            else
            {
              v49 = 2;
              *v40 = 0;
            }
            v43 = 2147483646LL;
          }
          v50 = v49 + v37;
          v51 = v38 - v49;
          v52 = &v39[((unsigned __int64)v49 >> 1) + 18];
          if ( BaseAddress_8.Length )
          {
            v53 = 0;
            v54 = (unsigned __int64)v51 >> 1;
            if ( v51 < 2 )
            {
              if ( v54 )
              {
                *v52 = 0;
              }
            }
            else
            {
              v55 = BaseAddress_8.Buffer;
              v56 = 0;
              v57 = 0;
              v58 = (unsigned __int64)v51 >> 1;
              do
              {
                if ( !v43 )
                {
                  break;
                }
                if ( !*v55 )
                {
                  break;
                }
                *v52++ = *v55++;
                --v43;
                ++v57;
                --v58;
              }
              while ( v58 );
              if ( !v58 )
              {
                --v52;
                v56 = -2147483643;
                --v57;
              }
              *v52 = 0;
              if ( (int)(v56 + 0x80000000) < 0 || v56 == -2147483643 )
              {
                v53 = v54 - v57;
              }
            }
            v59 = v51 - 2 * v53 + 6;
          }
          else if ( v51 < 2 )
          {
            v59 = 4;
          }
          else
          {
            *v52 = 0;
            v59 = 6;
          }
          v60 = v50 + v59;
          if ( RtlGetCurrentServiceSessionId() )
          {
            v61 = (unsigned __int8 *)NtCurrentPeb()->SharedData + 554;
          }
          else
          {
            v61 = (_BYTE *)(&SharedUserData + 900);
          }
          v62 = v72;
          NtTraceEvent((HANDLE)*v61, 0x402u, v60, v72);
          LODWORD(Heap_0) = RtlFreeHeap_0(NtCurrentPeb()->ProcessHeap, 0, v62);
          v18 = *(void **)&DestinationString_8.Length;
          v15 = UnicodeStringFromPathElement;
          v16 = v65;
        }
        if ( v18 )
        {
          LODWORD(Heap_0) = RtlpSysVolFree(v18);
        }
        if ( v15 >= 0 && v67.Buffer )
        {
          LODWORD(Heap_0) = RtlpSysVolFree(v67.Buffer);
        }
        if ( v66 >= 0 && BaseAddress_8.Buffer )
        {
          LODWORD(Heap_0) = RtlpSysVolFree(BaseAddress_8.Buffer);
        }
        if ( v16 >= 0 && v69.Buffer )
        {
          LODWORD(Heap_0) = RtlpSysVolFree(v69.Buffer);
        }
      }
    }
  }
  return (int)Heap_0;
}
