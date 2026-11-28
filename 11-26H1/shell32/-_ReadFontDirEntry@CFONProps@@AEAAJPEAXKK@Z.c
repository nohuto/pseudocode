/*
 * XREFs of ?_ReadFontDirEntry@CFONProps@@AEAAJPEAXKK@Z @ 0x18041F53C
 * Callers:
 *     ?_ReadResourceTableEntry@CFONProps@@AEAAJPEAXG@Z @ 0x18041F6C8 (-_ReadResourceTableEntry@CFONProps@@AEAAJPEAXG@Z.c)
 * Callees:
 *     ?AddIfUnique@CNameList@CFONProps@@QEAAHPEBD@Z @ 0x18041E4EC (-AddIfUnique@CNameList@CFONProps@@QEAAHPEBD@Z.c)
 *     _ReadBytes @ 0x18041F4D4 (_ReadBytes.c)
 *     _SetFilePointer @ 0x18041F964 (_SetFilePointer.c)
 *     ?_SkipNullTermString@CFONProps@@AEAAJPEAPEADPEBX@Z @ 0x18041F9BC (-_SkipNullTermString@CFONProps@@AEAAJPEAPEADPEBX@Z.c)
 */

__int64 __fastcall CFONProps::_ReadFontDirEntry(CFONProps *this, void *a2, unsigned int a3, unsigned int a4)
{
  __int64 v5; // rsi
  signed int Bytes; // ebx
  DWORD FileSize; // eax
  unsigned __int16 *v10; // rax
  unsigned __int16 *v11; // rdi
  unsigned __int16 v12; // bp
  CFONProps *v13; // rcx
  unsigned __int16 v14; // r15
  CFONProps *v15; // rsi
  CFONProps *v16; // rax
  const void *v17; // r8
  const char *v18; // rcx
  CFONProps *v20[11]; // [rsp+30h] [rbp-58h] BYREF

  v5 = a4;
  Bytes = SetFilePointer((_DWORD)a2, a3, a3, 0, 0LL);
  if ( Bytes >= 0 )
  {
    FileSize = GetFileSize(a2, 0LL);
    if ( a3 + (unsigned int)v5 < a3 || a3 + (unsigned int)v5 > FileSize )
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
            v15 = (CFONProps *)((char *)v11 + v5);
            do
            {
              if ( Bytes < 0 )
                break;
              v13 = (CFONProps *)((char *)v13 + 2);
              v16 = v13;
              if ( v15 <= v13 || (v13 = (CFONProps *)((char *)v13 + 113), v20[0] = v13, v15 < v13) )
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
                    CFONProps::CNameList::AddIfUnique((LPVOID *)this + 1, v18);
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
