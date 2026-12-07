/*
 * XREFs of SepAdtAuditThisEventByCategoryWithContext
 * Callers:
 *     SeAuditingAnyFileEventsWithContextEx
 *     SeAuditingFileEventsWithContextEx
 *     SepAdtAuditThisEventWithContext
 * Callees:
 *     SeCaptureSubjectContext
 *     SepAuditFailed
 *     SeReleaseSubjectContext
 */

char __fastcall SepAdtAuditThisEventByCategoryWithContext(
        unsigned int a1,
        int a2,
        struct _SECURITY_SUBJECT_CONTEXT *a3)
{
  __int64 v3; // rsi
  char v5; // di
  char v6; // bl
  struct _SECURITY_SUBJECT_CONTEXT *p_SubjectContext; // r15
  _BYTE *ClientToken; // rax
  _BYTE *v10; // rcx
  unsigned int v11; // edx
  __int16 v12; // r12
  __int16 v13; // r13
  int v14; // r9d
  unsigned int v15; // r11d
  int v16; // r8d
  __int64 v17; // r8
  int v18; // eax
  __m128i v19; // xmm3
  __m128i v20; // xmm2
  __m128i v21; // xmm1
  __int64 v22; // rax
  __m128i v23; // xmm2
  __m128i v24; // xmm2
  struct _SECURITY_SUBJECT_CONTEXT SubjectContext; // [rsp+20h] [rbp-48h] BYREF
  _BYTE *v26; // [rsp+88h] [rbp+20h]

  v3 = a1;
  v5 = a2;
  memset(&SubjectContext, 0, sizeof(SubjectContext));
  if ( !SeAuditingStateByCategory[a1] )
  {
    return 0;
  }
  if ( (SeAuditingStateByCategory[a1] & a2) != 0 )
  {
    return 1;
  }
  v6 = 0;
  if ( SepTokenPolicyCounterByCategory[a1] )
  {
    if ( a3 )
    {
      p_SubjectContext = a3;
    }
    else
    {
      p_SubjectContext = &SubjectContext;
      SeCaptureSubjectContext(&SubjectContext);
    }
    ClientToken = p_SubjectContext->ClientToken;
    if ( p_SubjectContext->ClientToken || (ClientToken = p_SubjectContext->PrimaryToken) != 0LL )
    {
      v10 = ClientToken;
      v26 = ClientToken;
      if ( ClientToken[119] == 2 )
      {
        v11 = 0;
        v12 = 0;
        v13 = 0;
        if ( (_DWORD)v3 )
        {
          v17 = 0LL;
          if ( (unsigned int)v3 < 8 )
          {
            goto LABEL_41;
          }
          v19 = 0LL;
          v20 = 0LL;
          do
          {
            v21 = _mm_loadl_epi64((const __m128i *)((char *)&AdtpPerCategoryCount + 2 * v17));
            v22 = (unsigned int)(v17 + 4);
            v17 = (unsigned int)(v17 + 8);
            v19 = _mm_add_epi32(v19, _mm_unpacklo_epi16(v21, (__m128i)0LL));
            v20 = _mm_add_epi32(
                    v20,
                    _mm_unpacklo_epi16(
                      _mm_loadl_epi64((const __m128i *)((char *)&AdtpPerCategoryCount + 2 * v22)),
                      (__m128i)0LL));
          }
          while ( (unsigned int)v17 < ((unsigned int)v3 & 0xFFFFFFF8) );
          v10 = v26;
          v23 = _mm_add_epi32(v20, v19);
          v24 = _mm_add_epi32(v23, _mm_srli_si128(v23, 8));
          v11 = _mm_cvtsi128_si32(_mm_add_epi32(v24, _mm_srli_si128(v24, 4)));
          if ( (unsigned int)v17 < (unsigned int)v3 )
          {
LABEL_41:
            do
            {
              v18 = *((unsigned __int16 *)&AdtpPerCategoryCount + v17);
              v17 = (unsigned int)(v17 + 1);
              v11 += v18;
            }
            while ( (unsigned int)v17 < (unsigned int)v3 );
          }
        }
        v14 = *((unsigned __int16 *)&AdtpPerCategoryCount + v3);
        v15 = v11 + v14;
        while ( v11 < v15 )
        {
          v16 = (unsigned __int8)v10[((unsigned __int64)v11 >> 1) + 88] >> (4 * (v11 & 1));
          if ( (v16 & 1) != 0 )
          {
            if ( (v5 & 2) != 0 )
            {
              goto LABEL_31;
            }
            ++v13;
          }
          if ( (v16 & 4) != 0 )
          {
            if ( (v5 & 0x20) != 0 )
            {
              goto LABEL_31;
            }
            ++v12;
          }
          v10 = v26;
          ++v11;
        }
        if ( (v5 & 1) != 0 && v13 == (_WORD)v14 || (v5 & 0x10) != 0 && v12 == (_WORD)v14 )
        {
LABEL_31:
          v6 = 1;
        }
      }
    }
    else
    {
      SepAuditFailed(-1073741700);
    }
    if ( !a3 )
    {
      SeReleaseSubjectContext(p_SubjectContext);
    }
  }
  return v6;
}
