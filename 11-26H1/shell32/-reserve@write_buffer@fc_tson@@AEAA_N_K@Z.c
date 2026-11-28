/*
 * XREFs of ?reserve@write_buffer@fc_tson@@AEAA_N_K@Z @ 0x1802E55AC
 * Callers:
 *     ??$push_back@E@write_buffer@fc_tson@@QEAA_NAEBE@Z @ 0x1802A6110 (--$push_back@E@write_buffer@fc_tson@@QEAA_NAEBE@Z.c)
 *     ?write_name@output_archive@fc_tson@@AEAA_N_N@Z @ 0x1802A7E6C (-write_name@output_archive@fc_tson@@AEAA_N_N@Z.c)
 *     ?push_back@write_buffer@fc_tson@@QEAA_NPEBX_K@Z @ 0x1802E53D4 (-push_back@write_buffer@fc_tson@@QEAA_NPEBX_K@Z.c)
 * Callees:
 *     ?HFree@DirectUI@@YAXPEAX@Z @ 0x18001B864 (-HFree@DirectUI@@YAXPEAX@Z.c)
 *     ??0last_error_context@wil@@QEAA@XZ @ 0x18013F380 (--0last_error_context@wil@@QEAA@XZ.c)
 *     ??1last_error_context@wil@@QEAA@XZ @ 0x1801477B0 (--1last_error_context@wil@@QEAA@XZ.c)
 *     memcpy_s_2 @ 0x1801F8530 (memcpy_s_2.c)
 */

bool __fastcall fc_tson::write_buffer::reserve(fc_tson::write_buffer *this, unsigned __int64 a2)
{
  void *v2; // rdi
  __int64 v4; // rbp
  HANDLE v5; // rax
  char *v6; // rax
  char *v7; // rdi
  DirectUI *v8; // rsi
  HANDLE ProcessHeap; // rax
  __int64 v10; // r14
  void *v11; // rdx
  bool result; // al
  char v13; // [rsp+40h] [rbp+8h] BYREF

  v2 = (void *)*((_QWORD *)this + 258);
  if ( *((_QWORD *)this + 260) - (_QWORD)v2 > a2 )
    a2 = *((_QWORD *)this + 260) - (_QWORD)v2;
  v4 = 2 * a2;
  if ( *(_QWORD *)this )
  {
    ProcessHeap = GetProcessHeap();
    v7 = (char *)HeapReAlloc(ProcessHeap, 8u, v2, v4);
    if ( v7 )
    {
      *(_QWORD *)this = 0LL;
      v8 = 0LL;
      goto LABEL_8;
    }
LABEL_11:
    *((_BYTE *)this + 8) = 1;
    return 0;
  }
  v5 = GetProcessHeap();
  v6 = (char *)HeapAlloc(v5, 8u, v4);
  v7 = v6;
  if ( !v6 )
    goto LABEL_11;
  memcpy_s_2(v6, v4, (char *)this + 9, 0x800uLL);
  v8 = *(DirectUI **)this;
LABEL_8:
  v10 = *((_QWORD *)this + 259) - *((_QWORD *)this + 258);
  if ( v8 )
  {
    wil::last_error_context::last_error_context((wil::last_error_context *)&v13);
    DirectUI::HFree(v8, v11);
    wil::last_error_context::~last_error_context((wil::last_error_context *)&v13);
  }
  *(_QWORD *)this = v7;
  *((_QWORD *)this + 259) = &v7[v10];
  *((_QWORD *)this + 260) = &v7[v4];
  result = 1;
  *((_QWORD *)this + 258) = v7;
  return result;
}
