/*
 * XREFs of ?FillItemFromIndex@IconNameTable@@QEBAJFAEAUIconGridItem@@@Z @ 0x18013DD54
 * Callers:
 *     ?Deserialize@IconGridItemWorker@@UEAAJPEAUIStream@@@Z @ 0x18013DBD0 (-Deserialize@IconGridItemWorker@@UEAAJPEAUIStream@@@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180013754 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?close_reset@?$close_invoke_helper@$00P6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZPEAG@details@wil@@SAXPEAG@Z @ 0x1800169CC (-close_reset@-$close_invoke_helper@$00P6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZPEAG@details@wil@@SAXPEA.c)
 *     memcpy_s_2 @ 0x1801F8530 (memcpy_s_2.c)
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x1802BCB2C (-_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 */

__int64 __fastcall IconNameTable::FillItemFromIndex(
        IconNameTable *this,
        __int16 a2,
        struct IconGridItem *a3,
        const char *a4)
{
  __int64 v6; // rax
  __int64 v7; // rbp
  _BYTE *v8; // rbx
  __int64 v9; // rcx
  char *v10; // rax
  rsize_t v11; // r15
  char *v12; // rax
  char *v13; // rdi
  LPVOID *v14; // rbx
  unsigned int v15; // ebx
  __int64 v16; // rdx
  __int64 result; // rax
  char v18; // [rsp+20h] [rbp-58h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+0h]

  if ( a2 < 0 || a2 >= *((__int16 *)this + 8) )
  {
    v15 = -2147023728;
    v16 = 198LL;
LABEL_14:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v16,
      (int)"shell\\shell32\\iconlayoutengine\\datamodel\\iconnametable.cpp",
      (const char *)v15);
    return v15;
  }
  _mm_lfence();
  v6 = *((_QWORD *)this + 3);
  v7 = a2;
  v8 = *(_BYTE **)(v6 + 8LL * a2);
  if ( !v8 )
    wil::details::in1diag3::_FailFast_Unexpected(
      retaddr,
      (void *)0xF72,
      (unsigned int)"onecore\\internal\\sdk\\inc\\wil\\opensource\\wil\\resource.h",
      a4);
  v9 = 0x7FFFFFFFLL;
  v10 = *(char **)(v6 + 8LL * a2);
  do
  {
    if ( !*(_WORD *)v10 )
      break;
    v10 += 2;
    --v9;
  }
  while ( v9 );
  v11 = 2 * ((v10 - v8) >> 1);
  v12 = (char *)CoTaskMemAlloc(v11 + 2);
  v13 = v12;
  if ( v12 )
  {
    memcpy_s_2(v12, v11 + 2, v8, v11);
    *(_WORD *)&v13[v11] = 0;
  }
  v14 = (LPVOID *)((char *)a3 + 16);
  if ( (char *)a3 + 16 == &v18 )
  {
    if ( v13 )
      CoTaskMemFree(v13);
  }
  else
  {
    if ( *v14 )
      wil::details::close_invoke_helper<1,void (*)(void *),&void CoTaskMemFree(void *),unsigned short *>::close_reset(*v14);
    *v14 = v13;
  }
  if ( !*v14 )
  {
    v15 = -2147024882;
    v16 = 194LL;
    goto LABEL_14;
  }
  result = 0LL;
  *((_DWORD *)a3 + 6) = *(_DWORD *)(*((_QWORD *)this + 4) + 4 * v7);
  return result;
}
