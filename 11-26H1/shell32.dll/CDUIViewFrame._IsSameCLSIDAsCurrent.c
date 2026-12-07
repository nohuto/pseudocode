/*
 * XREFs of ?_IsSameCLSIDAsCurrent@CDUIViewFrame@@AEAAHPEAUIUnknown@@AEBU_GUID@@@Z
 * Callers:
 *     ?_UpdateNamespaceID@CDUIViewFrame@@AEAAJXZ
 * Callees:
 *     __security_check_cookie
 *     memcmp_0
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
  if ( (int)IUnknown_GetClassID((__int64)a2, (__int64)&Buf1) >= 0 && memcmp_0(&Buf1, &GUID_NULL, 0x10uLL) )
  {
    v5 = *(_QWORD *)&Buf1.Data1 - *(_QWORD *)&a3->Data1;
    if ( *(_QWORD *)&Buf1.Data1 == *(_QWORD *)&a3->Data1 )
    {
      v5 = *(_QWORD *)Buf1.Data4 - *(_QWORD *)a3->Data4;
    }
    if ( !v5 )
    {
      return 1;
    }
  }
  return v4;
}
