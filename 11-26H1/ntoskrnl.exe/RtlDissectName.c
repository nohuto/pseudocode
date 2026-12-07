/*
 * XREFs of RtlDissectName
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __stdcall RtlDissectName(UNICODE_STRING *Path, PUNICODE_STRING FirstName, PUNICODE_STRING RemainingName)
{
  unsigned int Length; // eax
  wchar_t *Buffer; // r11
  unsigned int v7; // eax
  wchar_t v8; // bx
  unsigned int i; // r8d
  __int64 v10; // rcx
  unsigned __int16 v11; // dx
  unsigned __int16 v12; // ax

  Length = Path->Length;
  *(_DWORD *)&FirstName->Length = 0;
  FirstName->Buffer = 0LL;
  *(_DWORD *)&RemainingName->Length = 0;
  RemainingName->Buffer = 0LL;
  if ( Length >= 2 )
  {
    Buffer = Path->Buffer;
    v7 = Length >> 1;
    v8 = *Buffer;
    for ( i = *Buffer == 92; i < v7; ++i )
    {
      if ( Buffer[i] == 92 )
      {
        break;
      }
    }
    v10 = 0LL;
    v11 = 2 * (i - (v8 == 92));
    FirstName->Length = v11;
    FirstName->MaximumLength = v11;
    if ( v8 == 92 )
    {
      v10 = 1LL;
    }
    FirstName->Buffer = &Buffer[v10];
    if ( i < v7 )
    {
      v12 = 2 * (v7 - i) - 2;
      RemainingName->Length = v12;
      RemainingName->MaximumLength = v12;
      RemainingName->Buffer = &Buffer[i + 1];
    }
  }
}
