/*
 * XREFs of ?GetEmbeddability@CTTFProps@@UEAAJPEAPEAG@Z @ 0x18041E880
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 */

__int64 __fastcall CTTFProps::GetEmbeddability(CTTFProps *this, unsigned __int16 **a2)
{
  bool v2; // zf
  unsigned int v5; // ebx
  int v6; // edi
  unsigned __int16 *v7; // rax
  unsigned __int16 v8; // ax
  WCHAR Buffer[256]; // [rsp+20h] [rbp-228h] BYREF

  v2 = *((_DWORD *)this + 13) == 0;
  *a2 = 0LL;
  if ( v2 )
  {
    return (unsigned int)-2147467259;
  }
  else
  {
    v5 = 0;
    v6 = 0;
    v7 = 0LL;
    while ( !v7 )
    {
      v8 = *((_WORD *)this + 32);
      if ( (v8 & word_1806741C8[2 * v6]) != 0 || v8 == word_1806741C8[2 * v6] )
      {
        LoadStringW(g_hinst, word_1806741C8[2 * v6 + 1], Buffer, 256);
        v7 = SysAllocString(Buffer);
        *a2 = v7;
      }
      else
      {
        v7 = 0LL;
      }
      if ( (unsigned int)++v6 >= 5 )
      {
        if ( !v7 )
          return (unsigned int)-2147467259;
        return v5;
      }
    }
  }
  return v5;
}
