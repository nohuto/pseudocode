/*
 * XREFs of LocalGetConditionForString
 * Callers:
 *     LocalGetAclForString
 * Callees:
 *     __security_check_cookie
 *     AppendCondition
 *     FreeOperandValue
 *     GetConditionToken
 *     GetOperandValue
 *     GetOperatorIndexByToken
 *     IsValueSizeFixed
 *     iswspace
 *     memmove
 *     RtlULongLongToULong
 *     SddlpAlloc
 *     SddlpFree
 */

__int64 __fastcall LocalGetConditionForString(wchar_t *a1, wchar_t **a2, const void **a3, unsigned int *a4)
{
  unsigned int appended; // ebx
  const void **v6; // rdi
  wchar_t *v7; // r12
  __int64 v8; // rax
  unsigned int v9; // eax
  unsigned int *v10; // r9
  _DWORD *v11; // rax
  int v12; // esi
  unsigned int v13; // edi
  int v14; // r13d
  unsigned int v15; // r15d
  char ConditionToken; // al
  _QWORD *v17; // r9
  unsigned int v18; // eax
  int v19; // eax
  __int64 v20; // r11
  char v21; // r13
  char v22; // r10
  int i; // r9d
  int v24; // r12d
  int j; // r9d
  int v26; // eax
  int v27; // r9d
  bool v28; // zf
  char v29; // r10
  char v30; // r12
  __int64 v31; // rdi
  int v33; // eax
  int v34; // r9d
  __int64 v35; // rcx
  __int64 v36; // r9
  char v37; // cl
  __int64 v38; // rax
  int OperatorIndexByToken; // eax
  char v40; // r10
  __int64 v41; // rdi
  const void **v42; // rax
  _BYTE *v43; // rax
  PVOID v44; // rax
  const void *v45; // rbx
  PVOID v46; // rbx
  char v47; // cl
  char v48; // cl
  char v49; // [rsp+50h] [rbp-B0h]
  char v50; // [rsp+51h] [rbp-AFh]
  char v51[6]; // [rsp+52h] [rbp-AEh] BYREF
  const void **v52; // [rsp+58h] [rbp-A8h]
  bool v53; // [rsp+60h] [rbp-A0h]
  unsigned int v54; // [rsp+64h] [rbp-9Ch] BYREF
  int v55; // [rsp+68h] [rbp-98h]
  unsigned int v56; // [rsp+6Ch] [rbp-94h] BYREF
  _QWORD *v57; // [rsp+70h] [rbp-90h] BYREF
  wchar_t *v58; // [rsp+78h] [rbp-88h]
  wchar_t **v59; // [rsp+80h] [rbp-80h]
  _BYTE v60[257]; // [rsp+8Fh] [rbp-71h]

  appended = 0;
  v52 = a3;
  v59 = a2;
  v58 = a1;
  v6 = a3;
  v49 = 0;
  v56 = 0;
  v7 = a1;
  v57 = 0LL;
  if ( a1 && a2 && a3 && a4 )
  {
    *a3 = 0LL;
    v8 = -1LL;
    *a4 = 0;
    do
    {
      ++v8;
    }
    while ( a1[v8] );
    if ( (unsigned int)v8 < 3 || *a1 != 40 )
    {
      appended = 1336;
      goto LABEL_109;
    }
    v9 = v8 + 1;
    if ( v9 )
    {
      *a4 = v9;
      if ( RtlULongLongToULong(2LL * v9, a4) >= 0 )
      {
        v11 = SddlpAlloc(*v10);
        *v6 = v11;
        if ( !v11 )
        {
          appended = 8;
          goto LABEL_66;
        }
        *v11 = 2020897377;
        v12 = 0;
        v55 = 0;
        v13 = 0;
        v53 = 0;
        v14 = 0;
        v50 = 0;
        v15 = 4;
        v54 = 4;
        while ( 1 )
        {
          if ( !*v7 )
          {
LABEL_74:
            v6 = v52;
            while ( v12 )
            {
              v51[0] = v60[v12--];
              if ( v51[0] == -2 )
              {
                appended = 1336;
                break;
              }
              appended = AppendCondition(v6, a4, &v54, v51, 1u);
              if ( appended )
              {
                goto LABEL_66;
              }
            }
            *a4 = v54;
            *v59 = v7;
            goto LABEL_66;
          }
          if ( iswspace(*v7) )
          {
            ++v7;
          }
          else
          {
            if ( v12 == 255 )
            {
              appended = 1001;
              goto LABEL_65;
            }
            ConditionToken = GetConditionToken(v7, &v56);
            v51[0] = ConditionToken;
            if ( ConditionToken )
            {
              if ( ConditionToken == -2 )
              {
                if ( (v13 & 0xFFFFFFFC) != 0 || v13 == 2 )
                {
                  goto LABEL_93;
                }
                v38 = v12;
                v13 = 1;
                ++v12;
                v60[v38 + 1] = -2;
              }
              else
              {
                if ( ConditionToken == -1 )
                {
                  if ( v12 && v13 != 3 )
                  {
                    v28 = v13 == 1;
                    v6 = v52;
                    if ( !v28 )
                    {
                      v29 = v49;
                      v30 = v60[v12];
                      v53 = v30 == -2;
                      while ( v12 )
                      {
                        v29 = v60[v12--];
                        v49 = v29;
                        if ( v29 == -2 )
                        {
                          goto LABEL_72;
                        }
                        v31 = v15++;
                        if ( v15 < (unsigned int)v31 )
                        {
LABEL_64:
                          appended = 534;
                          goto LABEL_65;
                        }
                        if ( v15 > *a4 )
                        {
                          v44 = SddlpAlloc(v15);
                          v45 = v44;
                          if ( !v44 )
                          {
LABEL_141:
                            appended = 8;
                            goto LABEL_65;
                          }
                          memmove(v44, *v52, *a4);
                          SddlpFree((void *)*v52);
                          v29 = v49;
                          *v52 = v45;
                          *a4 = v15;
                        }
                        v35 = v31;
                        v54 = v15;
                        v6 = v52;
                        *((_BYTE *)*v52 + v35) = v29;
                        appended = 0;
                      }
                      if ( v29 != -2 )
                      {
                        goto LABEL_117;
                      }
LABEL_72:
                      if ( !v12 )
                      {
                        v7 = &v58[v56];
                        goto LABEL_74;
                      }
                      OperatorIndexByToken = GetOperatorIndexByToken(v60[v12]);
                      if ( OperatorIndexByToken == -1
                        || v30 == -2
                        || !*((_BYTE *)&Operators + 24 * OperatorIndexByToken + 19)
                        || *((_BYTE *)&Operators + 24 * OperatorIndexByToken + 8) == 0xA2 )
                      {
                        v13 = 2;
                        goto LABEL_49;
                      }
                    }
LABEL_117:
                    appended = 1336;
LABEL_66:
                    if ( v57 )
                    {
                      FreeOperandValue(v57);
                    }
                    if ( *a4 != 4 && !appended )
                    {
                      return appended;
                    }
LABEL_109:
                    if ( *v6 )
                    {
                      SddlpFree((void *)*v6);
                      *v6 = 0LL;
                      *a4 = 0;
                    }
                    return appended;
                  }
LABEL_93:
                  appended = 1336;
LABEL_65:
                  v6 = v52;
                  goto LABEL_66;
                }
                v19 = GetOperatorIndexByToken(ConditionToken);
                v20 = 3LL * v19;
                if ( v13 != 4 && *((_BYTE *)&Operators + 24 * v19 + 18) && (v13 != 2 || !v53) )
                {
                  goto LABEL_93;
                }
                v21 = (char)(&Operators)[3 * v19 + 1];
                if ( v21 )
                {
                  if ( v13 > 1
                    && (v13 != 3 || *((_BYTE *)&Operators + 24 * (int)GetOperatorIndexByToken(v60[v12]) + 19)) )
                  {
                    goto LABEL_93;
                  }
                }
                v22 = *((_BYTE *)&Operators + 8 * v20 + 19);
                if ( !v22 && (v13 & 0xFFFFFFFC) == 0 && v13 != 2 )
                {
                  goto LABEL_93;
                }
                if ( (unsigned int)(v55 - 4) <= 1 )
                {
                  goto LABEL_93;
                }
                if ( v12 && v22 )
                {
                  for ( i = v12 - 1; i >= 0; i = v34 - 1 )
                  {
                    v33 = GetOperatorIndexByToken(v60[i + 1]);
                    if ( v33 != -1 )
                    {
                      if ( *((_BYTE *)&Operators + 24 * v33 + 19) && *((_BYTE *)&Operators + 24 * v33 + 8) != 0xA2 )
                      {
                        goto LABEL_93;
                      }
                      break;
                    }
                  }
                }
                v24 = *((_DWORD *)&Operators + 2 * v20 + 3);
                if ( v21 || !v22 )
                {
                  v14 = 0;
                  v55 = 0;
                }
                else
                {
                  v14 = 5;
                  v55 = 5;
                }
                while ( v12 )
                {
                  v36 = v12;
                  v37 = v60[v12];
                  if ( v37 == -2
                    || (v49 = v60[v12], v24 > *((_DWORD *)&Operators + 6 * (int)GetOperatorIndexByToken(v37) + 3)) )
                  {
                    ++v12;
                    v60[v36 + 1] = v51[0];
                    break;
                  }
                  v41 = v15++;
                  if ( v15 < (unsigned int)v41 )
                  {
                    goto LABEL_64;
                  }
                  if ( v15 > *a4 )
                  {
                    v46 = SddlpAlloc(v15);
                    if ( !v46 )
                    {
                      goto LABEL_141;
                    }
                    memmove(v46, *v52, *a4);
                    SddlpFree((void *)*v52);
                    v42 = v52;
                    v40 = v49;
                    *v52 = v46;
                    *a4 = v15;
                  }
                  else
                  {
                    v42 = v52;
                  }
                  v43 = *v42;
                  v54 = v15;
                  v43[v41] = v40;
                  --v12;
                  appended = 0;
                }
                v13 = 3;
LABEL_49:
                v7 = v58;
              }
            }
            else
            {
              if ( (v13 & 0xFFFFFFFC) != 0 || v14 == 3 || v13 == 2 )
              {
                goto LABEL_93;
              }
              if ( !v14 )
              {
                if ( v12 )
                {
                  for ( j = v12 - 1; j >= 0; j = v27 - 1 )
                  {
                    v49 = v60[j + 1];
                    v26 = GetOperatorIndexByToken(v49);
                    if ( v26 != -1 )
                    {
                      v47 = *((_BYTE *)&Operators + 24 * v26 + 8);
                      if ( (unsigned __int8)(v47 + 119) <= 3u || (unsigned __int8)(v47 + 112) <= 3u )
                      {
                        v14 = 5;
                      }
                      else
                      {
                        v14 = 5;
                        if ( BYTE1((&Operators)[3 * v26 + 1]) )
                        {
                          v14 = 4;
                        }
                      }
                      if ( v47 == -121 || v47 == -115 )
                      {
                        v50 = 1;
                      }
                      goto LABEL_21;
                    }
                  }
                }
                v14 = 4;
              }
LABEL_21:
              appended = GetOperandValue(v7, v14 == 4, 0, (__int64 *)&v57, &v56, 0, 0, 0, 0);
              if ( appended )
              {
                goto LABEL_65;
              }
              if ( v50 )
              {
                v48 = *((_BYTE *)v57 + 1);
                if ( ((v48 + 7) & 0xFD) == 0 )
                {
                  goto LABEL_93;
                }
                v50 = 0;
                if ( v48 == -4 )
                {
                  goto LABEL_93;
                }
              }
              else
              {
                v50 = 0;
              }
              v6 = v52;
              appended = AppendCondition(v52, a4, &v54, (char *)v57 + 1, 1u);
              if ( appended )
              {
                goto LABEL_66;
              }
              if ( !IsValueSizeFixed(*((_BYTE *)v57 + 1)) )
              {
                appended = AppendCondition(v52, a4, &v54, (char *)v17 + 4, 4u);
                if ( appended )
                {
                  goto LABEL_66;
                }
                v17 = v57;
              }
              v18 = *((_DWORD *)v17 + 1);
              if ( v18 )
              {
                appended = AppendCondition(v52, a4, &v54, (const void *)v17[1], v18);
                if ( appended )
                {
                  goto LABEL_66;
                }
                v17 = v57;
              }
              v13 = v14;
              FreeOperandValue(v17);
              v14 = 3;
              v57 = 0LL;
              v15 = v54;
              v55 = 3;
            }
            v7 += v56;
          }
          v58 = v7;
        }
      }
    }
    else
    {
      *a4 = -1;
    }
    appended = 534;
    goto LABEL_66;
  }
  return 87LL;
}
