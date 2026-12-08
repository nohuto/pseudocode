/*
 * XREFs of BcpConvertBugDataToString
 * Callers:
 *     BcpDisplayErrorInformation
 *     BcpDisplayErrorInformationModernized
 * Callees:
 *     <none>
 */

__int64 __fastcall BcpConvertBugDataToString(unsigned __int64 a1, const UNICODE_STRING *a2)
{
  unsigned int v3; // r8d
  wchar_t *Buffer; // rdi
  __int64 v5; // rdx
  char v6; // r9
  __int16 v7; // cx
  unsigned __int8 v8; // al

  v3 = a2->MaximumLength >> 1;
  if ( v3 )
  {
    Buffer = a2->Buffer;
    v5 = 0LL;
    v6 = 60;
    do
    {
      if ( (_DWORD)v5 )
      {
        if ( (_DWORD)v5 == 1 )
        {
          v7 = 120;
        }
        else if ( (_DWORD)v5 == v3 - 1 )
        {
          v7 = 0;
        }
        else
        {
          v8 = (a1 >> v6) & 0xF;
          if ( v8 >= 0xAu )
          {
            v7 = (unsigned __int8)(v8 - 10) + 65;
          }
          else
          {
            v7 = v8 | 0x30;
          }
          v6 -= 4;
        }
      }
      else
      {
        v7 = 48;
      }
      Buffer[v5] = v7;
      v5 = (unsigned int)(v5 + 1);
    }
    while ( (unsigned int)v5 < v3 );
  }
  return 0LL;
}
