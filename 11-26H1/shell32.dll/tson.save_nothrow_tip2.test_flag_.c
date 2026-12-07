/*
 * XREFs of ??$save_nothrow@Utest_flag@tip2@@@tson@@YAXAEAVoutput_archive@0@AEAV?$vector_nothrow@Utest_flag@tip2@@@tip2@@@Z
 * Callers:
 *     ??$process@V?$nvp@AEAV?$vector_nothrow@Utest_flag@tip2@@@tip2@@@tson@@@output_archive@tson@@AEAAX$$QEAV?$nvp@AEAV?$vector_nothrow@Utest_flag@tip2@@@tip2@@@1@@Z
 *     ?serialize_data@?$shared_data@$00$0A@$0A@@details@tip2@@AEAAPEBDAEAVwrite_buffer@tson@@W4serialize_options@23@@Z
 * Callees:
 *     ?finishNode@output_archive@tson@@QEAAXXZ
 *     ?save_nothrow@tson@@YAXAEAVoutput_archive@1@AEAUtest_flag@tip2@@@Z
 *     ?startNode@output_archive@tson@@QEAAXXZ
 *     ?top@?$stack@W4node_type@output_archive@tson@@@details@tson@@QEAAAEAW4node_type@output_archive@3@XZ
 */

void __fastcall tson::save_nothrow<tip2::test_flag>(tson *this)
{
  __int64 v2; // rdx
  unsigned __int64 v3; // r8
  __int64 v4; // rax
  struct tson::output_archive *v5; // rdi
  struct tson::output_archive *v6; // rsi
  struct tip2::test_flag *v7; // r8

  *(_DWORD *)tson::details::stack<enum tson::output_archive::node_type>::top((__int64)this + 24) = 2;
  if ( v3 > 0xFFFF && *((int *)this + 34) >= 0 )
  {
    *((_DWORD *)this + 34) = -2147483637;
  }
  *((_WORD *)this + 5) = v3;
  v4 = 104LL * *(_QWORD *)(v2 + 16);
  v5 = *(struct tson::output_archive **)v2;
  v6 = (struct tson::output_archive *)(v4 + *(_QWORD *)v2);
  if ( v4 )
  {
    do
    {
      tson::output_archive::startNode(this);
      tson::save_nothrow(this, v5, v7);
      tson::output_archive::finishNode(this);
      v5 = (struct tson::output_archive *)((char *)v5 + 104);
    }
    while ( v5 != v6 );
  }
}
