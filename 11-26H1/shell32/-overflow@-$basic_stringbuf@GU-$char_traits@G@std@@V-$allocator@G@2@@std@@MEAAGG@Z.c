/*
 * XREFs of ?overflow@?$basic_stringbuf@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@MEAAGG@Z @ 0x1804C8AF0
 * Callers:
 *     <none>
 * Callees:
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@@std@@YAPEAX_K@Z @ 0x1801FCA9C (--$_Allocate@$0BA@U_Default_allocate_traits@std@@@std@@YAPEAX_K@Z.c)
 *     ??$_Deallocate@$0BA@@std@@YAXPEAX_K@Z @ 0x1801FCB50 (--$_Deallocate@$0BA@@std@@YAXPEAX_K@Z.c)
 *     ?_Throw_bad_array_new_length@std@@YAXXZ @ 0x18022738C (-_Throw_bad_array_new_length@std@@YAXXZ.c)
 *     memcpy_0 @ 0x1802ABB44 (memcpy_0.c)
 */

__int64 __fastcall std::basic_stringbuf<unsigned short>::overflow(__int64 a1, unsigned __int16 a2)
{
  unsigned __int64 v5; // rbp
  unsigned __int64 v6; // rax
  unsigned __int64 v7; // rbx
  unsigned __int64 v8; // r14
  __int64 v9; // rax
  _QWORD *v10; // r15
  SIZE_T v11; // r14
  const struct std::nothrow_t *v12; // r12
  _QWORD *v13; // rbp
  __int64 v14; // rcx
  _QWORD *v15; // r9
  char *v16; // r8
  _QWORD *v17; // rbx
  __int64 v18; // rax

  if ( (*(_BYTE *)(a1 + 112) & 2) == 0 )
  {
    if ( a2 == 0xFFFF )
      return 0LL;
    v5 = std::basic_streambuf<unsigned short>::pptr(a1);
    v6 = std::basic_streambuf<unsigned short>::epptr(a1);
    v7 = 0LL;
    v8 = v6;
    if ( v5 && v5 < v6 )
    {
      *(_WORD *)std::basic_streambuf<unsigned short>::_Pninc(a1) = a2;
      *(_QWORD *)(a1 + 104) = v5 + 2;
      return a2;
    }
    v9 = std::basic_streambuf<unsigned short>::eback(a1);
    v10 = (_QWORD *)v9;
    if ( !v5 || (v7 = (__int64)(v8 - v9) >> 1, v7 < 0x20) )
    {
      v11 = 64LL;
      goto LABEL_17;
    }
    if ( v7 < 0x3FFFFFFF )
    {
      if ( 2 * v7 > 0x7FFFFFFFFFFFFFFFLL )
        std::_Throw_bad_array_new_length();
      v11 = 4 * v7;
      goto LABEL_17;
    }
    if ( v7 < 0x7FFFFFFF )
    {
      v11 = 4294967294LL;
LABEL_17:
      v12 = (const struct std::nothrow_t *)(2 * v7);
      v13 = std::_Allocate<16,std::_Default_allocate_traits>(v11);
      memcpy_0(v13, v10, 2 * v7);
      *(_QWORD *)(a1 + 104) = (char *)v13 + 2 * v7 + 2;
      std::basic_streambuf<unsigned short>::setp(a1, v13, (char *)v13 + 2 * v7, (char *)v13 + v11);
      v14 = a1;
      if ( (*(_BYTE *)(a1 + 112) & 4) != 0 )
      {
        v15 = v13;
        v16 = (char *)v13;
      }
      else
      {
        v17 = *(_QWORD **)(a1 + 104);
        v18 = std::basic_streambuf<unsigned short>::gptr(a1);
        v15 = v17;
        v14 = a1;
        v16 = (char *)v13 + ((v18 - (_QWORD)v10) & 0xFFFFFFFFFFFFFFFEuLL);
      }
      std::basic_streambuf<unsigned short>::setg(v14, v13, v16, v15);
      if ( (*(_BYTE *)(a1 + 112) & 1) != 0 )
        std::_Deallocate<16>(v10, v12);
      *(_DWORD *)(a1 + 112) |= 1u;
      *(_WORD *)std::basic_streambuf<unsigned short>::_Pninc(a1) = a2;
      return a2;
    }
  }
  return 0xFFFFLL;
}
