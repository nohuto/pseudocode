/*
 * XREFs of ?_ReadFontDirEntry@CFONProps@@AEAAJPEAXKK@Z
 * Callers:
 *     ?_ReadResourceTableEntry@CFONProps@@AEAAJPEAXG@Z
 * Callees:
 *     ?_SkipNullTermString@CFONProps@@AEAAJPEAPEADPEBX@Z
 *     ?AddIfUnique@CNameList@CFONProps@@QEAAHPEBD@Z
 *     _ReadBytes
 *     _SetFilePointer
 */

__int64 __fastcall CFONProps::_ReadFontDirEntry(CFONProps *this, void *a2, __int64 a3, unsigned int a4)
{
  __int64 v5; // rsi
  unsigned int v7; // edi
  int Bytes; // ebx
  DWORD FileSize; // eax
  unsigned __int16 *v10; // rax
  unsigned __int16 *v11; // rdi
  unsigned __int16 v12; // bp
  CFONProps *v13; // rcx
  unsigned __int16 v14; // r15
  unsigned __int64 v15; // rsi
  CFONProps *v16; // rax
  unsigned __int64 v17; // r8
  const char *v18; // rcx
  CFONProps *v20[11]; // [rsp+30h] [rbp-58h] BYREF

  v5 = a4;
  v7 = a3;
  Bytes = SetFilePointer(a2, a3, a3, 0, 0LL);
  if ( Bytes >= 0 )
  {
    FileSize = GetFileSize(a2, 0LL);
    if ( v7 + (unsigned int)v5 < v7 || v7 + (unsigned int)v5 > FileSize )
    {
      return (unsigned int)-2147467259;
    }
    else
    {
      v10 = (unsigned __int16 *)SHAlloc((unsigned int)v5);
      v11 = v10;
      if ( v10 )
      {
        Bytes = ReadBytes(a2, v10, v5);
        if ( Bytes < 0 || (unsigned int)v5 <= 2 )
        {
          Bytes = -2147467259;
        }
        else
        {
          v12 = *v11;
          v13 = (CFONProps *)(v11 + 1);
          if ( *v11 )
          {
            v14 = 0;
            v15 = (unsigned __int64)v11 + v5;
            do
            {
              if ( Bytes < 0 )
              {
                break;
              }
              v13 = (CFONProps *)((char *)v13 + 2);
              v16 = v13;
              if ( v15 <= (unsigned __int64)v13
                || (v13 = (CFONProps *)((char *)v13 + 113), v20[0] = v13, v15 < (unsigned __int64)v13) )
              {
                Bytes = -2147467259;
              }
              else
              {
                if ( !*((_WORD *)this + 72) )
                {
                  *((_BYTE *)v16 + 65) = 0;
                  SHAnsiToUnicode((PCSTR)v16 + 6, (PWSTR)this + 72, 60);
                }
                Bytes = CFONProps::_SkipNullTermString(v13, (char **)v20, v15);
                if ( Bytes >= 0 )
                {
                  Bytes = CFONProps::_SkipNullTermString(v20[0], (char **)v20, v17);
                  if ( Bytes >= 0 )
                  {
                    CFONProps::CNameList::AddIfUnique((LPVOID *)this + 1, v18);
                  }
                }
                v13 = v20[0];
              }
              ++v14;
            }
            while ( v14 < v12 );
          }
        }
        CoTaskMemFree(v11);
      }
      else
      {
        return (unsigned int)-2147024882;
      }
    }
  }
  return (unsigned int)Bytes;
}
