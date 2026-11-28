/*
 * XREFs of ?seekpos@?$basic_stringbuf@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@MEAA?AV?$fpos@U_Mbstatet@@@2@V32@H@Z @ 0x1804C9320
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

unsigned __int64 *__fastcall std::basic_stringbuf<unsigned short>::seekpos(
        __int64 a1,
        unsigned __int64 *a2,
        _QWORD *a3,
        char a4)
{
  _BYTE *v4; // rdi
  char v5; // al
  int v6; // r15d
  bool v9; // cl
  int v10; // r12d
  unsigned __int64 v11; // rbp
  __int64 v12; // r13
  unsigned __int64 v13; // rdi
  unsigned __int64 v14; // rax
  __int64 v15; // rax
  __int64 v16; // r14
  unsigned __int64 v17; // r15
  __int64 v18; // rax
  int v20; // [rsp+88h] [rbp+20h]

  v4 = (_BYTE *)(a1 + 112);
  v5 = 1;
  v6 = a4 & 1;
  v20 = v6;
  v9 = (a4 & 1) != 0 && (*v4 & 4) != 0;
  v10 = a4 & 2;
  if ( (a4 & 2) == 0 || (*v4 & 2) == 0 )
    v5 = 0;
  if ( v9 || v5 )
    goto LABEL_28;
  v11 = *a3 + a3[1];
  v12 = std::basic_streambuf<unsigned short>::gptr(a1);
  if ( (*v4 & 2) != 0 )
  {
    v13 = 0LL;
  }
  else
  {
    v14 = std::basic_streambuf<unsigned short>::pptr(a1);
    v13 = v14;
    if ( v14 && *(_QWORD *)(a1 + 104) < v14 )
      *(_QWORD *)(a1 + 104) = v14;
  }
  v15 = std::basic_streambuf<unsigned short>::eback(a1);
  v16 = v15;
  if ( v11 > (*(_QWORD *)(a1 + 104) - v15) >> 1 || v11 && (v6 && !v12 || v10 && !v13) )
  {
LABEL_28:
    *a2 = -1LL;
  }
  else
  {
    v17 = v15 + 2 * v11;
    if ( v20 && v12 )
      std::basic_streambuf<unsigned short>::setg(a1, v15, v15 + 2 * v11, *(_QWORD *)(a1 + 104));
    if ( v10 && v13 )
    {
      v18 = std::basic_streambuf<unsigned short>::epptr(a1);
      std::basic_streambuf<unsigned short>::setp(a1, v16, v17, v18);
    }
    *a2 = v11;
  }
  a2[1] = 0LL;
  a2[2] = 0LL;
  return a2;
}
