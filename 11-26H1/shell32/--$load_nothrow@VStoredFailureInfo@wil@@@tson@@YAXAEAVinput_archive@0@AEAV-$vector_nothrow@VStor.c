/*
 * XREFs of ??$load_nothrow@VStoredFailureInfo@wil@@@tson@@YAXAEAVinput_archive@0@AEAV?$vector_nothrow@VStoredFailureInfo@wil@@@tip2@@@Z @ 0x1800FC300
 * Callers:
 *     ??$?RV?$nvp@AEAV?$vector_nothrow@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEADP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEADPEAD$0A@$$T@details@wil@@@details@wil@@@wil@@@tip2@@@tson@@V?$nvp@AEAV?$vector_nothrow@VStoredFailureInfo@wil@@@tip2@@@1@V?$nvp@AEAV?$vector_nothrow@Utest_flag@tip2@@@tip2@@@1@@input_archive@tson@@QEAAAEAV01@$$QEAV?$nvp@AEAV?$vector_nothrow@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEADP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEADPEAD$0A@$$T@details@wil@@@details@wil@@@wil@@@tip2@@@1@$$QEAV?$nvp@AEAV?$vector_nothrow@VStoredFailureInfo@wil@@@tip2@@@1@$$QEAV?$nvp@AEAV?$vector_nothrow@Utest_flag@tip2@@@tip2@@@1@@Z @ 0x1800FBD24 (--$-RV-$nvp@AEAV-$vector_nothrow@V-$unique_any_t@V-$unique_storage@U-$resource_policy@PEADP6AXPE.c)
 * Callees:
 *     ?reset@shared_buffer@details@wil@@QEAAXXZ @ 0x18006F034 (-reset@shared_buffer@details@wil@@QEAAXXZ.c)
 *     ?startNode@input_archive@tson@@QEAAXXZ @ 0x1800FBDAC (-startNode@input_archive@tson@@QEAAXXZ.c)
 *     ?consume_n@read_buffer@tson@@QEAA_NPEAX_K@Z @ 0x1800FC228 (-consume_n@read_buffer@tson@@QEAA_NPEAX_K@Z.c)
 *     ?finishNode@input_archive@tson@@QEAAXXZ @ 0x1800FC2B0 (-finishNode@input_archive@tson@@QEAAXXZ.c)
 *     ?clear@?$vector_nothrow@VStoredFailureInfo@wil@@@tip2@@QEAAXXZ @ 0x1800FC8B8 (-clear@-$vector_nothrow@VStoredFailureInfo@wil@@@tip2@@QEAAXXZ.c)
 *     ?push_back@?$vector_nothrow@VStoredFailureInfo@wil@@@tip2@@QEAA_N$$QEAVStoredFailureInfo@wil@@@Z @ 0x1802457D8 (-push_back@-$vector_nothrow@VStoredFailureInfo@wil@@@tip2@@QEAA_N$$QEAVStoredFailureInfo@wil@@@Z.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     memset_0 @ 0x1802ABB5C (memset_0.c)
 *     ?load_nothrow@tson@@YAXAEAVinput_archive@1@AEAVStoredFailureInfo@wil@@@Z @ 0x180317FA0 (-load_nothrow@tson@@YAXAEAVinput_archive@1@AEAVStoredFailureInfo@wil@@@Z.c)
 */

void __fastcall tson::load_nothrow<wil::StoredFailureInfo>(tson *this, __int64 a2)
{
  __int64 v2; // rbx
  tson *v4; // rdi
  __int64 v5; // rax
  tson::read_buffer *v6; // rcx
  struct wil::StoredFailureInfo *v7; // r8
  _WORD v8[8]; // [rsp+20h] [rbp-D8h] BYREF
  _BYTE v9[152]; // [rsp+30h] [rbp-C8h] BYREF
  volatile signed __int32 *v10[3]; // [rsp+C8h] [rbp-30h] BYREF

  v2 = 0LL;
  v4 = this;
  if ( !*((_BYTE *)this + 25) )
  {
    v5 = *((_QWORD *)this + 17);
    if ( v5 )
      this = (tson *)((char *)this + 4 * v5 - 4);
    else
      *((_BYTE *)this + 32) = 1;
    if ( *((_DWORD *)this + 9) != 1 && *((int *)v4 + 2) >= 0 )
      *((_DWORD *)v4 + 2) = -2147023267;
    v6 = *(tson::read_buffer **)v4;
    v8[0] = 0;
    tson::read_buffer::consume_n(v6, v8, 2uLL);
    v2 = v8[0];
  }
  tip2::vector_nothrow<wil::StoredFailureInfo>::clear(a2);
  for ( ; v2; --v2 )
  {
    v10[0] = 0LL;
    v10[1] = 0LL;
    memset_0(v9, 0, sizeof(v9));
    tson::input_archive::startNode(v4);
    tson::load_nothrow(v4, (struct tson::input_archive *)v9, v7);
    tson::input_archive::finishNode(v4);
    tip2::vector_nothrow<wil::StoredFailureInfo>::push_back(a2, v9);
    wil::details::shared_buffer::reset(v10);
  }
}
