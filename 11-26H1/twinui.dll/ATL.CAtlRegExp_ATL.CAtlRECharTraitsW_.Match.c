/*
 * XREFs of ?Match@?$CAtlRegExp@VCAtlRECharTraitsW@ATL@@@ATL@@QEAAHPEBGPEAV?$CAtlREMatchContext@VCAtlRECharTraitsW@ATL@@@2@PEAPEBG@Z
 * Callers:
 *     ?IsPropertyStringValueRegExMatch@@YA_NPEAUIUIAutomationElement@@HPEBGW4PropertyConditionFlags@@@Z
 * Callees:
 *     ??A?$CAtlArray@UINSTRUCTION@?$CAtlRegExp@VCAtlRECharTraitsW@ATL@@@ATL@@V?$CElementTraits@UINSTRUCTION@?$CAtlRegExp@VCAtlRECharTraitsW@ATL@@@ATL@@@3@@ATL@@QEAAAEAUINSTRUCTION@?$CAtlRegExp@VCAtlRECharTraitsW@ATL@@@1@_K@Z
 *     ?AtlCrtErrorCheck@ATL@@YAHH@Z
 *     ?FixupMatchContext@?$CAtlRegExp@VCAtlRECharTraitsW@ATL@@@ATL@@IEAAXPEAV?$CAtlREMatchContext@VCAtlRECharTraitsW@ATL@@@2@PEBG1@Z
 *     ?Initialize@?$CAtlREMatchContext@VCAtlRECharTraitsW@ATL@@@ATL@@IEAAHII@Z
 *     ?Pop@?$CAtlREMatchContext@VCAtlRECharTraitsW@ATL@@@ATL@@IEAAPEAXXZ
 *     ?Push@?$CAtlREMatchContext@VCAtlRECharTraitsW@ATL@@@ATL@@IEAAHPEAX@Z
 *     memcpy_s_0
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::Match(unsigned int *a1, __int64 a2, __int64 a3)
{
  wchar_t *v4; // rdi
  unsigned int *v5; // rsi
  wchar_t *v6; // r13
  __int64 v7; // rax
  size_t v8; // rbx
  wchar_t *v9; // rax
  errno_t v10; // eax
  errno_t v11; // eax
  const wchar_t *v12; // r15
  char *v13; // rbx
  _QWORD *v14; // r12
  unsigned __int64 v15; // rbp
  int v16; // ecx
  int v17; // ecx
  int v18; // ecx
  int v19; // ecx
  int v20; // ecx
  int v21; // eax
  __int64 v22; // rbx
  __int64 v23; // rbx
  int v24; // eax
  int v25; // ecx
  int v26; // ecx
  int v27; // ecx
  int v28; // ecx
  int v29; // ecx
  __int64 v30; // rax
  unsigned __int64 v31; // rbx
  unsigned __int64 v32; // rbx
  unsigned __int64 i; // rbp
  int v34; // ecx
  int v35; // ecx
  int v36; // ecx
  int v37; // ecx
  int v38; // ecx
  __int64 v39; // rbx
  __int64 v40; // rbx
  __int64 v41; // rdi
  __int64 v42; // rbx
  __int64 v43; // rbx
  __int64 v44; // rdi
  __int64 v45; // rbx
  __int64 v46; // rbx
  __int64 v47; // rdx
  __int64 v48; // rbx
  int v49; // ecx
  __int64 v50; // rcx
  __int64 v51; // rcx
  int v52; // ecx
  __int64 v53; // rdi
  __int64 v54; // rbx
  __int64 v55; // rdi
  __int64 v56; // rbx
  __int64 v57; // rbx
  __int64 v58; // rax
  __int64 v59; // rbx
  bool v60; // zf
  __int64 v61; // rsi
  __int64 v62; // rdi
  __int64 v63; // rbx
  size_t v64; // rdi
  __int64 v65; // rbx
  __int64 v66; // rax
  int v67; // eax
  __int64 v68; // rsi
  __int64 v69; // rdi
  __int64 v70; // rbx
  __int64 v71; // rdi
  __int64 v72; // rbx
  __int64 v73; // rdi
  __int64 v74; // rbx
  __int64 v75; // rax
  char *v79; // [rsp+78h] [rbp+20h]

  v4 = (wchar_t *)a2;
  v5 = a1;
  if ( !a2 || !a3 )
  {
    return 0LL;
  }
  v6 = (wchar_t *)a2;
  if ( !a1[12] )
  {
    v7 = -1LL;
    do
    {
      ++v7;
    }
    while ( *(_WORD *)(a2 + 2 * v7) );
    v8 = 2 * (int)v7 + 2;
    v9 = (wchar_t *)malloc(v8);
    v6 = v9;
    if ( !v9 )
    {
      return 0LL;
    }
    v10 = memcpy_s_0(v9, v8, v4, v8);
    ATL::AtlCrtErrorCheck(v10);
    v11 = _wcslwr_s(v6, (int)(v8 >> 1));
    ATL::AtlCrtErrorCheck(v11);
  }
  if ( !(unsigned int)ATL::CAtlREMatchContext<ATL::CAtlRECharTraitsW>::Initialize(
                        (unsigned int *)a3,
                        (const struct std::nothrow_t *)v5[11],
                        v5[10]) )
  {
    goto LABEL_105;
  }
  v12 = v6;
  v13 = (char *)v6;
  v79 = (char *)v6;
  v14 = v5 + 2;
  while ( 2 )
  {
    v15 = 0LL;
    while ( 1 )
    {
      while ( 1 )
      {
        while ( 1 )
        {
          while ( 1 )
          {
            if ( !v15 )
            {
              *(_QWORD *)(a3 + 8) = v12;
            }
            v16 = *(_DWORD *)ATL::CAtlArray<ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::INSTRUCTION,ATL::CElementTraits<ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::INSTRUCTION>>::operator[](
                               v14,
                               v15);
            if ( v16 > 17 )
            {
              break;
            }
            if ( v16 == 17 )
            {
              goto LABEL_30;
            }
            if ( v16 > 6 )
            {
              v25 = v16 - 7;
              if ( !v25 )
              {
                if ( !*v12 )
                {
                  goto LABEL_30;
                }
                v32 = *(_QWORD *)(ATL::CAtlArray<ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::INSTRUCTION,ATL::CElementTraits<ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::INSTRUCTION>>::operator[](
                                    v14,
                                    v15)
                                + 8);
                for ( i = v15 + 1; i < v32; i += 2LL )
                {
                  if ( (unsigned __int64)*v12 >= *(_QWORD *)(ATL::CAtlArray<ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::INSTRUCTION,ATL::CElementTraits<ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::INSTRUCTION>>::operator[](
                                                               v14,
                                                               i)
                                                           + 8)
                    && (unsigned __int64)*v12 <= *(_QWORD *)(ATL::CAtlArray<ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::INSTRUCTION,ATL::CElementTraits<ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::INSTRUCTION>>::operator[](
                                                               v14,
                                                               i + 1)
                                                           + 8) )
                  {
                    ++v12;
                    v15 = v32;
                    goto LABEL_34;
                  }
                }
LABEL_62:
                v15 = ATL::CAtlREMatchContext<ATL::CAtlRECharTraitsW>::Pop((_QWORD *)a3);
                goto LABEL_34;
              }
              v26 = v25 - 1;
              if ( v26 )
              {
                v27 = v26 - 5;
                if ( v27 )
                {
                  v28 = v27 - 1;
                  if ( v28 )
                  {
                    v29 = v28 - 1;
                    if ( !v29 )
                    {
                      v12 = (const wchar_t *)ATL::CAtlREMatchContext<ATL::CAtlRECharTraitsW>::Pop((_QWORD *)a3);
                      goto LABEL_28;
                    }
                    if ( v29 == 1 )
                    {
                      ATL::CAtlREMatchContext<ATL::CAtlRECharTraitsW>::Push((_QWORD *)a3, v15 + 1);
                      v30 = ATL::CAtlArray<ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::INSTRUCTION,ATL::CElementTraits<ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::INSTRUCTION>>::operator[](
                              v14,
                              v15);
                      goto LABEL_45;
                    }
                  }
                  else
                  {
                    ATL::CAtlREMatchContext<ATL::CAtlRECharTraitsW>::Push((_QWORD *)a3, (__int64)v12);
LABEL_28:
                    ++v15;
                  }
                }
                else
                {
                  v30 = ATL::CAtlArray<ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::INSTRUCTION,ATL::CElementTraits<ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::INSTRUCTION>>::operator[](
                          v14,
                          v15);
LABEL_45:
                  v15 = *(_QWORD *)(v30 + 8);
                }
              }
              else
              {
                if ( !*v12 )
                {
                  goto LABEL_30;
                }
                v31 = *(_QWORD *)(ATL::CAtlArray<ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::INSTRUCTION,ATL::CElementTraits<ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::INSTRUCTION>>::operator[](
                                    v14,
                                    v15++)
                                + 8);
                while ( v15 < v31 )
                {
                  if ( (unsigned __int64)*v12 >= *(_QWORD *)(ATL::CAtlArray<ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::INSTRUCTION,ATL::CElementTraits<ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::INSTRUCTION>>::operator[](
                                                               v14,
                                                               v15)
                                                           + 8)
                    && (unsigned __int64)*v12 <= *(_QWORD *)(ATL::CAtlArray<ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::INSTRUCTION,ATL::CElementTraits<ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::INSTRUCTION>>::operator[](
                                                               v14,
                                                               v15 + 1)
                                                           + 8) )
                  {
                    goto LABEL_62;
                  }
                  v15 += 2LL;
                }
                ++v12;
LABEL_34:
                v13 = v79;
              }
            }
            else if ( v16 == 6 )
            {
              if ( !*v12 )
              {
                goto LABEL_30;
              }
              v24 = *(unsigned __int16 *)(ATL::CAtlArray<ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::INSTRUCTION,ATL::CElementTraits<ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::INSTRUCTION>>::operator[](
                                            v14,
                                            v15)
                                        + 2 * ((unsigned __int64)*v12 >> 3)
                                        + 16);
              if ( _bittest(&v24, *v12 & 7) )
              {
                goto LABEL_30;
              }
LABEL_37:
              v15 += 3LL;
              ++v12;
            }
            else
            {
              if ( !v16 )
              {
                goto LABEL_28;
              }
              v17 = v16 - 1;
              if ( !v17 )
              {
                v23 = *(_QWORD *)(a3 + 32);
                *(_QWORD *)(v23
                          + 16LL
                          * *(_QWORD *)(ATL::CAtlArray<ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::INSTRUCTION,ATL::CElementTraits<ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::INSTRUCTION>>::operator[](
                                          v14,
                                          v15)
                                      + 8)) = v12;
                goto LABEL_33;
              }
              v18 = v17 - 1;
              if ( !v18 )
              {
                v22 = *(_QWORD *)(a3 + 32);
                *(_QWORD *)(v22
                          + 16LL
                          * *(_QWORD *)(ATL::CAtlArray<ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::INSTRUCTION,ATL::CElementTraits<ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::INSTRUCTION>>::operator[](
                                          v14,
                                          v15)
                                      + 8)
                          + 8) = v12;
LABEL_33:
                ++v15;
                goto LABEL_34;
              }
              v19 = v18 - 1;
              if ( !v19 )
              {
                if ( *(_QWORD *)(ATL::CAtlArray<ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::INSTRUCTION,ATL::CElementTraits<ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::INSTRUCTION>>::operator[](
                                   v14,
                                   v15)
                               + 8) != *v12 )
                {
                  goto LABEL_30;
                }
                goto LABEL_27;
              }
              v20 = v19 - 1;
              if ( !v20 )
              {
                if ( !*v12 )
                {
                  goto LABEL_30;
                }
LABEL_27:
                ++v12;
                goto LABEL_28;
              }
              if ( v20 == 1 )
              {
                if ( *v12 )
                {
                  v21 = *(unsigned __int16 *)(ATL::CAtlArray<ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::INSTRUCTION,ATL::CElementTraits<ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::INSTRUCTION>>::operator[](
                                                v14,
                                                v15)
                                            + 2 * ((unsigned __int64)*v12 >> 3)
                                            + 16);
                  if ( _bittest(&v21, *v12 & 7) )
                  {
                    goto LABEL_37;
                  }
                }
LABEL_30:
                v15 = ATL::CAtlREMatchContext<ATL::CAtlRECharTraitsW>::Pop((_QWORD *)a3);
              }
            }
          }
          if ( v16 > 26 )
          {
            break;
          }
          if ( v16 == 26 )
          {
            v48 = *(_QWORD *)(a3 + 24);
            if ( v12 != *(const wchar_t **)(v48
                                          + 8LL
                                          * *(_QWORD *)(ATL::CAtlArray<ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::INSTRUCTION,ATL::CElementTraits<ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::INSTRUCTION>>::operator[](
                                                          v14,
                                                          v15)
                                                      + 8)) )
            {
              goto LABEL_33;
            }
            goto LABEL_62;
          }
          v34 = v16 - 20;
          if ( !v34 )
          {
            v46 = *(_QWORD *)(a3 + 24);
            v47 = *(_QWORD *)(v46
                            + 8LL
                            * *(_QWORD *)(ATL::CAtlArray<ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::INSTRUCTION,ATL::CElementTraits<ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::INSTRUCTION>>::operator[](
                                            v14,
                                            v15)
                                        + 8));
LABEL_78:
            ATL::CAtlREMatchContext<ATL::CAtlRECharTraitsW>::Push((_QWORD *)a3, v47);
            goto LABEL_33;
          }
          v35 = v34 - 1;
          if ( !v35 )
          {
            v44 = ATL::CAtlREMatchContext<ATL::CAtlRECharTraitsW>::Pop((_QWORD *)a3);
            v45 = *(_QWORD *)(a3 + 24);
            *(_QWORD *)(v45
                      + 8LL
                      * *(_QWORD *)(ATL::CAtlArray<ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::INSTRUCTION,ATL::CElementTraits<ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::INSTRUCTION>>::operator[](
                                      v14,
                                      v15)
                                  + 8)) = v44;
            goto LABEL_95;
          }
          v36 = v35 - 1;
          if ( !v36 )
          {
            v43 = *(_QWORD *)(a3 + 24);
            *(_QWORD *)(v43
                      + 8LL
                      * *(_QWORD *)(ATL::CAtlArray<ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::INSTRUCTION,ATL::CElementTraits<ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::INSTRUCTION>>::operator[](
                                      v14,
                                      v15)
                                  + 8)) = v12;
            goto LABEL_33;
          }
          v37 = v36 - 1;
          if ( !v37 )
          {
            v41 = *(_QWORD *)(a3 + 72);
            v42 = *(_QWORD *)(a3 + 24);
            *(_QWORD *)(v42
                      + 8LL
                      * *(_QWORD *)(ATL::CAtlArray<ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::INSTRUCTION,ATL::CElementTraits<ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::INSTRUCTION>>::operator[](
                                      v14,
                                      v15)
                                  + 8)) = v41;
            goto LABEL_95;
          }
          v38 = v37 - 1;
          if ( !v38 )
          {
            v40 = *(_QWORD *)(a3 + 24);
            v12 = *(const wchar_t **)(v40
                                    + 8LL
                                    * *(_QWORD *)(ATL::CAtlArray<ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::INSTRUCTION,ATL::CElementTraits<ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::INSTRUCTION>>::operator[](
                                                    v14,
                                                    v15)
                                                + 8));
            goto LABEL_33;
          }
          if ( v38 == 1 )
          {
            v39 = *(_QWORD *)(a3 + 24);
            *(_QWORD *)(a3 + 72) = *(_QWORD *)(v39
                                             + 8LL
                                             * *(_QWORD *)(ATL::CAtlArray<ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::INSTRUCTION,ATL::CElementTraits<ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::INSTRUCTION>>::operator[](
                                                             v14,
                                                             v15)
                                                         + 8));
            goto LABEL_33;
          }
        }
        v49 = v16 - 27;
        if ( v49 )
        {
          break;
        }
        v60 = v5[12] == 0;
        v61 = *(_QWORD *)(a3 + 32);
        if ( v60 )
        {
          v71 = 2LL
              * *(_QWORD *)(ATL::CAtlArray<ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::INSTRUCTION,ATL::CElementTraits<ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::INSTRUCTION>>::operator[](
                              v14,
                              v15)
                          + 8);
          v72 = *(_QWORD *)(a3 + 32);
          v73 = (__int64)(*(_QWORD *)(v61 + 8 * v71 + 8)
                        - *(_QWORD *)(16LL
                                    * *(_QWORD *)(ATL::CAtlArray<ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::INSTRUCTION,ATL::CElementTraits<ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::INSTRUCTION>>::operator[](
                                                    v14,
                                                    v15)
                                                + 8)
                                    + v72)) >> 1;
          v74 = *(_QWORD *)(a3 + 32);
          v75 = ATL::CAtlArray<ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::INSTRUCTION,ATL::CElementTraits<ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::INSTRUCTION>>::operator[](
                  v14,
                  v15);
          v67 = _o__wcsnicmp((__int64)v12, *(_QWORD *)(v74 + 16LL * *(_QWORD *)(v75 + 8)), v73);
        }
        else
        {
          v62 = 2LL
              * *(_QWORD *)(ATL::CAtlArray<ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::INSTRUCTION,ATL::CElementTraits<ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::INSTRUCTION>>::operator[](
                              v14,
                              v15)
                          + 8);
          v63 = *(_QWORD *)(a3 + 32);
          v64 = (__int64)(*(_QWORD *)(v61 + 8 * v62 + 8)
                        - *(_QWORD *)(16LL
                                    * *(_QWORD *)(ATL::CAtlArray<ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::INSTRUCTION,ATL::CElementTraits<ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::INSTRUCTION>>::operator[](
                                                    v14,
                                                    v15)
                                                + 8)
                                    + v63)) >> 1;
          v65 = *(_QWORD *)(a3 + 32);
          v66 = ATL::CAtlArray<ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::INSTRUCTION,ATL::CElementTraits<ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::INSTRUCTION>>::operator[](
                  v14,
                  v15);
          v67 = wcsncmp(v12, *(const wchar_t **)(v65 + 16LL * *(_QWORD *)(v66 + 8)), v64);
        }
        if ( v67 )
        {
          v15 = ATL::CAtlREMatchContext<ATL::CAtlRECharTraitsW>::Pop((_QWORD *)a3);
          v5 = a1;
          goto LABEL_34;
        }
        v68 = *(_QWORD *)(a3 + 32);
        v69 = 2LL
            * *(_QWORD *)(ATL::CAtlArray<ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::INSTRUCTION,ATL::CElementTraits<ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::INSTRUCTION>>::operator[](
                            v14,
                            v15)
                        + 8);
        v70 = *(_QWORD *)(a3 + 32);
        v12 += (__int64)(*(_QWORD *)(v68 + 8 * v69 + 8)
                       - *(_QWORD *)(16LL
                                   * *(_QWORD *)(ATL::CAtlArray<ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::INSTRUCTION,ATL::CElementTraits<ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::INSTRUCTION>>::operator[](
                                                   v14,
                                                   v15)
                                               + 8)
                                   + v70)) >> 1;
        v5 = a1;
LABEL_95:
        ++v15;
        v13 = v79;
      }
      v50 = (unsigned int)(v49 - 1);
      if ( !(_DWORD)v50 )
      {
        goto LABEL_103;
      }
      v50 = (unsigned int)(v50 - 1);
      if ( !(_DWORD)v50 )
      {
        break;
      }
      v51 = (unsigned int)(v50 - 1);
      if ( !(_DWORD)v51 )
      {
        *(_QWORD *)(a3 + 16) = v12;
        if ( !v5[12] )
        {
          ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::FixupMatchContext(v51, a3, a2, (__int64)v6);
        }
        if ( v6 != (wchar_t *)a2 )
        {
          free(v6);
        }
        return 1LL;
      }
      v52 = v51 - 1;
      if ( !v52 )
      {
        v57 = *(_QWORD *)(a3 + 32);
        v58 = ATL::CAtlArray<ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::INSTRUCTION,ATL::CElementTraits<ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::INSTRUCTION>>::operator[](
                v14,
                v15);
        ATL::CAtlREMatchContext<ATL::CAtlRECharTraitsW>::Push(
          (_QWORD *)a3,
          *(_QWORD *)(v57 + 16LL * *(_QWORD *)(v58 + 8)));
        v59 = *(_QWORD *)(a3 + 32);
        v47 = *(_QWORD *)(v59
                        + 16LL
                        * *(_QWORD *)(ATL::CAtlArray<ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::INSTRUCTION,ATL::CElementTraits<ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::INSTRUCTION>>::operator[](
                                        v14,
                                        v15)
                                    + 8)
                        + 8);
        goto LABEL_78;
      }
      if ( v52 == 1 )
      {
        v53 = ATL::CAtlREMatchContext<ATL::CAtlRECharTraitsW>::Pop((_QWORD *)a3);
        v54 = *(_QWORD *)(a3 + 32);
        *(_QWORD *)(v54
                  + 16LL
                  * *(_QWORD *)(ATL::CAtlArray<ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::INSTRUCTION,ATL::CElementTraits<ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::INSTRUCTION>>::operator[](
                                  v14,
                                  v15)
                              + 8)
                  + 8) = v53;
        v55 = ATL::CAtlREMatchContext<ATL::CAtlRECharTraitsW>::Pop((_QWORD *)a3);
        v56 = *(_QWORD *)(a3 + 32);
        *(_QWORD *)(v56
                  + 16LL
                  * *(_QWORD *)(ATL::CAtlArray<ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::INSTRUCTION,ATL::CElementTraits<ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::INSTRUCTION>>::operator[](
                                  v14,
                                  v15)
                              + 8)) = v55;
        goto LABEL_95;
      }
    }
    v12 = (const wchar_t *)(v13 + 2);
    v13 = (char *)v12;
    v79 = (char *)v12;
    if ( *v12 )
    {
      *(_QWORD *)(a3 + 72) = 0LL;
      continue;
    }
    break;
  }
LABEL_103:
  *(_QWORD *)(a3 + 16) = v12;
  v4 = (wchar_t *)a2;
  if ( !v5[12] )
  {
    ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::FixupMatchContext(v50, a3, a2, (__int64)v6);
  }
LABEL_105:
  if ( v6 != v4 )
  {
    free(v6);
  }
  return 0LL;
}
