/*
 * XREFs of PopCaptureReasonContext
 * Callers:
 *     PoCaptureReasonContext
 * Callees:
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     PopSafeCopyUnicodeString
 *     ProbeForRead
 *     RtlReadULong64FromUser
 *     RtlReadULongFromUser
 *     RtlReadUShortFromUser
 */

__int64 __fastcall PopCaptureReasonContext(__int64 a1, char a2, bool *a3, _QWORD *a4)
{
  _QWORD *v4; // rsi
  SIZE_T v8; // rbx
  int v9; // r15d
  __int64 v10; // rbx
  unsigned int v11; // ecx
  unsigned __int64 v12; // rax
  char *v13; // r9
  unsigned int i; // esi
  unsigned __int16 *v15; // rcx
  unsigned __int16 UShortFromUser; // ax
  char *Pool2; // rax
  void *v18; // r14
  unsigned __int64 v19; // rsi
  int v20; // eax
  int v21; // ebx
  char *v23; // rax
  unsigned int j; // esi
  __int64 v25; // rbx
  unsigned int *p_SourceString; // rcx
  __int64 v27; // rbx
  wchar_t *v28; // [rsp+20h] [rbp-30h] BYREF
  char *v29; // [rsp+28h] [rbp-28h]
  UNICODE_STRING v30; // [rsp+30h] [rbp-20h]
  UNICODE_STRING SourceString; // [rsp+40h] [rbp-10h] BYREF
  unsigned int v32; // [rsp+90h] [rbp+40h]
  char *v33; // [rsp+A0h] [rbp+50h]

  *a4 = 0LL;
  v4 = a4;
  v8 = 48LL;
  SourceString = 0LL;
  if ( a3 )
  {
    *a3 = 0;
  }
  v32 = 0;
  v33 = 0LL;
  if ( a1 )
  {
    if ( *(_DWORD *)a1 )
    {
      return 3221225485LL;
    }
    v9 = *(_DWORD *)(a1 + 4);
    if ( (v9 & 1) != 0 )
    {
      v27 = *(unsigned __int16 *)(a1 + 8);
      if ( (v27 & 1) != 0 )
      {
        return 3221225485LL;
      }
      v8 = v27 + 82;
    }
    else
    {
      if ( (v9 & 2) != 0 )
      {
        v10 = *(unsigned __int16 *)(a1 + 8);
        if ( (v10 & 1) == 0 )
        {
          v11 = *(_DWORD *)(a1 + 28);
          v32 = v11;
          v12 = 16LL * v11;
          if ( v12 <= 0xFFFFFFFF )
          {
            v13 = *(char **)(a1 + 32);
            v8 = v10 + 82;
            v33 = v13;
            if ( a2 )
            {
              ProbeForRead(v13, (unsigned int)v12, 4u);
              v11 = v32;
              v13 = v33;
            }
            for ( i = 0; i < v11; ++i )
            {
              v15 = (unsigned __int16 *)&v13[16 * i];
              if ( a2 )
              {
                UShortFromUser = RtlReadUShortFromUser(v15);
                v13 = v33;
              }
              else
              {
                UShortFromUser = *v15;
              }
              if ( v8 + UShortFromUser + 2LL < v8 )
              {
                return 3221225485LL;
              }
              v8 += UShortFromUser + 2LL;
              v11 = v32;
            }
            v4 = a4;
            goto LABEL_18;
          }
        }
        return 3221225485LL;
      }
      if ( v9 >= 0 )
      {
        return 3221225485LL;
      }
    }
  }
  else
  {
    v9 = 0x80000000;
  }
LABEL_18:
  Pool2 = (char *)ExAllocatePool2((POOL_FLAGS)((a2 != 0) + 256LL), v8, 'xCRP');
  v18 = Pool2;
  if ( Pool2 )
  {
    *v4 = Pool2;
    if ( v9 < 0 )
    {
      *((_QWORD *)Pool2 + 5) = 0LL;
    }
    else
    {
      v19 = (unsigned __int64)(Pool2 + 55) & 0xFFFFFFFFFFFFFFF8uLL;
      *((_QWORD *)Pool2 + 5) = &Pool2[v8 - v19];
      *(_DWORD *)v19 = v9;
      v28 = (wchar_t *)(v19 + 32);
      v29 = &Pool2[v8];
      *(_QWORD *)(v19 + 8) = 32LL;
      v20 = PopSafeCopyUnicodeString((PCUNICODE_STRING)(a1 + 8), &v28, (__int64)&Pool2[v8], a2);
      v21 = v20;
      if ( (v9 & 1) != 0 )
      {
        if ( v20 < 0 )
        {
LABEL_22:
          ExFreePoolWithTag(v18, 'xCRP');
          *a4 = 0LL;
          return (unsigned int)v21;
        }
      }
      else
      {
        if ( v20 < 0 )
        {
          goto LABEL_22;
        }
        *(_WORD *)(v19 + 16) = *(_WORD *)(a1 + 24);
        v23 = (char *)v28 - v19;
        *(_DWORD *)(v19 + 20) = v32;
        *(_QWORD *)(v19 + 24) = v23;
        for ( j = 0; j < v32; ++j )
        {
          v25 = 16LL * j;
          p_SourceString = (unsigned int *)&v33[v25];
          if ( a2 )
          {
            *(_DWORD *)(&v30.MaximumLength + 1) = 0;
            *(_DWORD *)&v30.Length = RtlReadULongFromUser(p_SourceString);
            v30.Buffer = (wchar_t *)RtlReadULong64FromUser((__int64)&v33[v25 | 8]);
            p_SourceString = (unsigned int *)&SourceString;
            SourceString = v30;
          }
          v21 = PopSafeCopyUnicodeString((PCUNICODE_STRING)p_SourceString, &v28, (__int64)v29, a2);
          if ( v21 < 0 )
          {
            goto LABEL_22;
          }
        }
      }
      if ( a3 )
      {
        *a3 = (*(_DWORD *)(a1 + 4) & 4) != 0;
      }
    }
    return 0;
  }
  return 3221225626LL;
}
