/*
 * XREFs of AuthzBasepFindSecurityAttributeValue
 * Callers:
 *     AuthzBasepAddSecurityAttributeValues
 *     AuthzBasepCompareSecurityAttribute
 *     AuthzBasepDeleteSecurityAttributeValues
 * Callees:
 *     AuthzBasepEqualUnicodeString
 *     memcmp
 *     RtlEqualUnicodeString
 */

__int64 __fastcall AuthzBasepFindSecurityAttributeValue(__int64 a1, unsigned __int16 *a2, unsigned __int16 a3)
{
  __int64 *v3; // r12
  int v4; // r15d
  __int64 *v5; // r14
  __int64 *v6; // rdi
  char v7; // bl
  __int64 *v10; // rdi
  bool v12; // zf
  bool v13; // zf
  size_t v14; // rdx
  wchar_t *v15; // rcx
  char v16; // al
  size_t v17; // rdx
  wchar_t *v18; // rcx
  char v19; // al
  unsigned int v20; // eax
  unsigned int v21; // eax
  UNICODE_STRING String1; // [rsp+20h] [rbp-28h] BYREF
  UNICODE_STRING v23; // [rsp+30h] [rbp-18h] BYREF

  v3 = 0LL;
  v4 = a3;
  v5 = (__int64 *)(a1 + 72);
  v6 = *(__int64 **)(a1 + 72);
  String1 = 0LL;
  v7 = 0;
  v23 = 0LL;
  while ( v6 != v5 )
  {
    v3 = v6;
    if ( v4 == 1 || v4 == 2 )
    {
      goto LABEL_13;
    }
    if ( v4 == 3 )
    {
      v14 = *a2;
      v15 = (wchar_t *)*((_QWORD *)a2 + 1);
      String1.Length = v14;
      String1.MaximumLength = v14;
      String1.Buffer = v15;
      if ( KeGetCurrentIrql() < 2u )
      {
        v16 = RtlEqualUnicodeString(&String1, (PCUNICODE_STRING)(v6 + 5), 1u);
      }
      else
      {
        v16 = (_WORD)v14 == *((_WORD *)v6 + 20) && memcmp(v15, (const void *)v6[6], v14) == 0;
      }
LABEL_29:
      if ( v16 )
      {
        v7 = 1;
      }
      goto LABEL_31;
    }
    if ( v4 != 4 )
    {
      if ( v4 != 5 )
      {
        if ( v4 == 6 )
        {
LABEL_13:
          v12 = a2 == (unsigned __int16 *)v6[5];
LABEL_14:
          if ( v12 )
          {
            v7 = 1;
            break;
          }
          goto LABEL_31;
        }
        if ( v4 != 16 )
        {
          goto LABEL_31;
        }
      }
      v20 = *((_DWORD *)a2 + 2);
      if ( v20 != *((_DWORD *)v6 + 12) )
      {
        goto LABEL_31;
      }
      v12 = memcmp(*(const void **)a2, (const void *)v6[5], v20) == 0;
      goto LABEL_14;
    }
    String1.Length = a2[4];
    String1.MaximumLength = String1.Length;
    String1.Buffer = (wchar_t *)*((_QWORD *)a2 + 2);
    v23.Length = *((_WORD *)v6 + 24);
    v23.MaximumLength = v23.Length;
    v23.Buffer = (wchar_t *)v6[7];
    if ( *(_QWORD *)a2 == v6[5] )
    {
      v16 = AuthzBasepEqualUnicodeString((const void **)&String1, &v23);
      goto LABEL_29;
    }
LABEL_31:
    v6 = (__int64 *)*v6;
    if ( v7 )
    {
      break;
    }
  }
  v10 = *(__int64 **)(a1 + 96);
  while ( 2 )
  {
    if ( !v7 && v10 != (__int64 *)(a1 + 96) )
    {
      v3 = v10 - 2;
      if ( (v10[2] & 1) != 0 )
      {
        goto LABEL_38;
      }
      switch ( v4 )
      {
        case 1:
        case 2:
          goto LABEL_23;
        case 3:
          v17 = *a2;
          v18 = (wchar_t *)*((_QWORD *)a2 + 1);
          String1.Length = v17;
          String1.MaximumLength = v17;
          String1.Buffer = v18;
          if ( KeGetCurrentIrql() < 2u )
          {
            v19 = RtlEqualUnicodeString(&String1, (PCUNICODE_STRING)(v10 + 3), 1u);
          }
          else
          {
            v19 = (_WORD)v17 == *((_WORD *)v10 + 12) && memcmp(v18, (const void *)v10[4], v17) == 0;
          }
          break;
        case 4:
          String1.Length = a2[4];
          String1.MaximumLength = String1.Length;
          String1.Buffer = (wchar_t *)*((_QWORD *)a2 + 2);
          v23.Length = *((_WORD *)v10 + 16);
          v23.MaximumLength = v23.Length;
          v23.Buffer = (wchar_t *)v10[5];
          if ( *(_QWORD *)a2 != v10[3] )
          {
            goto LABEL_38;
          }
          v19 = AuthzBasepEqualUnicodeString((const void **)&String1, &v23);
          break;
        default:
          switch ( v4 )
          {
            case 5:
              goto LABEL_48;
            case 6:
LABEL_23:
              v13 = a2 == (unsigned __int16 *)v10[3];
              goto LABEL_24;
            case 16:
LABEL_48:
              v21 = *((_DWORD *)a2 + 2);
              if ( v21 == *((_DWORD *)v10 + 8) )
              {
                v13 = memcmp(*(const void **)a2, (const void *)v10[3], v21) == 0;
LABEL_24:
                if ( v13 )
                {
                  v7 = 1;
                  return (unsigned __int64)v3 & -(__int64)(v7 != 0);
                }
              }
              break;
          }
LABEL_38:
          v10 = (__int64 *)*v10;
          continue;
      }
      if ( v19 )
      {
        v7 = 1;
      }
      goto LABEL_38;
    }
    return (unsigned __int64)v3 & -(__int64)(v7 != 0);
  }
}
