/*
 * XREFs of ?_IsSameCLSIDAsCurrent@CDUIViewFrame@@AEAAHPEAUIUnknown@@AEBU_GUID@@@Z @ 0x180198C44
 * Callers:
 *     ?_UpdateNamespaceID@CDUIViewFrame@@AEAAJXZ @ 0x1800A810C (-_UpdateNamespaceID@CDUIViewFrame@@AEAAJXZ.c)
 * Callees:
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     memcmp_0 @ 0x1802ABB38 (memcmp_0.c)
 */

__int64 __fastcall CDUIViewFrame::_IsSameCLSIDAsCurrent(
        CDUIViewFrame *this,
        struct IUnknown *a2,
        const struct _GUID *a3)
{
  unsigned int v4; // ebx
  __int64 v5; // rcx
  GUID Buf1; // [rsp+20h] [rbp-28h] BYREF

  v4 = 0;
  Buf1 = GUID_NULL;
  if ( (int)IUnknown_GetClassID(a2, &Buf1) >= 0 && memcmp_0(&Buf1, &GUID_NULL, 0x10uLL) )
  {
    v5 = *(_QWORD *)&Buf1.Data1 - *(_QWORD *)&a3->Data1;
    if ( *(_QWORD *)&Buf1.Data1 == *(_QWORD *)&a3->Data1 )
      v5 = *(_QWORD *)Buf1.Data4 - *(_QWORD *)a3->Data4;
    if ( !v5 )
      return 1;
  }
  return v4;
}
