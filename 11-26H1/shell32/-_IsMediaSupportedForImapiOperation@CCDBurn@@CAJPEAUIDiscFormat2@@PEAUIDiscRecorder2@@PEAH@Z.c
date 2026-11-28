/*
 * XREFs of ?_IsMediaSupportedForImapiOperation@CCDBurn@@CAJPEAUIDiscFormat2@@PEAUIDiscRecorder2@@PEAH@Z @ 0x1802CD160
 * Callers:
 *     ?_DriveAndMediaSupportErase@CCDBurn@@CAJPEAUIDiscRecorder2@@PEAH@Z @ 0x1802C91B4 (-_DriveAndMediaSupportErase@CCDBurn@@CAJPEAUIDiscRecorder2@@PEAH@Z.c)
 *     ?_StoreDiscInfoFromIMAPI@CCDBurn@@CAXPEAUHKEY__@@PEAUIDiscRecorder2@@HPEBGPEAHPEAK@Z @ 0x1802CF840 (-_StoreDiscInfoFromIMAPI@CCDBurn@@CAXPEAUHKEY__@@PEAUIDiscRecorder2@@HPEBGPEAHPEAK@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CCDBurn::_IsMediaSupportedForImapiOperation(
        struct IDiscFormat2 *a1,
        struct IDiscRecorder2 *a2,
        int *a3)
{
  __int64 result; // rax
  __int16 v5; // [rsp+20h] [rbp-18h] BYREF

  *a3 = 0;
  v5 = 0;
  result = ((__int64 (__fastcall *)(struct IDiscFormat2 *, struct IDiscRecorder2 *, __int16 *))a1->lpVtbl->IsCurrentMediaSupported)(
             a1,
             a2,
             &v5);
  if ( (int)result >= 0 && v5 == -1 )
    *a3 = 1;
  return result;
}
