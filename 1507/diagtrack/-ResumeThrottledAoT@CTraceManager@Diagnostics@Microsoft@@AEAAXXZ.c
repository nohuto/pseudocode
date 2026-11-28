/*
 * XREFs of ?ResumeThrottledAoT@CTraceManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x180082B9C
 * Callers:
 *     ?CancelAlternativeTrace@CTraceManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x18007FC0C (-CancelAlternativeTrace@CTraceManager@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?StartAlternativeTrace@CTraceManager@Diagnostics@Microsoft@@QEAAJPEAVCWideStringStream@23@AEBU_GUID@@_KKK_N@Z @ 0x1800801A4 (-StartAlternativeTrace@CTraceManager@Diagnostics@Microsoft@@QEAAJPEAVCWideStringStream@23@AEBU_G.c)
 *     ?StopAlternativeTrace@CTraceManager@Diagnostics@Microsoft@@QEAAJPEAVCWideStringStream@23@AEAU_GUID@@_K@Z @ 0x180080638 (-StopAlternativeTrace@CTraceManager@Diagnostics@Microsoft@@QEAAJPEAVCWideStringStream@23@AEAU_GU.c)
 *     ?ToggleAlternativeTrace@CTraceManager@Diagnostics@Microsoft@@QEAAJPEAVCWideStringStream@23@AEBU_GUID@@_KKKPEBG_N@Z @ 0x180080984 (-ToggleAlternativeTrace@CTraceManager@Diagnostics@Microsoft@@QEAAJPEAVCWideStringStream@23@AEBU_.c)
 *     ?StopAlternativeTraceIfExpired@CTraceManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x180081040 (-StopAlternativeTraceIfExpired@CTraceManager@Diagnostics@Microsoft@@QEAAXXZ.c)
 * Callees:
 *     ?Log_Hr@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z @ 0x18000AD58 (-Log_Hr@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z.c)
 *     ?TryAddToInfoStream@CAsimovUploader@Diagnostics@Microsoft@@SAJAEBU_GUID@@0KW4SITE_CODE@@KKQEBGZZ @ 0x180063264 (-TryAddToInfoStream@CAsimovUploader@Diagnostics@Microsoft@@SAJAEBU_GUID@@0KW4SITE_CODE@@KKQEBGZZ.c)
 *     ?RemoveAotFromRegistry@CTraceManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x1800817B8 (-RemoveAotFromRegistry@CTraceManager@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ??A?$map@_KV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@U?$less@_K@2@V?$allocator@U?$pair@$$CB_KV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@@2@@std@@QEAAAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@1@AEB_K@Z @ 0x180082CD0 (--A-$map@_KV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@U-$less@_K@2@V-$allocat.c)
 *     Template_jxqxq @ 0x180083C0C (Template_jxqxq.c)
 *     ?StartTracing@CTracer@Diagnostics@Microsoft@@QEAAJAEBU_GUID@@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@_N@Z @ 0x1800842EC (-StartTracing@CTracer@Diagnostics@Microsoft@@QEAAJAEBU_GUID@@AEBV-$basic_string@GU-$char_traits@.c)
 *     memset_0 @ 0x1800DE072 (memset_0.c)
 */

void __fastcall Microsoft::Diagnostics::CTraceManager::ResumeThrottledAoT(Microsoft::Diagnostics::CTraceManager *this)
{
  char *v2; // rsi
  __int64 v3; // rbx
  _QWORD *v4; // r14
  __int64 v5; // rax
  __int64 v6; // r9
  int started; // eax
  int v8; // edx
  int v9; // ebx
  Microsoft::Diagnostics::CTraceManager *v10; // rcx
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  if ( *((_BYTE *)this + 216) )
  {
    v2 = (char *)this + 152;
    if ( *((_QWORD *)this + 19) != *(_QWORD *)&GUID_NULL.Data1 || *((_QWORD *)this + 20) != *(_QWORD *)GUID_NULL.Data4 )
    {
      v3 = *((_QWORD *)this + 24);
      v4 = (_QWORD *)((char *)this + 144);
      v5 = std::map<unsigned __int64,std::wstring>::operator[]((char *)this + 40, (char *)this + 144);
      LOBYTE(v6) = *((_BYTE *)this + 188);
      started = Microsoft::Diagnostics::CTracer::StartTracing(v3, v2, v5, v6);
      v9 = started;
      if ( (Microsoft_Windows_DiagTrackEnableBits & 0x40) != 0 )
        Template_jxqxq(
          *((_DWORD *)this + 46),
          v8,
          (_DWORD)v2,
          *v4,
          *((_DWORD *)this + 46),
          *((_QWORD *)this + 22),
          started);
      *((_BYTE *)this + 216) = 0;
      if ( v9 < 0 )
      {
        wil::details::in1diag3::Log_Hr(
          retaddr,
          1776LL,
          (__int64)"base\\diagnosis\\diagtrack\\tracing\\tracemanager.cpp",
          (const char *)(unsigned int)v9);
        Microsoft::Diagnostics::CTraceManager::RemoveAotFromRegistry(v10);
        memset_0(v4, 0, 0x30uLL);
      }
      else
      {
        Microsoft::Diagnostics::CAsimovUploader::TryAddToInfoStream(
          (__int64)v2,
          (__int64)&GUID_NULL,
          0x30u,
          0x514u,
          0,
          1u,
          L"AOT restarted successfully after throttling due to memory constraints");
      }
    }
  }
}
