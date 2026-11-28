/*
 * XREFs of ?close@?$close_invoke_helper@$00P6AXPEAG@Z$1?SysFreeString@@YAX0@ZPEAG@details@wil@@SAXPEAG@Z @ 0x180361F84
 * Callers:
 *     ?GetTaskSchedulerTask@@YAJPEAUITaskService@@PEBGPEAPEAUIRegisteredTask@@@Z @ 0x1800BC078 (-GetTaskSchedulerTask@@YAJPEAUITaskService@@PEBGPEAPEAUIRegisteredTask@@@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall wil::details::close_invoke_helper<1,void (*)(unsigned short *),&void SysFreeString(unsigned short *),unsigned short *>::close(
        OLECHAR *a1)
{
  SysFreeString(a1);
}
