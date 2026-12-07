/*
 * XREFs of ??0output_archive@fc_tson@@QEAA@AEAVwrite_buffer@1@EW4output_flags@1@I@Z
 * Callers:
 *     ?serialize@?$config_target@UsemanticSearchQueryMinLength_props@@@fc@@IEAAJAEAVwrite_buffer@fc_tson@@W4output_flags@4@IPEBD2@Z
 * Callees:
 *     ??$push_back@E@write_buffer@fc_tson@@QEAA_NAEBE@Z
 *     ?push_back@write_buffer@fc_tson@@QEAA_NPEBX_K@Z
 *     memset_0
 */

__int64 __fastcall fc_tson::output_archive::output_archive(
        __int64 a1,
        fc_tson::write_buffer *a2,
        char a3,
        int a4,
        int a5)
{
  unsigned __int64 v8; // rax
  fc_tson::write_buffer *v9; // rcx
  _BYTE v11[40]; // [rsp+20h] [rbp-28h] BYREF
  char v12; // [rsp+60h] [rbp+18h] BYREF
  int v13; // [rsp+68h] [rbp+20h] BYREF

  v13 = a4;
  v12 = a3;
  *(_QWORD *)a1 = 0LL;
  *(_BYTE *)(a1 + 8) = 0;
  *(_QWORD *)(a1 + 16) = 0LL;
  *(_DWORD *)(a1 + 24) = 0;
  *(_BYTE *)(a1 + 28) = 0;
  *(_QWORD *)(a1 + 32) = 0LL;
  *(_BYTE *)(a1 + 40) = 0;
  *(_QWORD *)(a1 + 48) = 0LL;
  *(_QWORD *)(a1 + 56) = 0LL;
  *(_QWORD *)(a1 + 64) = 0LL;
  *(_BYTE *)(a1 + 72) = 0;
  a5 = 0;
  v11[0] = 0;
  memset_0((void *)(a1 + 76), 0, 0x64uLL);
  *(_QWORD *)(a1 + 176) = 0LL;
  *(_DWORD *)(a1 + 184) = 0;
  *(_QWORD *)(a1 + 192) = a2;
  *(_DWORD *)(a1 + 200) = a4;
  *(_DWORD *)(a1 + 204) = 0;
  v12 = 0x80;
  fc_tson::write_buffer::push_back<unsigned char>(a2, &v12);
  fc_tson::write_buffer::push_back<unsigned char>(*(fc_tson::write_buffer **)(a1 + 192), v11);
  v8 = *(_QWORD *)(a1 + 176);
  if ( v8 >= 0x19 )
  {
    *(_BYTE *)(a1 + 72) = 1;
  }
  else
  {
    *(_DWORD *)(a1 + 4 * v8 + 76) = 1;
    ++*(_QWORD *)(a1 + 176);
  }
  if ( a4 )
  {
    v9 = *(fc_tson::write_buffer **)(a1 + 192);
    v12 = 25;
    fc_tson::write_buffer::push_back<unsigned char>(v9, &v12);
    fc_tson::write_buffer::push_back(*(void ***)(a1 + 192), &v13, 4uLL);
    if ( (v13 & 4) != 0 )
    {
      fc_tson::write_buffer::push_back(*(void ***)(a1 + 192), &a5, 4uLL);
    }
  }
  return a1;
}
