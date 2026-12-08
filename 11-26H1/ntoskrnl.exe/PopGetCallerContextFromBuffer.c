/*
 * XREFs of PopGetCallerContextFromBuffer
 * Callers:
 *     PopQueryMostRecentWakeSourceInfo
 * Callees:
 *     RtlInitUnicodeString
 *     RtlUnicodeStringPrintf
 */

void __fastcall PopGetCallerContextFromBuffer(__int64 a1, UNICODE_STRING *a2, UNICODE_STRING *a3, UNICODE_STRING *a4)
{
  int v7; // esi
  wchar_t *v8; // r9
  _WORD *v9; // rax
  __int64 v10; // r11
  wchar_t *v11; // r10
  __int64 v12; // r11
  _WORD *v13; // rax
  __int64 v14; // r8
  wchar_t *i; // rax
  unsigned __int16 v16; // cx
  unsigned __int16 v17; // ax
  unsigned __int16 v18; // cx

  *a3 = 0LL;
  if ( a1 )
  {
    v7 = *(_DWORD *)(a1 + 8);
    v8 = (wchar_t *)((*(_QWORD *)(a1 + 16) + a1) & -(__int64)(*(_QWORD *)(a1 + 16) != 0LL));
    if ( v7 )
    {
      if ( v8 )
      {
        v9 = (_WORD *)((*(_QWORD *)(a1 + 16) + a1) & -(__int64)(*(_QWORD *)(a1 + 16) != 0LL));
        v10 = 0x7FFFLL;
        while ( *v9 )
        {
          ++v9;
          if ( !--v10 )
          {
            goto LABEL_7;
          }
        }
        if ( a3 )
        {
          a3->Buffer = v8;
          v16 = 2 * (0x7FFF - v10);
          a3->Length = v16;
          a3->MaximumLength = v16 + 2;
        }
      }
LABEL_7:
      if ( v7 == 2 )
      {
        RtlUnicodeStringPrintf(a2, L"%d", *(unsigned int *)(a1 + 28));
        *a4 = *a2;
      }
      else
      {
        RtlInitUnicodeString(a4, 0LL);
      }
    }
    else
    {
      v11 = (wchar_t *)((*(_QWORD *)(a1 + 24) + a1) & -(__int64)(*(_QWORD *)(a1 + 24) != 0LL));
      if ( v8 )
      {
        v12 = 0x7FFFLL;
        v13 = (_WORD *)((*(_QWORD *)(a1 + 16) + a1) & -(__int64)(*(_QWORD *)(a1 + 16) != 0LL));
        while ( *v13 )
        {
          ++v13;
          if ( !--v12 )
          {
            goto LABEL_14;
          }
        }
        if ( a3 )
        {
          a3->Buffer = v8;
          v17 = 2 * (0x7FFF - v12);
          a3->Length = v17;
          a3->MaximumLength = v17 + 2;
        }
      }
LABEL_14:
      *a4 = 0LL;
      if ( v11 )
      {
        v14 = 0x7FFFLL;
        for ( i = v11; *i; ++i )
        {
          if ( !--v14 )
          {
            return;
          }
        }
        if ( a4 )
        {
          a4->Buffer = v11;
          v18 = 2 * (0x7FFF - v14);
          a4->Length = v18;
          a4->MaximumLength = v18 + 2;
        }
      }
    }
  }
  else
  {
    *a4 = 0LL;
  }
}
