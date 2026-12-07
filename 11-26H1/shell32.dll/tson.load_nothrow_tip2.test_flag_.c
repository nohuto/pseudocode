/*
 * XREFs of ??$load_nothrow@Utest_flag@tip2@@@tson@@YAXAEAVinput_archive@0@AEAV?$vector_nothrow@Utest_flag@tip2@@@tip2@@@Z
 * Callers:
 *     ??$process@V?$nvp@AEAV?$vector_nothrow@Utest_flag@tip2@@@tip2@@@tson@@@input_archive@tson@@AEAAX$$QEAV?$nvp@AEAV?$vector_nothrow@Utest_flag@tip2@@@tip2@@@1@@Z
 * Callees:
 *     ?clear@?$vector_nothrow@Utest_flag@tip2@@@tip2@@QEAAXXZ
 *     ?consume_n@read_buffer@tson@@QEAA_NPEAX_K@Z
 *     ?finishNode@input_archive@tson@@QEAAXXZ
 *     ?load_nothrow@tson@@YAXAEAVinput_archive@1@AEAUtest_flag@tip2@@@Z
 *     ?push_back@?$vector_nothrow@Utest_flag@tip2@@@tip2@@QEAA_N$$QEAUtest_flag@2@@Z
 *     ?startNode@input_archive@tson@@QEAAXXZ
 *     __security_check_cookie
 *     memset_0
 */

void __fastcall tson::load_nothrow<tip2::test_flag>(tson *this, void **a2)
{
  __int64 v2; // rbx
  tson *v4; // rdi
  __int64 v5; // rax
  tson::read_buffer *v6; // rcx
  struct tip2::test_flag *v7; // r8
  __int64 v8; // rdx
  _WORD v9[8]; // [rsp+20h] [rbp-98h] BYREF
  _BYTE v10[16]; // [rsp+30h] [rbp-88h] BYREF
  PROPVARIANT pvar; // [rsp+40h] [rbp-78h] BYREF
  _BYTE v12[72]; // [rsp+58h] [rbp-60h] BYREF

  v2 = 0LL;
  v4 = this;
  if ( !*((_BYTE *)this + 25) )
  {
    v5 = *((_QWORD *)this + 17);
    if ( v5 )
    {
      this = (tson *)((char *)this + 4 * v5 - 4);
    }
    else
    {
      *((_BYTE *)this + 32) = 1;
    }
    if ( *((_DWORD *)this + 9) != 1 && *((int *)v4 + 2) >= 0 )
    {
      *((_DWORD *)v4 + 2) = -2147023267;
    }
    v6 = *(tson::read_buffer **)v4;
    v9[0] = 0;
    tson::read_buffer::consume_n(v6, v9, 2uLL);
    v2 = v9[0];
  }
  tip2::vector_nothrow<tip2::test_flag>::clear(a2);
  for ( ; v2; --v2 )
  {
    memset_0(v10, 0, 0x68uLL);
    memset(&pvar, 0, sizeof(pvar));
    memset_0(v12, 0, 0x40uLL);
    tson::input_archive::startNode(v4);
    tson::load_nothrow(v4, (struct tson::input_archive *)v10, v7);
    tson::input_archive::finishNode(v4, v8);
    tip2::vector_nothrow<tip2::test_flag>::push_back((__int64)a2, (__int64)v10);
    PropVariantClear(&pvar);
  }
}
