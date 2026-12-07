/*
 * XREFs of __asan_alloca_poison
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall _asan_alloca_poison(ULONG_PTR BugCheckParameter3, ULONG_PTR a2)
{
  ULONG_PTR v3; // rax
  __int64 v4; // rbx
  __int64 v5; // rdi
  __int64 v6; // rdx
  _BYTE *v7; // rax
  __int64 v8; // rdx
  _BYTE *v9; // r9
  ULONG_PTR i; // rax
  unsigned __int64 j; // r11
  ULONG_PTR v12; // rcx
  unsigned __int64 v13; // rdx
  _BYTE *v14; // rdx

  if ( byte_140FC9B48 )
  {
    v3 = BugCheckParameter3 - 32;
    if ( BugCheckParameter3 - 32 < 0xFFFF800000000000uLL )
    {
      KeBugCheckEx(0x1F1u, 2uLL, 1uLL, BugCheckParameter3 - 32, 0LL);
    }
    if ( (v3 & 7) != 0 )
    {
      KeBugCheckEx(0x1F1u, 2uLL, 2uLL, BugCheckParameter3 - 32, 8uLL);
    }
    if ( BugCheckParameter3 < v3 )
    {
      KeBugCheckEx(0x1F1u, 2uLL, 3uLL, BugCheckParameter3 - 32, 0x20uLL);
    }
    v4 = qword_140FC0300;
    v5 = 4LL;
    v6 = 4LL;
    v7 = (_BYTE *)(qword_140FC0300 + (v3 >> 3));
    do
    {
      *v7++ = -127;
      --v6;
    }
    while ( v6 );
    if ( (BugCheckParameter3 & 7) != 0 )
    {
      KeBugCheckEx(0x1F1u, 2uLL, 2uLL, BugCheckParameter3, 8uLL);
    }
    v8 = ((_BYTE)a2 - 1) & 0x1F;
    if ( a2 > a2 - v8 + 31 )
    {
      KeBugCheckEx(0x1F1u, 2uLL, 3uLL, a2, a2 - v8 + 31);
    }
    if ( a2 - v8 + BugCheckParameter3 + 31 < BugCheckParameter3 )
    {
      KeBugCheckEx(0x1F1u, 2uLL, 3uLL, BugCheckParameter3, a2 - v8 + 31);
    }
    v9 = (_BYTE *)(v4 + (BugCheckParameter3 >> 3));
    for ( i = a2 >> 3; i; --i )
    {
      *v9++ = 0;
    }
    if ( (a2 & 7) != 0 )
    {
      *v9++ = a2 & 7;
    }
    for ( j = ((((_BYTE)a2 - 1) & 7) - (unsigned __int64)(((_BYTE)a2 - (_BYTE)v8 - 2) & 7) + 31 - v8) >> 3; j; --j )
    {
      *v9++ = -126;
    }
    v12 = BugCheckParameter3 - v8;
    v13 = v12 + a2 + 31;
    if ( v13 < 0xFFFF800000000000uLL )
    {
      KeBugCheckEx(0x1F1u, 2uLL, 1uLL, v12 + a2 + 31, 0LL);
    }
    if ( (v13 & 7) != 0 )
    {
      KeBugCheckEx(0x1F1u, 2uLL, 2uLL, v12 + a2 + 31, 8uLL);
    }
    if ( v12 + a2 + 63 < v13 )
    {
      KeBugCheckEx(0x1F1u, 2uLL, 3uLL, v12 + a2 + 31, 0x20uLL);
    }
    v14 = (_BYTE *)(v4 + (v13 >> 3));
    do
    {
      *v14++ = -125;
      --v5;
    }
    while ( v5 );
  }
}
