/*
 * XREFs of AslpFileVerQueryBlock
 * Callers:
 *     AslpFileMakeStringVersionAttributes
 *     AslpFileQueryVersionString
 * Callees:
 *     _wcsicmp
 *     AslFree
 *     AslLogCallPrintf
 *     AslpFileStringTokenize
 *     AslpFileVerBlockGetValueOffset
 *     AslStringDuplicate
 */

__int64 __fastcall AslpFileVerQueryBlock(unsigned __int16 *a1, void *a2, unsigned __int16 **a3, _QWORD *a4)
{
  unsigned __int16 *i; // rdi
  int v7; // eax
  __int64 v8; // rdx
  unsigned int v9; // ebx
  __int64 v10; // rax
  char *v11; // rbx
  __int16 v12; // bp
  const wchar_t *v13; // rax
  unsigned __int64 v14; // rcx
  const wchar_t *v15; // r14
  unsigned __int64 v16; // rax
  unsigned __int16 *v17; // rsi
  unsigned __int64 v19; // rax
  __int64 v20; // rdx
  __int64 v21; // rax
  const char *v22; // r9
  __int64 v23; // r8
  _WORD *v24[9]; // [rsp+30h] [rbp-48h] BYREF
  unsigned __int64 v25; // [rsp+80h] [rbp+8h] BYREF
  _WORD *v26; // [rsp+98h] [rbp+20h] BYREF

  i = a1;
  v26 = 0LL;
  v24[0] = 0LL;
  v25 = 0LL;
  *a4 = 0LL;
  if ( a1[2] )
  {
    v22 = "Version block invalid";
    v23 = 2903LL;
LABEL_23:
    v9 = -1073741811;
    AslLogCallPrintf(1LL, (__int64)"AslpFileVerQueryBlock", v23, (__int64)v22);
    goto LABEL_14;
  }
  v7 = AslStringDuplicate(&v26, a2);
  v9 = v7;
  if ( v7 < 0 )
  {
    AslLogCallPrintf(1LL, (__int64)"AslpFileVerQueryBlock", 2909LL, (__int64)"AslStringDuplicate failed [%x]", v7);
    goto LABEL_14;
  }
  v10 = *i;
  if ( (unsigned __int16)v10 > 0x7FFFu )
  {
    v22 = "VersionBlock is too long";
    v23 = 2921LL;
    goto LABEL_23;
  }
  if ( (unsigned __int16)v10 < 8u )
  {
    v22 = "VersionBlock not long enough";
    v23 = 2926LL;
    goto LABEL_23;
  }
  v11 = (char *)i + v10;
  v12 = *(unsigned __int16 *)((char *)i + v10 - 2);
  *(unsigned __int16 *)((char *)i + v10 - 2) = 0;
  v13 = AslpFileStringTokenize(v26, v8, v24);
LABEL_6:
  v15 = v13;
  if ( v13 )
  {
    v14 = (unsigned int)((_DWORD)v11 - (_DWORD)i);
    if ( (unsigned int)v14 >= 8
      && *i <= (unsigned int)v14
      && (int)AslpFileVerBlockGetValueOffset(&v25, (__int64)i, (unsigned int)v14) >= 0 )
    {
      v14 = ((i[1] + 3LL) & 0xFFFFFFFFFFFFFFFCuLL) + v25;
      v16 = *i;
      v25 = v14;
      if ( v14 <= v16 )
      {
        v17 = (unsigned __int16 *)((char *)i + v16);
        for ( i = (unsigned __int16 *)((char *)i + v14);
              i < v17;
              i = (unsigned __int16 *)((char *)i + ((*i + 3LL) & 0xFFFFFFFFFFFFFFFCuLL)) )
        {
          v19 = *i;
          v14 = 8LL;
          if ( (unsigned __int16)v19 <= 8u )
          {
            break;
          }
          v14 = (char *)v17 - (char *)i;
          if ( v19 > (char *)v17 - (char *)i )
          {
            break;
          }
          if ( !wcsicmp(v15, i + 3) )
          {
            v13 = AslpFileStringTokenize(0LL, v20, v24);
            goto LABEL_6;
          }
        }
      }
    }
    *((_WORD *)v11 - 1) = v12;
    v9 = -1073741275;
  }
  else
  {
    v21 = *i;
    *((_WORD *)v11 - 1) = v12;
    v9 = 0;
    *a4 = v21;
    *a3 = i;
  }
LABEL_14:
  AslFree(v14, v26);
  return v9;
}
