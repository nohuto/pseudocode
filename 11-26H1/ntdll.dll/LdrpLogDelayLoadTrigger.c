/*
 * XREFs of LdrpLogDelayLoadTrigger
 * Callers:
 *     LdrpGetDelayloadExportDll
 * Callees:
 *     __security_check_cookie
 *     NtTraceEvent
 *     RtlAllocateHeap_0
 *     RtlFreeHeap_0
 *     RtlGetCurrentServiceSessionId
 *     sprintf_s
 *     strlen
 */

int __fastcall LdrpLogDelayLoadTrigger(__int64 a1, unsigned int *a2, __int64 a3, __int64 a4)
{
  _DWORD *SharedData; // rcx
  _BYTE *v9; // rcx
  _BYTE *v10; // rsi
  _DWORD *v11; // rcx
  _BYTE *v12; // rcx
  unsigned __int16 v13; // si
  const char *v14; // r13
  size_t v15; // r9
  __int64 v16; // rdx
  __int64 v17; // r8
  int v18; // r9d
  char *v19; // r12
  size_t v20; // rax
  unsigned __int16 v21; // cx
  unsigned int v22; // r15d
  struct _PEB *Heap_0; // rax
  struct _PEB *v24; // r10
  _WORD *v25; // r8
  unsigned int v26; // esi
  __int64 v27; // r9
  unsigned __int64 v28; // rbx
  _WORD *v29; // rdx
  __int64 v30; // rax
  unsigned __int64 v31; // r10
  int v32; // r11d
  int v33; // ebx
  int v34; // ecx
  unsigned int v35; // edx
  unsigned int v36; // r15d
  unsigned __int8 *v37; // rbx
  _WORD *v38; // rcx
  unsigned __int64 v39; // r11
  _WORD *v40; // rdx
  unsigned __int64 v41; // r8
  int v42; // r10d
  int v43; // r11d
  int v44; // edx
  unsigned int v45; // r15d
  char *v46; // r8
  unsigned int v47; // r11d
  __int64 v48; // rdx
  __m128i v49; // xmm0
  __int64 v50; // rax
  __m128i v51; // xmm0
  __int64 v52; // rax
  __m128i v53; // xmm0
  __int64 v54; // rax
  __m128i v55; // xmm0
  __m128i v56; // xmm0
  __int64 v57; // rdx
  char *v58; // r8
  __m128i v59; // xmm0
  __int64 v60; // rax
  __m128i v61; // xmm0
  __int64 v62; // rax
  __m128i v63; // xmm0
  __int64 v64; // rax
  __m128i v65; // xmm0
  __m128i v66; // xmm0
  _DWORD *v67; // rcx
  unsigned __int8 *v68; // rcx
  _BYTE *v69; // rcx
  int v71; // [rsp+20h] [rbp-98h]
  int v72; // [rsp+24h] [rbp-94h]
  unsigned int v73; // [rsp+28h] [rbp-90h]
  struct _PEB *Fields; // [rsp+30h] [rbp-88h]
  unsigned __int16 v75; // [rsp+40h] [rbp-78h]
  unsigned __int16 v76; // [rsp+48h] [rbp-70h]
  char Buffer[16]; // [rsp+50h] [rbp-68h] BYREF

  SharedData = NtCurrentPeb()->SharedData;
  if ( SharedData && *SharedData )
  {
    v9 = (char *)NtCurrentPeb()->SharedData + 554;
  }
  else
  {
    v9 = (_BYTE *)(&SharedUserData + 900);
  }
  v10 = (_BYTE *)(&SharedUserData + 901);
  if ( !*v9
    || ((v11 = NtCurrentPeb()->SharedData) == 0LL || !*v11
      ? (v12 = (_BYTE *)(&SharedUserData + 901))
      : (v12 = (char *)NtCurrentPeb()->SharedData + 555),
        (*v12 & 0x10) == 0) )
  {
    LODWORD(Heap_0) = RtlGetCurrentServiceSessionId();
    if ( (_DWORD)Heap_0 )
    {
      Heap_0 = NtCurrentPeb();
      v69 = (char *)Heap_0->SharedData + 554;
    }
    else
    {
      v69 = (_BYTE *)(&SharedUserData + 900);
    }
    if ( !*v69 )
    {
      return (int)Heap_0;
    }
    Heap_0 = NtCurrentPeb();
    if ( (Heap_0->TracingFlags & 4) == 0 )
    {
      return (int)Heap_0;
    }
    LODWORD(Heap_0) = RtlGetCurrentServiceSessionId();
    if ( (_DWORD)Heap_0 )
    {
      Heap_0 = NtCurrentPeb();
      v10 = (char *)Heap_0->SharedData + 555;
    }
    if ( (*v10 & 0x20) == 0 )
    {
      return (int)Heap_0;
    }
  }
  v13 = 0;
  v14 = (const char *)(*(_QWORD *)(a1 + 48) + a2[1]);
  if ( v14 )
  {
    v15 = strlen(v14);
    if ( v15 >= 0xFFFF )
    {
      LOWORD(v15) = -2;
    }
    v75 = v15;
    v13 = v15;
  }
  else
  {
    v75 = 0;
  }
  v16 = *(_QWORD *)(a1 + 48);
  v17 = *(_QWORD *)(a2[4] + v16 + ((a4 - a2[3] - v16) & 0xFFFFFFFFFFFFFFF8uLL));
  if ( v17 < 0 )
  {
    v18 = (unsigned __int16)v17;
  }
  else
  {
    v18 = 0;
    v19 = (char *)(v17 + v16 + 2);
    if ( v19 )
    {
      goto LABEL_14;
    }
  }
  sprintf_s(Buffer, 0xCuLL, "#%u", v18);
  v19 = Buffer;
LABEL_14:
  if ( v19 )
  {
    v20 = strlen(v19);
    if ( v20 >= 0xFFFF )
    {
      LOWORD(v20) = -2;
    }
    v21 = v20;
  }
  else
  {
    LOWORD(v20) = 0;
    v21 = 0;
  }
  v76 = v20;
  v72 = v21;
  v22 = *(unsigned __int16 *)(a1 + 72) + 8 + *(unsigned __int16 *)(a3 + 72) + 2 * (v13 + v21);
  Heap_0 = (struct _PEB *)RtlAllocateHeap_0(NtCurrentPeb()->ProcessHeap, NtdllBaseTag + 1572864, v22 + 36);
  Fields = Heap_0;
  v24 = Heap_0;
  if ( Heap_0 )
  {
    v73 = v22;
    v71 = v13 + 1;
    v25 = (_WORD *)&Heap_0->ProcessParameters + 2;
    *(_WORD *)&Heap_0->Padding0[2] = 5334;
    v26 = 2;
    LODWORD(Heap_0->ProcessParameters) = 3;
    v27 = 2147483646LL;
    if ( a1 == -72 || !*(_WORD *)(a1 + 72) )
    {
      if ( v22 < 2 )
      {
        v35 = 0;
      }
      else
      {
        v35 = 2;
        *v25 = 0;
      }
    }
    else
    {
      v28 = (unsigned __int64)v22 >> 1;
      if ( v22 < 2 )
      {
        v34 = 0;
        if ( v28 )
        {
          *v25 = 0;
        }
      }
      else
      {
        v29 = *(_WORD **)(a1 + 80);
        v30 = 2147483646LL;
        v31 = (unsigned __int64)v22 >> 1;
        v32 = 0;
        while ( v30 && *v29 )
        {
          *v25++ = *v29++;
          --v30;
          ++v32;
          if ( !--v31 )
          {
            goto LABEL_28;
          }
        }
        if ( !v31 )
        {
LABEL_28:
          *(v25 - 1) = 0;
          v33 = v28 - (v32 - 1);
          goto LABEL_29;
        }
        *v25 = 0;
        v33 = v28 - v32;
LABEL_29:
        v24 = Fields;
        v34 = v33;
      }
      v35 = v22 - 2 * v34 + 2;
    }
    v36 = v22 - v35;
    v37 = &v24->InheritedAddressSpace + v35;
    v38 = v37 + 36;
    if ( a3 == -72 || !*(_WORD *)(a3 + 72) )
    {
      if ( v36 < 2 )
      {
        v26 = 0;
      }
      else
      {
        *v38 = 0;
      }
    }
    else
    {
      v39 = (unsigned __int64)v36 >> 1;
      if ( v36 < 2 )
      {
        v44 = 0;
        if ( v39 )
        {
          *v38 = 0;
        }
      }
      else
      {
        v40 = *(_WORD **)(a3 + 80);
        v41 = (unsigned __int64)v36 >> 1;
        v42 = 0;
        while ( v27 && *v40 )
        {
          *v38++ = *v40++;
          --v27;
          ++v42;
          if ( !--v41 )
          {
            goto LABEL_40;
          }
        }
        if ( !v41 )
        {
LABEL_40:
          *(v38 - 1) = 0;
          v43 = v39 - (v42 - 1);
          goto LABEL_41;
        }
        *v38 = 0;
        v43 = v39 - v42;
LABEL_41:
        v44 = v43;
      }
      v26 = v36 - 2 * v44 + 2;
    }
    v45 = v36 - v26;
    v46 = (char *)&v37[v26];
    v47 = 0;
    if ( 2 * v71 <= v45 )
    {
      v48 = 0LL;
      v47 = 2 * v71;
      if ( v75 )
      {
        if ( v75 < 4u || v46 + 36 <= &v14[v75 - 1] && &v46[2 * v75 + 34] >= v14 )
        {
          goto LABEL_104;
        }
        if ( v75 < 0x20u )
        {
          goto LABEL_105;
        }
        do
        {
          v49 = _mm_loadl_epi64((const __m128i *)&v14[v48]);
          v50 = (unsigned int)(v48 + 8);
          *(__m128i *)&v46[2 * v48 + 36] = _mm_srai_epi16(_mm_unpacklo_epi8(v49, v49), 8u);
          v51 = _mm_loadl_epi64((const __m128i *)&v14[v50]);
          *(__m128i *)&v46[2 * v50 + 36] = _mm_srai_epi16(_mm_unpacklo_epi8(v51, v51), 8u);
          v52 = (unsigned int)(v48 + 16);
          v53 = _mm_loadl_epi64((const __m128i *)&v14[v52]);
          *(__m128i *)&v46[2 * v52 + 36] = _mm_srai_epi16(_mm_unpacklo_epi8(v53, v53), 8u);
          v54 = (unsigned int)(v48 + 24);
          v48 = (unsigned int)(v48 + 32);
          v55 = _mm_loadl_epi64((const __m128i *)&v14[v54]);
          *(__m128i *)&v46[2 * v54 + 36] = _mm_srai_epi16(_mm_unpacklo_epi8(v55, v55), 8u);
        }
        while ( (unsigned int)v48 < (v75 & 0xFFE0u) );
        if ( (v75 & 0x1C) != 0 )
        {
LABEL_105:
          do
          {
            v56 = _mm_cvtsi32_si128(*(_DWORD *)&v14[v48]);
            *(_QWORD *)&v46[2 * v48 + 36] = _mm_srai_epi16(_mm_unpacklo_epi8(v56, v56), 8u).m128i_u64[0];
            v48 = (unsigned int)(v48 + 4);
          }
          while ( (unsigned int)v48 < (v75 & 0xFFFCu) );
        }
        if ( (unsigned int)v48 < v75 )
        {
LABEL_104:
          do
          {
            *(_WORD *)&v46[2 * v48 + 36] = v14[v48];
            v48 = (unsigned int)(v48 + 1);
          }
          while ( (unsigned int)v48 < v75 );
        }
      }
      *(_WORD *)&v46[2 * v48 + 36] = 0;
    }
    if ( 2 * v72 + 2 <= v45 - v47 )
    {
      v57 = 0LL;
      v58 = &v46[v47];
      if ( v76 )
      {
        if ( v76 < 4u || v58 + 36 <= &v19[v76 - 1] && &v58[2 * v76 + 34] >= v19 )
        {
          goto LABEL_106;
        }
        if ( v76 < 0x20u )
        {
          goto LABEL_107;
        }
        do
        {
          v59 = _mm_loadl_epi64((const __m128i *)&v19[v57]);
          v60 = (unsigned int)(v57 + 8);
          *(__m128i *)&v58[2 * v57 + 36] = _mm_srai_epi16(_mm_unpacklo_epi8(v59, v59), 8u);
          v61 = _mm_loadl_epi64((const __m128i *)&v19[v60]);
          *(__m128i *)&v58[2 * v60 + 36] = _mm_srai_epi16(_mm_unpacklo_epi8(v61, v61), 8u);
          v62 = (unsigned int)(v57 + 16);
          v63 = _mm_loadl_epi64((const __m128i *)&v19[v62]);
          *(__m128i *)&v58[2 * v62 + 36] = _mm_srai_epi16(_mm_unpacklo_epi8(v63, v63), 8u);
          v64 = (unsigned int)(v57 + 24);
          v57 = (unsigned int)(v57 + 32);
          v65 = _mm_loadl_epi64((const __m128i *)&v19[v64]);
          *(__m128i *)&v58[2 * v64 + 36] = _mm_srai_epi16(_mm_unpacklo_epi8(v65, v65), 8u);
        }
        while ( (unsigned int)v57 < (v76 & 0xFFE0u) );
        if ( (v76 & 0x1C) != 0 )
        {
LABEL_107:
          do
          {
            v66 = _mm_cvtsi32_si128(*(_DWORD *)&v19[v57]);
            *(_QWORD *)&v58[2 * v57 + 36] = _mm_srai_epi16(_mm_unpacklo_epi8(v66, v66), 8u).m128i_u64[0];
            v57 = (unsigned int)(v57 + 4);
          }
          while ( (unsigned int)v57 < (v76 & 0xFFFCu) );
        }
        if ( (unsigned int)v57 < v76 )
        {
LABEL_106:
          do
          {
            *(_WORD *)&v58[2 * v57 + 36] = v19[v57];
            v57 = (unsigned int)(v57 + 1);
          }
          while ( (unsigned int)v57 < v76 );
        }
      }
      *(_WORD *)&v58[2 * v57 + 36] = 0;
    }
    v67 = NtCurrentPeb()->SharedData;
    if ( v67 && *v67 )
    {
      v68 = (unsigned __int8 *)NtCurrentPeb()->SharedData + 554;
    }
    else
    {
      v68 = (_BYTE *)(&SharedUserData + 900);
    }
    NtTraceEvent((HANDLE)*v68, 0x402u, v73 + 4, Fields);
    LODWORD(Heap_0) = RtlFreeHeap_0(NtCurrentPeb()->ProcessHeap, 0, Fields);
  }
  return (int)Heap_0;
}
