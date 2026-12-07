/*
 * XREFs of ??$load_nothrow@VStoredFailureInfo@wil@@@tson@@YAXAEAVinput_archive@0@AEAV?$vector_nothrow@VStoredFailureInfo@wil@@@tip2@@@Z
 * Callers:
 *     ??$?RV?$nvp@AEAV?$vector_nothrow@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEADP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEADPEAD$0A@$$T@details@wil@@@details@wil@@@wil@@@tip2@@@tson@@V?$nvp@AEAV?$vector_nothrow@VStoredFailureInfo@wil@@@tip2@@@1@V?$nvp@AEAV?$vector_nothrow@Utest_flag@tip2@@@tip2@@@1@@input_archive@tson@@QEAAAEAV01@$$QEAV?$nvp@AEAV?$vector_nothrow@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEADP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEADPEAD$0A@$$T@details@wil@@@details@wil@@@wil@@@tip2@@@1@$$QEAV?$nvp@AEAV?$vector_nothrow@VStoredFailureInfo@wil@@@tip2@@@1@$$QEAV?$nvp@AEAV?$vector_nothrow@Utest_flag@tip2@@@tip2@@@1@@Z
 * Callees:
 *     ?clear@?$vector_nothrow@VStoredFailureInfo@wil@@@tip2@@QEAAXXZ
 *     ?consume_n@read_buffer@tson@@QEAA_NPEAX_K@Z
 *     ?finishNode@input_archive@tson@@QEAAXXZ
 *     ?load_nothrow@tson@@YAXAEAVinput_archive@1@AEAVStoredFailureInfo@wil@@@Z
 *     ?push_back@?$vector_nothrow@VStoredFailureInfo@wil@@@tip2@@QEAA_N$$QEAVStoredFailureInfo@wil@@@Z
 *     ?reset@shared_buffer@details@wil@@QEAAXXZ
 *     ?startNode@input_archive@tson@@QEAAXXZ
 *     __security_check_cookie
 *     memset_0
 */

void __fastcall tson::load_nothrow<wil::StoredFailureInfo>(tson *this, void **a2)
{
  __int64 v2; // rbx
  tson *v4; // rdi
  __int64 v5; // rax
  tson::read_buffer *v6; // rcx
  struct wil::StoredFailureInfo *v7; // r8
  __int64 v8; // rdx
  _WORD v9[8]; // [rsp+20h] [rbp-D8h] BYREF
  _BYTE v10[152]; // [rsp+30h] [rbp-C8h] BYREF
  volatile signed __int32 *v11[3]; // [rsp+C8h] [rbp-30h] BYREF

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
  tip2::vector_nothrow<wil::StoredFailureInfo>::clear(a2);
  for ( ; v2; --v2 )
  {
    v11[0] = 0LL;
    v11[1] = 0LL;
    memset_0(v10, 0, sizeof(v10));
    tson::input_archive::startNode(v4);
    tson::load_nothrow(v4, (struct tson::input_archive *)v10, v7);
    tson::input_archive::finishNode(v4, v8);
    tip2::vector_nothrow<wil::StoredFailureInfo>::push_back((__int64 *)a2, (__int64)v10);
    wil::details::shared_buffer::reset(v11);
  }
}
