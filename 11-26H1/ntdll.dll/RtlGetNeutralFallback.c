/*
 * XREFs of RtlGetNeutralFallback
 * Callers:
 *     RtlpAddNeutralsToMergedList
 * Callees:
 *     _wcsicmp
 *     memmove
 *     RtlCultureNameToLCID
 *     RtlInitUnicodeString
 *     RtlLCIDToCultureName
 *     RtlpGetCustomCultureData
 *     RtlpIsCustomLocale
 *     RtlpLoadNlsData
 *     RtlpNlsGetNameIndex
 *     wcslen
 */

__int64 __fastcall RtlGetNeutralFallback(__int64 a1, wchar_t *a2, _UNICODE_STRING *a3, _BYTE *a4)
{
  unsigned int v8; // r12d
  __int64 v9; // r13
  __int64 v10; // rsi
  int i; // ebx
  const wchar_t *v12; // rcx
  int j; // ecx
  __int64 v14; // r8
  __int64 v15; // rdx
  __int64 v16; // rcx
  __int64 v17; // r9
  __int16 v18; // ax
  __int64 v19; // rax
  __int64 v20; // r8
  __int64 v21; // rdx
  __int64 v22; // rax
  const wchar_t *v23; // rcx
  size_t v24; // rax
  unsigned int v25; // edx
  unsigned __int64 v26; // rdi
  unsigned __int16 v27; // bx
  LCID v29; // ecx
  size_t v30; // rax
  __int64 v31; // rdx
  __int64 v32; // rcx
  __int64 v33; // r8
  ULONG *v34; // r9
  int NameIndex; // eax
  const void *v36; // r9
  _WORD *v37; // rax
  __int64 v38; // rcx
  UNICODE_STRING String; // [rsp+20h] [rbp-38h] BYREF
  DWORD Lcid; // [rsp+60h] [rbp+8h] BYREF

  Lcid = 0;
  if ( a1 && a3 && a4 )
  {
    v8 = 0;
    *a4 = 0;
    if ( a2 && *a2 )
    {
      v9 = *(_QWORD *)(a1 + 24);
      v10 = *(_QWORD *)(a1 + 32);
      if ( v10 )
      {
        for ( i = 0; i < *(unsigned __int16 *)(v10 + 6); ++i )
        {
          v12 = (const wchar_t *)(*(_QWORD *)(v10 + 24) + 2LL * *(__int16 *)(*(_QWORD *)(v10 + 16) + 2LL * i));
          if ( v12 == a2 || !wcsicmp(v12, a2) )
          {
            if ( i < 0 )
            {
              break;
            }
            goto LABEL_13;
          }
        }
      }
      LOWORD(i) = -1;
LABEL_13:
      if ( (i & 0x8000u) == 0 )
      {
        for ( j = 0; ; ++j )
        {
          if ( j >= *(unsigned __int16 *)(v9 + 6) )
          {
            goto LABEL_36;
          }
          v14 = *(_QWORD *)(v9 + 16);
          if ( *(_WORD *)(v14 + 28LL * j + 6) == (_WORD)i && (*(_WORD *)(v14 + 28LL * j) & 0x1020) == 0x20 )
          {
            break;
          }
        }
        v15 = *(_QWORD *)(*(_QWORD *)(a1 + 24) + 16LL);
        v16 = 28LL * (__int16)j;
        if ( ((*(_WORD *)(v16 + v15 + 4) - 4096) & 0xFBFF) == 0 )
        {
          *a4 = 1;
        }
        v17 = *(__int16 *)(v16 + v15 + 10);
        v18 = *(_WORD *)(v16 + v15 + 8) >> 14;
        if ( v18 == 2 )
        {
          v19 = *(__int16 *)(28 * v17 + v15 + 6);
          if ( (__int16)v19 > 0 )
          {
            v20 = *(_QWORD *)(a1 + 32);
            v21 = *(__int16 *)(*(_QWORD *)(v20 + 16) + 2 * v19);
            v22 = *(_QWORD *)(v20 + 24);
            *(_QWORD *)&a3->Length = 0LL;
            v23 = (const wchar_t *)(v22 + 2 * v21);
            a3->Buffer = (wchar_t *)v23;
            if ( v23 )
            {
              v24 = 2 * wcslen(v23);
              if ( v24 >= 0xFFFE )
              {
                LOWORD(v24) = -4;
              }
              a3->Length = v24;
              a3->MaximumLength = v24 + 2;
            }
            return v8;
          }
          if ( *(_WORD *)(28 * v17 + v15 + 4) )
          {
            v29 = *(unsigned __int16 *)(28 * v17 + v15 + 4);
LABEL_34:
            if ( RtlLCIDToCultureName(v29, a3) )
            {
              return v8;
            }
            goto LABEL_35;
          }
          goto LABEL_35;
        }
        if ( v18 == 1 )
        {
          v29 = *(__int16 *)(v16 + v15 + 10);
          goto LABEL_34;
        }
        if ( v18 != 3 )
        {
LABEL_35:
          v8 = -1073741595;
          *(_QWORD *)&String.Length = 0LL;
          String.Buffer = a2;
          goto LABEL_37;
        }
        RtlInitUnicodeString(
          a3,
          (PCWSTR)(*(_QWORD *)(*(_QWORD *)(a1 + 32) + 24LL)
                 + 2LL * *(__int16 *)(*(_QWORD *)(*(_QWORD *)(a1 + 32) + 16LL) + 2 * v17)));
        return v8;
      }
      *(_QWORD *)&String.Length = 0LL;
      String.Buffer = a2;
    }
    else
    {
LABEL_36:
      *(_QWORD *)&String.Length = 0LL;
      String.Buffer = a2;
      if ( !a2 )
      {
        goto LABEL_40;
      }
    }
LABEL_37:
    v30 = 2 * wcslen(a2);
    if ( v30 >= 0xFFFE )
    {
      LOWORD(v30) = -4;
    }
    String.Length = v30;
    String.MaximumLength = v30 + 2;
LABEL_40:
    if ( RtlCultureNameToLCID(&String, &Lcid) )
    {
      v32 = Lcid - 4096;
      if ( (v32 & 0xFFFFFBFF) == 0 )
      {
        *a4 = 1;
        return v8;
      }
    }
    if ( !*a4 )
    {
      if ( a2 )
      {
        if ( !a3->Buffer )
        {
          return (unsigned int)-1073741584;
        }
        if ( !pTblPtrs && !RtlpLoadNlsData(v32, v31, v33, v34) )
        {
          return (unsigned int)-1073741823;
        }
        NameIndex = RtlpNlsGetNameIndex(a2);
        if ( NameIndex >= 0 )
        {
          _mm_lfence();
          v36 = (const void *)(*(_QWORD *)(pTblPtrs + 32)
                             + 2LL
                             + 2LL
                             * *(unsigned int *)(*(unsigned __int16 *)(pTblPtrs + 48)
                                               * *(unsigned __int16 *)(*(_QWORD *)(pTblPtrs + 24) + 8LL * NameIndex + 2)
                                               + *(_QWORD *)(pTblPtrs + 8)
                                               + 184LL));
          if ( v36 )
          {
            v37 = (_WORD *)(*(_QWORD *)(pTblPtrs + 32)
                          + 2LL
                          + 2LL
                          * *(unsigned int *)(*(unsigned __int16 *)(pTblPtrs + 48)
                                            * *(unsigned __int16 *)(*(_QWORD *)(pTblPtrs + 24) + 8LL * NameIndex + 2)
                                            + *(_QWORD *)(pTblPtrs + 8)
                                            + 184LL));
            v38 = 85LL;
            while ( *v37 )
            {
              ++v37;
              if ( !--v38 )
              {
                return (unsigned int)-1073741823;
              }
            }
            v25 = 85 - v38;
            if ( (unsigned int)(85 - v38) >= 0x55 )
            {
              return (unsigned int)-1073741789;
            }
            v26 = 2LL * v25;
            if ( a3->MaximumLength <= v26 )
            {
              return (unsigned int)-1073741789;
            }
            else
            {
              v27 = 2 * v25;
              memmove(a3->Buffer, v36, (unsigned __int16)(2 * v25));
              v8 = 0;
              a3->Buffer[v26 / 2] = 0;
              a3->Length = v27;
            }
            return v8;
          }
        }
        if ( RtlpIsCustomLocale(a2) )
        {
          return (unsigned int)RtlpGetCustomCultureData(a2, 1, 0, a3);
        }
      }
      return (unsigned int)-1073741585;
    }
    return v8;
  }
  return 3221225485LL;
}
