/*
 * XREFs of ?seekoff@?$basic_stringbuf@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@MEAA?AV?$fpos@U_Mbstatet@@@2@_JHH@Z
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

_QWORD *__fastcall std::basic_stringbuf<unsigned short>::seekoff(__int64 a1, _QWORD *a2, __int64 a3, int a4, char a5)
{
  char v7; // al
  bool v8; // zf
  _BYTE *v11; // rdi
  bool v12; // cl
  __int64 v13; // r12
  unsigned __int64 v14; // rdi
  unsigned __int64 v15; // rax
  __int64 v16; // rax
  __int64 v17; // rsi
  unsigned __int64 v18; // rdx
  int v19; // ebp
  __int64 v20; // rax
  int v21; // ecx
  __int64 v22; // rax
  __int64 v23; // rbp
  __int64 v24; // rax
  int v27; // [rsp+90h] [rbp+28h]

  v7 = 1;
  v8 = (a5 & 1) == 0;
  v27 = a5 & 1;
  v11 = (_BYTE *)(a1 + 112);
  v12 = !v8 && (*v11 & 4) != 0;
  if ( (a5 & 2) == 0 || (*v11 & 2) == 0 )
  {
    v7 = 0;
  }
  if ( v12 || v7 )
  {
    goto LABEL_44;
  }
  v13 = std::basic_streambuf<unsigned short>::gptr(a1);
  if ( (*v11 & 2) != 0 )
  {
    v14 = 0LL;
  }
  else
  {
    v15 = std::basic_streambuf<unsigned short>::pptr(a1);
    v14 = v15;
    if ( v15 && *(_QWORD *)(a1 + 104) < v15 )
    {
      *(_QWORD *)(a1 + 104) = v15;
    }
  }
  v16 = std::basic_streambuf<unsigned short>::eback(a1);
  v17 = v16;
  v18 = (*(_QWORD *)(a1 + 104) - v16) >> 1;
  if ( !a4 )
  {
    v20 = 0LL;
    goto LABEL_30;
  }
  v19 = a4 - 1;
  if ( v19 )
  {
    if ( v19 == 1 )
    {
      v20 = (*(_QWORD *)(a1 + 104) - v16) >> 1;
LABEL_30:
      v21 = v27;
      goto LABEL_31;
    }
LABEL_44:
    *a2 = -1LL;
    goto LABEL_45;
  }
  if ( (a5 & 3) == 3 )
  {
    goto LABEL_44;
  }
  v21 = v27;
  if ( v27 )
  {
    if ( !v13 && v16 )
    {
      goto LABEL_44;
    }
    v22 = v13;
  }
  else
  {
    if ( (a5 & 2) == 0 || !v14 && v16 )
    {
      goto LABEL_44;
    }
    v22 = v14;
  }
  v20 = (v22 - v17) >> 1;
LABEL_31:
  v23 = v20 + a3;
  if ( v20 + a3 > v18 || v23 && (v21 && !v13 || (a5 & 2) != 0 && !v14) )
  {
    goto LABEL_44;
  }
  if ( v21 && v13 )
  {
    std::basic_streambuf<unsigned short>::setg(a1, v17, v17 + 2 * v23);
  }
  if ( (a5 & 2) != 0 && v14 )
  {
    v24 = std::basic_streambuf<unsigned short>::epptr(a1);
    std::basic_streambuf<unsigned short>::setp(a1, v17, v17 + 2 * v23, v24);
  }
  *a2 = v23;
LABEL_45:
  a2[1] = 0LL;
  a2[2] = 0LL;
  return a2;
}
