/*
 * XREFs of ?SQMMountIfEnabled@@YAXJPEAUIShellItemArray@@W4DISC_IMAGE_TYPE_FLAGS@@@Z @ 0x1804786C0
 * Callers:
 *     ?MountThreadProc@@YAKPEAX@Z @ 0x180477ED0 (-MountThreadProc@@YAKPEAX@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     memset_0 @ 0x1802ABB5C (memset_0.c)
 *     ?SHTraceSQMStream@@YAXPEBU_EVENT_DESCRIPTOR@@KPEAU_SHSQM_STREAM_ENTRY@@K@Z @ 0x1802C58DC (-SHTraceSQMStream@@YAXPEBU_EVENT_DESCRIPTOR@@KPEAU_SHSQM_STREAM_ENTRY@@K@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

void __fastcall SQMMountIfEnabled(int a1, __int64 *a2, int a3)
{
  __int64 v6; // rax
  _DWORD v7[4]; // [rsp+20h] [rbp-1B8h] BYREF
  int v8; // [rsp+30h] [rbp-1A8h] BYREF
  _DWORD v9[99]; // [rsp+34h] [rbp-1A4h] BYREF

  if ( EtwEventEnabled(Microsoft_Windows_Shell_Core_Provider_Context, &Shell32_DiscImage_MountVerb_SQMStream) )
  {
    v6 = *a2;
    v7[0] = 0;
    (*(void (__fastcall **)(__int64 *, _DWORD *))(v6 + 56))(a2, v7);
    memset_0(v9, 0, 0x188uLL);
    v9[0] = v7[0];
    v9[33] = a1;
    v8 = 1;
    v9[32] = 1;
    v9[66] = a3;
    v9[65] = 1;
    SHTraceSQMStream(&Shell32_DiscImage_MountVerb_SQMStream, 7311, (struct _SHSQM_STREAM_ENTRY *)&v8, 3u);
  }
}
