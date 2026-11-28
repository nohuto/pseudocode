/*
 * XREFs of ??$K32GetModuleFileNameExW@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@$0IA@@wil@@YAJPEAXPEAUHINSTANCE__@@AEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@0@@Z @ 0x18054773C
 * Callers:
 *     _lambda_380d7a8d76dac5769888ea79356a31bf_::operator() @ 0x180548160 (_lambda_380d7a8d76dac5769888ea79356a31bf_--operator().c)
 * Callees:
 *     ??0_lambda_d149519b8a064852313c1a08d1b4e2cb_@@QEAA@AEAPEAXAEAPEAUHINSTANCE__@@@Z @ 0x18020462C (--0_lambda_d149519b8a064852313c1a08d1b4e2cb_@@QEAA@AEAPEAXAEAPEAUHINSTANCE__@@@Z.c)
 *     ??$AdaptFixedSizeToAllocatedResult@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@$0IA@@wil@@YAJAEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@0@V?$function@$$A6AJPEAG_KPEA_K@Z@wistd@@@Z @ 0x18030DA4C (--$AdaptFixedSizeToAllocatedResult@V-$unique_any_t@V-$unique_storage@U-$resource_po_ea_18030DA4C.c)
 *     ??$?0V_lambda_d149519b8a064852313c1a08d1b4e2cb_@@X@?$function@$$A6AJPEAG_KPEA_K@Z@wistd@@QEAA@V_lambda_d149519b8a064852313c1a08d1b4e2cb_@@@Z @ 0x180547660 (--$-0V_lambda_d149519b8a064852313c1a08d1b4e2cb_@@X@-$function@$$A6AJPEAG_KPEA_K@Z@wistd@@QEAA@V_.c)
 */

__int64 __fastcall wil::K32GetModuleFileNameExW<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>,128>(
        void *a1)
{
  __int64 v1; // rax
  void **v2; // r9
  HINSTANCE v4; // [rsp+20h] [rbp-A8h] BYREF
  __int128 v5; // [rsp+30h] [rbp-98h] BYREF
  _BYTE v6[136]; // [rsp+40h] [rbp-88h] BYREF
  void *v7; // [rsp+D0h] [rbp+8h] BYREF

  v7 = a1;
  v4 = 0LL;
  _lambda_d149519b8a064852313c1a08d1b4e2cb_::_lambda_d149519b8a064852313c1a08d1b4e2cb_(
    (_lambda_d149519b8a064852313c1a08d1b4e2cb_ *)&v5,
    &v7,
    &v4);
  v1 = wistd::function<long (unsigned short *,unsigned __int64,unsigned __int64 *)>::function<long (unsigned short *,unsigned __int64,unsigned __int64 *)>(
         (__int64)v6,
         &v5);
  return wil::AdaptFixedSizeToAllocatedResult<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>,128>(
           v2,
           v1);
}
