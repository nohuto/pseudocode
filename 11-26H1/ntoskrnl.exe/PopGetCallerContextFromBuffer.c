/*
 * XREFs of PopGetCallerContextFromBuffer
 * Callers:
 *     PopQueryMostRecentWakeSourceInfo
 * Callees:
 *     RtlInitUnicodeString
 *     RtlUnicodeStringPrintf
 */

void __fastcall PopGetCallerContextFromBuffer(__int64 a1, UNICODE_STRING *a2, __int64 a3, UNICODE_STRING *a4)
{
  int v7; // esi
  __int64 v8; // r9
  _WORD *v9; // rax
  __int64 v10; // r11
  __int64 v11; // r10
  __int64 v12; // r11
  _WORD *v13; // rax
  __int64 v14; // r8
  _WORD *i; // rax
  __int16 v16; // cx
  __int16 v17; // ax
  unsigned __int16 v18; // cx

  *(_OWORD *)a3 = 0LL;
  if ( a1 )
  {
    v7 = *(_DWORD *)(a1 + 8);
    v8 = (*(_QWORD *)(a1 + 16) + a1) & -(__int64)(*(_QWORD *)(a1 + 16) != 0LL);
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
          *(_QWORD *)(a3 + 8) = v8;
          v16 = 2 * (0x7FFF - v10);
          *(_WORD *)a3 = v16;
          *(_WORD *)(a3 + 2) = v16 + 2;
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
      v11 = (*(_QWORD *)(a1 + 24) + a1) & -(__int64)(*(_QWORD *)(a1 + 24) != 0LL);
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
          *(_QWORD *)(a3 + 8) = v8;
          v17 = 2 * (0x7FFF - v12);
          *(_WORD *)a3 = v17;
          *(_WORD *)(a3 + 2) = v17 + 2;
        }
      }
LABEL_14:
      *a4 = 0LL;
      if ( v11 )
      {
        v14 = 0x7FFFLL;
        for ( i = (_WORD *)v11; *i; ++i )
        {
          if ( !--v14 )
          {
            return;
          }
        }
        if ( a4 )
        {
          a4->Buffer = (wchar_t *)v11;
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
