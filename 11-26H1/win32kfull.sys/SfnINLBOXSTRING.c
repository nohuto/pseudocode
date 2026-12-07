/*
 * XREFs of SfnINLBOXSTRING
 * Callers:
 *     ?xxxReceiveMessage@@YAXPEAUtagTHREADINFO@@@Z
 *     ?xxxSendMessageToClient@@YAXPEAUtagWND@@I_K_JPEAUtagSMS@@HPEA_J@Z
 *     ?xxxWrapCallWindowProc@@YA_JPEAUtagWND@@I_K_J1@Z
 *     xxxDefWindowProc
 *     xxxDispatchMessage
 *     xxxHkCallHook
 *     xxxSendMessageCallback
 * Callees:
 *     ?_SfnINBOXSTRING@@YA_JJPEAUtagWND@@I_K_J1P6A_JXZKPEAUtagSMS@@@Z
 */

unsigned __int8 *__fastcall SfnINLBOXSTRING(
        struct tagWND *a1,
        unsigned int a2,
        ULONG_PTR a3,
        const void **a4,
        unsigned __int64 a5,
        __int64 (*a6)(void),
        char a7,
        struct tagSMS *a8)
{
  return _SfnINBOXSTRING(678, a1, a2, a3, a4, a5, a6, a7, a8);
}
