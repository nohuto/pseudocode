/*
 * XREFs of NetioAddressChangeCallBack @ 0x1401BA150
 * Callers:
 *     <none>
 * Callees:
 *     FillAddressEntry @ 0x1400947DC (FillAddressEntry.c)
 *     WPP_SF_qD @ 0x140154668 (WPP_SF_qD.c)
 *     WPP_SF_qDD_IPV4_ @ 0x1401BA710 (WPP_SF_qDD_IPV4_.c)
 *     WPP_SF_qDD_IPV6_ @ 0x1401BA788 (WPP_SF_qDD_IPV6_.c)
 *     __security_check_cookie @ 0x1401C5A80 (__security_check_cookie.c)
 *     _guard_dispatch_icall @ 0x1401C5C10 (_guard_dispatch_icall.c)
 *     memset @ 0x1401C60C0 (memset.c)
 */

__int64 __fastcall NetioAddressChangeCallBack(unsigned __int16 *a1, __int64 a2, __int64 a3, unsigned int a4)
{
  __int64 v7; // rdi
  _DWORD *v8; // rbp
  int v9; // edx
  int v10; // r8d
  int v12; // [rsp+20h] [rbp-98h]
  _DWORD v13[20]; // [rsp+40h] [rbp-78h] BYREF

  memset(v13, 0, 0x4CuLL);
  if ( *(_DWORD *)(a2 + 8) )
  {
    v7 = *(_QWORD *)a2;
    v8 = v13;
    FillAddressEntry(*a1, *((_DWORD *)a1 + 1), (__int64)v13, v7, 0LL, 0LL, 0LL);
    if ( *a1 == 2 )
    {
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x400000) != 0 )
      {
        WPP_SF_qDD_IPV4_(*((_QWORD *)WPP_GLOBAL_Control + 3), v9, v10, *((_QWORD *)a1 + 1), a4, v13[10], v7 + 8);
      }
    }
    else if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
           && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
           && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x400000) != 0 )
    {
      WPP_SF_qDD_IPV6_(*((_QWORD *)WPP_GLOBAL_Control + 3), v9, v10, *((_QWORD *)a1 + 1), a4, v13[10], v7 + 8);
    }
  }
  else
  {
    v8 = 0LL;
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x400000) != 0 )
    {
      v12 = *a1;
      WPP_SF_qD(
        *((_QWORD *)WPP_GLOBAL_Control + 3),
        0xCu,
        (__int64)&WPP_9d8704b7a0db374ce76d236d8257e517_Traceguids,
        *((_QWORD *)a1 + 1),
        v12);
    }
  }
  return (*((__int64 (__fastcall **)(_QWORD, _DWORD *, _QWORD))a1 + 1))(*((_QWORD *)a1 + 2), v8, a4);
}
