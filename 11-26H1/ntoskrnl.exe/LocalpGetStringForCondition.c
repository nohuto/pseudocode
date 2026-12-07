/*
 * XREFs of LocalpGetStringForCondition
 * Callers:
 *     LocalGetAceCondition
 * Callees:
 *     __security_check_cookie
 *     _wcsnicmp
 *     EncloseSubCondition
 *     GetOperatorIndexByToken
 *     GetPrintableAttributeName
 *     GetPrintableOperandValue
 *     memset_0
 *     RtlStringCchPrintfW
 *     SddlpAlloc
 *     SddlpFree
 *     ULongAddStringSize
 */

__int64 __fastcall LocalpGetStringForCondition(
        _DWORD *a1,
        unsigned int a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        char a8)
{
  _DWORD *v9; // r15
  int v10; // esi
  wchar_t *v11; // r14
  unsigned int v12; // edx
  unsigned int PrintableAttributeName; // ebx
  __int64 v14; // r12
  char *v15; // r15
  int v16; // edi
  int OperatorIndexByToken; // eax
  __int64 v18; // r9
  unsigned __int64 v19; // r10
  __int64 v20; // rdx
  __int64 v21; // rax
  __int64 v22; // rcx
  __int64 v23; // rcx
  __int64 v24; // rax
  _WORD *v25; // r15
  unsigned __int64 v26; // rax
  unsigned int v27; // eax
  unsigned int v28; // edx
  __int64 v29; // rax
  unsigned __int64 v30; // rax
  unsigned int v31; // eax
  size_t v32; // rdi
  int v33; // edi
  int v34; // r15d
  __int64 v35; // rcx
  int v36; // edi
  int v37; // edi
  int v38; // edi
  int v39; // edi
  int v40; // edi
  int v41; // edi
  int v42; // edi
  wchar_t *v43; // rcx
  wchar_t *v44; // rax
  void **v45; // rdi
  bool v47; // zf
  bool v48; // zf
  int v49; // ecx
  int v50; // eax
  int v51; // ecx
  int v52; // ecx
  int v53; // ecx
  size_t v54; // r15
  NTSTATUS v55; // eax
  __int64 v56; // rdi
  char v57; // al
  wchar_t *v58; // [rsp+40h] [rbp-C0h] BYREF
  unsigned int v59; // [rsp+48h] [rbp-B8h]
  int v60; // [rsp+4Ch] [rbp-B4h] BYREF
  int v61; // [rsp+50h] [rbp-B0h]
  __int64 v62; // [rsp+58h] [rbp-A8h]
  _DWORD *v63; // [rsp+60h] [rbp-A0h]
  __int64 v64; // [rsp+68h] [rbp-98h]
  __int64 v65; // [rsp+70h] [rbp-90h]
  __int64 v66; // [rsp+78h] [rbp-88h]
  _QWORD v67[2]; // [rsp+80h] [rbp-80h]
  _QWORD v68[256]; // [rsp+90h] [rbp-70h] BYREF

  v66 = a5;
  v9 = a1;
  v10 = 0;
  v65 = a6;
  v11 = 0LL;
  v67[0] = a3;
  v59 = a2;
  v63 = a1;
  v64 = a7;
  v58 = 0LL;
  memset_0(v68, 0, sizeof(v68));
  v60 = 0;
  if ( !v9 )
  {
    return 87LL;
  }
  if ( !a3 )
  {
    return 87LL;
  }
  v12 = v59;
  if ( !v59 )
  {
    return 87LL;
  }
  if ( v59 < 6 || *v9 != 2020897377 )
  {
    return 805LL;
  }
  PrintableAttributeName = 0;
  LODWORD(v14) = 4;
  while ( 1 )
  {
    v61 = v14;
    if ( (unsigned int)v14 >= v12 )
    {
      break;
    }
    if ( v10 == 255 )
    {
      PrintableAttributeName = 1001;
      goto LABEL_93;
    }
    v15 = (char *)v9 + (unsigned int)v14;
    v16 = (unsigned __int8)*v15;
    if ( (unsigned __int8)v16 > 0x8Au )
    {
      if ( (unsigned __int8)v16 > 0xF8u )
      {
        if ( v16 != 249 && v16 != 250 && (unsigned int)(v16 - 251) > 1 )
        {
          goto LABEL_68;
        }
      }
      else if ( (_BYTE)v16 != 0xF8 )
      {
        if ( (unsigned __int8)v16 <= 0x91u )
        {
          if ( (_BYTE)v16 != 0x91 )
          {
            v48 = v16 == 139;
            v49 = v16 - 139;
LABEL_96:
            if ( !v48 )
            {
              v51 = v49 - 1;
              if ( v51 )
              {
                v52 = v51 - 1;
                if ( v52 )
                {
                  v53 = v52 - 1;
                  if ( v53 )
                  {
                    if ( (unsigned int)(v53 - 1) > 1 )
                    {
                      goto LABEL_68;
                    }
                  }
                }
              }
            }
          }
        }
        else
        {
          if ( v16 != 146 && v16 != 147 && v16 != 160 && v16 != 161 && (unsigned int)(v16 - 162) > 1 )
          {
            goto LABEL_68;
          }
          if ( (unsigned __int8)(v16 + 96) <= 1u )
          {
            if ( v10 < 2 )
            {
              goto LABEL_68;
            }
            PrintableAttributeName = EncloseSubCondition((void **)&v68[v10 - 1]);
            if ( PrintableAttributeName )
            {
              goto LABEL_91;
            }
            v50 = v10 - 2;
          }
          else
          {
            if ( (_BYTE)v16 != 0xA2 )
            {
              goto LABEL_17;
            }
            if ( v10 < 1 )
            {
              goto LABEL_68;
            }
            v50 = v10 - 1;
          }
          PrintableAttributeName = EncloseSubCondition((void **)&v68[v50]);
          if ( PrintableAttributeName )
          {
            goto LABEL_91;
          }
        }
LABEL_17:
        OperatorIndexByToken = GetOperatorIndexByToken(*v15);
        if ( OperatorIndexByToken < 0 )
        {
          goto LABEL_68;
        }
        v20 = 3LL * OperatorIndexByToken;
        v21 = -1LL;
        v22 = *(_QWORD *)(v18 + 8 * v20);
        v62 = v20;
        do
        {
          ++v21;
        }
        while ( *(_WORD *)(v22 + 2 * v21) );
        v23 = (unsigned int)(2 * v21);
        LODWORD(v58) = 2 * v21;
        if ( *(_BYTE *)(v18 + 8 * v20 + 16) )
        {
          if ( !v10 )
          {
            return 1336;
          }
          v14 = v67[v10 + 1];
          if ( ULongAddStringSize(v23, v14, (ULONG *)&v58) < 0 )
          {
            goto LABEL_29;
          }
          v54 = (unsigned int)((_DWORD)v58 + 8);
          v11 = (wchar_t *)SddlpAlloc(v54);
          if ( !v11 )
          {
LABEL_69:
            PrintableAttributeName = 8;
            goto LABEL_59;
          }
          if ( (_BYTE)v16 == 0xA2 )
          {
            v55 = RtlStringCchPrintfW(v11, v54 >> 1, L"(%ls%ls)", (&Operators)[v62], v14);
          }
          else
          {
            v56 = v62;
            v57 = *((_BYTE *)&Operators + 8 * v62 + 8);
            if ( (v57 == -121 || v57 == -115)
              && (!wcsnicmp((const wchar_t *)v14, L"@USER.", 6uLL)
               || !wcsnicmp((const wchar_t *)v14, L"@DEVICE.", 8uLL)
               || !wcsnicmp((const wchar_t *)v14, L"@TOKEN.", 7uLL)) )
            {
              PrintableAttributeName = 1336;
              goto LABEL_59;
            }
            v55 = RtlStringCchPrintfW(v11, v54 >> 1, L"(%ls %ls)", (&Operators)[v56], v14);
          }
          if ( v55 < 0 )
          {
            goto LABEL_88;
          }
          v33 = v10;
          v34 = -1;
        }
        else
        {
          if ( v10 < 2 )
          {
            goto LABEL_68;
          }
          v24 = -1LL;
          v25 = (_WORD *)v67[v10 + 1];
          do
          {
            ++v24;
          }
          while ( v25[v24] );
          v26 = 2LL * (unsigned int)v24;
          if ( v26 > v19 )
          {
            goto LABEL_29;
          }
          v27 = v23 + v26;
          if ( v27 < (unsigned int)v23 )
          {
            goto LABEL_29;
          }
          v28 = v27;
          v14 = v67[v10];
          v29 = -1LL;
          do
          {
            ++v29;
          }
          while ( *(_WORD *)(v14 + 2 * v29) );
          v30 = 2LL * (unsigned int)v29;
          if ( v30 > v19 || (v31 = v28 + v30, v31 < v28) )
          {
LABEL_29:
            PrintableAttributeName = 534;
            goto LABEL_93;
          }
          v32 = v31 + 10;
          v11 = (wchar_t *)SddlpAlloc(v32);
          if ( !v11 )
          {
            goto LABEL_69;
          }
          if ( RtlStringCchPrintfW(v11, v32 >> 1, L"(%ls %ls %ls)", v14, (&Operators)[v62], v25) < 0 )
          {
LABEL_88:
            PrintableAttributeName = 50;
            goto LABEL_59;
          }
          SddlpFree(v25);
          v33 = v10 - 1;
          v34 = -2;
        }
        SddlpFree((void *)v14);
        LODWORD(v14) = v61;
        v35 = v34 + v10;
        v10 = v33;
        v60 = 1;
        v68[v35] = v11;
        v11 = 0LL;
        v58 = 0LL;
LABEL_35:
        v12 = v59;
        goto LABEL_36;
      }
      v11 = 0LL;
      PrintableAttributeName = GetPrintableAttributeName((__int64)v15, v12 - (unsigned int)v14, v16, &v58, &v60);
      if ( PrintableAttributeName )
      {
LABEL_89:
        v11 = v58;
        goto LABEL_59;
      }
      v44 = v58;
      v58 = 0LL;
      v68[v10] = v44;
LABEL_50:
      ++v10;
      goto LABEL_35;
    }
    if ( (_BYTE)v16 == 0x8A )
    {
      goto LABEL_17;
    }
    if ( (unsigned __int8)v16 > 0x80u )
    {
      if ( v16 != 129 && v16 != 130 && v16 != 131 )
      {
        v49 = v16 - 132;
        v48 = v16 == 132;
        goto LABEL_96;
      }
      goto LABEL_17;
    }
    if ( (_BYTE)v16 == 0x80 )
    {
      goto LABEL_17;
    }
    if ( *v15 )
    {
      v36 = v16 - 1;
      if ( v36 )
      {
        v37 = v36 - 1;
        if ( v37 )
        {
          v38 = v37 - 1;
          if ( v38 )
          {
            v39 = v38 - 1;
            if ( v39 )
            {
              v40 = v39 - 12;
              if ( v40 )
              {
                v41 = v40 - 8;
                if ( v41 )
                {
                  v42 = v41 - 56;
                  if ( v42 )
                  {
                    if ( v42 != 1 )
                    {
                      goto LABEL_68;
                    }
                  }
                }
              }
            }
          }
        }
      }
      PrintableAttributeName = GetPrintableOperandValue(
                                 (unsigned __int8 *)v15,
                                 v12 - (unsigned int)v14,
                                 (__int64)&v58,
                                 &v60,
                                 v66,
                                 v65,
                                 v64,
                                 a8);
      if ( PrintableAttributeName )
      {
        goto LABEL_89;
      }
      v43 = v58;
      v11 = 0LL;
      v58 = 0LL;
      v68[v10] = v43;
      goto LABEL_50;
    }
    while ( 1 )
    {
      v14 = (unsigned int)(v14 + 1);
      v47 = (_DWORD)v14 == v12;
      if ( (unsigned int)v14 >= v12 )
      {
        break;
      }
      if ( *((_BYTE *)v63 + v14) )
      {
        v47 = (_DWORD)v14 == v12;
        break;
      }
    }
    if ( !v47 )
    {
LABEL_68:
      PrintableAttributeName = 1336;
      goto LABEL_61;
    }
LABEL_36:
    LODWORD(v14) = v60 + v14;
    v9 = v63;
  }
  if ( v10 != 1 )
  {
    goto LABEL_61;
  }
  v45 = (void **)v67[0];
  *(_QWORD *)v67[0] = v68[0];
  PrintableAttributeName = EncloseSubCondition(v45);
  if ( PrintableAttributeName )
  {
    *v45 = 0LL;
    goto LABEL_93;
  }
  v10 = 0;
LABEL_59:
  if ( v11 )
  {
    SddlpFree(v11);
  }
LABEL_61:
  if ( !v10 )
  {
    return PrintableAttributeName;
  }
LABEL_91:
  if ( !PrintableAttributeName )
  {
    PrintableAttributeName = 1336;
  }
  do
  {
LABEL_93:
    SddlpFree((void *)v68[--v10]);
  }
  while ( v10 );
  return PrintableAttributeName;
}
