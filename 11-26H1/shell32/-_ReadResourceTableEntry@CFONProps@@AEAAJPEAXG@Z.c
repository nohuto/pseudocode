/*
 * XREFs of ?_ReadResourceTableEntry@CFONProps@@AEAAJPEAXG@Z @ 0x18041F6C8
 * Callers:
 *     ?_ReadResourceTables@CFONProps@@AEAAJPEAXK@Z @ 0x18041F870 (-_ReadResourceTables@CFONProps@@AEAAJPEAXK@Z.c)
 * Callees:
 *     ResultFromLastError @ 0x180230630 (ResultFromLastError.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     _ReadBytes @ 0x18041F4D4 (_ReadBytes.c)
 *     ?_ReadFontDirEntry@CFONProps@@AEAAJPEAXKK@Z @ 0x18041F53C (-_ReadFontDirEntry@CFONProps@@AEAAJPEAXKK@Z.c)
 *     _SetFilePointer @ 0x18041F964 (_SetFilePointer.c)
 */

__int64 __fastcall CFONProps::_ReadResourceTableEntry(CFONProps *this, void *a2, char a3)
{
  __int16 v5; // r15
  int Bytes; // edx
  int v8; // r8d
  unsigned int v9; // ebx
  unsigned int v10; // edi
  signed int v11; // eax
  int v12; // eax
  int v13; // esi
  int v14; // r8d
  int v16; // [rsp+30h] [rbp-30h] BYREF
  unsigned __int16 v17; // [rsp+34h] [rbp-2Ch] BYREF
  _WORD v18[2]; // [rsp+38h] [rbp-28h] BYREF
  int v19; // [rsp+3Ch] [rbp-24h] BYREF
  __int64 v20; // [rsp+40h] [rbp-20h] BYREF
  int v21; // [rsp+48h] [rbp-18h]

  v5 = 0;
  v18[0] = 0;
  Bytes = ReadBytes(a2, v18, 2u);
  if ( Bytes >= 0 )
  {
    v17 = 0;
    v19 = 0;
    if ( v18[0] )
    {
      Bytes = ReadBytes(a2, &v17, 2u);
      if ( Bytes >= 0 )
      {
        if ( v17 )
        {
          Bytes = ReadBytes(a2, &v19, 4u);
          if ( Bytes >= 0 )
          {
            v9 = 0;
            v10 = 0;
            if ( v17 )
            {
              while ( Bytes >= 0 )
              {
                v20 = 0LL;
                v21 = 0;
                v11 = ReadBytes(a2, &v20, 0xCu);
                Bytes = v11;
                if ( v11 >= 0 && !v5 )
                {
                  v9 = (unsigned __int16)v20 << a3;
                  v10 = WORD1(v20) << a3;
                }
                if ( (unsigned __int16)++v5 >= v17 )
                {
                  if ( v11 < 0 )
                    return (unsigned int)Bytes;
                  goto LABEL_14;
                }
              }
            }
            else
            {
LABEL_14:
              if ( v18[0] == 0x8007 )
              {
                v16 = 0;
                v12 = SetFilePointer((_DWORD)a2, 0, v8, 1, (__int64)&v16);
                v13 = v16;
                if ( v12 < 0 )
                  v13 = 0;
                Bytes = ResultFromLastError();
                if ( Bytes >= 0 )
                {
                  Bytes = CFONProps::_ReadFontDirEntry(this, a2, v9, v10);
                  if ( Bytes >= 0 )
                    return (unsigned int)SetFilePointer((_DWORD)a2, v13, v14, 0, 0LL);
                }
              }
            }
          }
        }
        else
        {
          return (unsigned int)-2147467259;
        }
      }
    }
    else
    {
      return 1;
    }
  }
  return (unsigned int)Bytes;
}
