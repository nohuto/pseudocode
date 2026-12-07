/*
 * XREFs of UrlpTransferString
 * Callers:
 *     RtlCookUrl
 * Callees:
 *     UrlpAcceptChar
 *     UrlpAcceptCharFast
 *     UrlpFixupPostAcceptChar
 *     UrlpFreeContext
 *     UrlpInitializeContext
 */

__int64 __fastcall UrlpTransferString(__int64 a1, unsigned __int16 a2, __int64 a3, __int64 a4, __int64 a5)
{
  __int64 v5; // rdi
  unsigned __int16 *v6; // rbx
  __int64 result; // rax
  unsigned __int16 *v8; // rsi
  unsigned int v9; // ebx
  int v10; // [rsp+20h] [rbp-50h]
  _OWORD v11[4]; // [rsp+30h] [rbp-40h] BYREF

  v5 = a2;
  v6 = (unsigned __int16 *)a1;
  memset(v11, 0, 53);
  result = UrlpInitializeContext(a1, 2 * a2, 32, 0, v10, (__int64)v11);
  if ( (int)result >= 0 )
  {
    v8 = &v6[v5];
    if ( (_WORD)v5 )
    {
      do
      {
        UrlpAcceptChar(*v6++, (__int64)v11);
      }
      while ( v6 != v8 );
    }
    UrlpFixupPostAcceptChar((__int64)v11);
    v9 = DWORD1(v11[0]);
    if ( (SDWORD1(v11[0]) & 0x80000000) == 0 )
    {
      *(_WORD *)a5 = 2 * LOWORD(v11[3]);
      UrlpAcceptCharFast(0, (__int64)v11);
      *(_QWORD *)(a5 + 8) = *((_QWORD *)&v11[2] + 1);
      *(_WORD *)(a5 + 2) = 2 * WORD1(v11[3]);
      return 0LL;
    }
    else
    {
      UrlpFreeContext((__int64)v11);
      return v9;
    }
  }
  return result;
}
