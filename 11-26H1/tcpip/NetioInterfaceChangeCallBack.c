/*
 * XREFs of NetioInterfaceChangeCallBack @ 0x1401B9A90
 * Callers:
 *     <none>
 * Callees:
 *     ConvertInterfaceLuidToIndex @ 0x1400948F0 (ConvertInterfaceLuidToIndex.c)
 *     WPP_SF_qDDD @ 0x14015334C (WPP_SF_qDDD.c)
 *     WPP_SF_qD @ 0x140154668 (WPP_SF_qD.c)
 *     __security_check_cookie @ 0x1401C5A80 (__security_check_cookie.c)
 *     _guard_dispatch_icall @ 0x1401C5C10 (_guard_dispatch_icall.c)
 *     memset @ 0x1401C60C0 (memset.c)
 */

__int64 __fastcall NetioInterfaceChangeCallBack(unsigned __int16 *a1, __int64 a2, __int64 a3, unsigned int a4)
{
  NET_LUID *v7; // rdi
  __int16 v8; // ax
  int v10; // [rsp+20h] [rbp-F8h]
  int v11; // [rsp+20h] [rbp-F8h]
  int Value; // [rsp+28h] [rbp-F0h]
  int Value_low; // [rsp+30h] [rbp-E8h]
  NET_LUID v14[22]; // [rsp+40h] [rbp-D8h] BYREF

  memset(v14, 0, 0xA2uLL);
  v7 = 0LL;
  if ( *(_DWORD *)(a2 + 8) )
  {
    v7 = v14;
    memset(v14, 0, 0xA8uLL);
    v8 = *a1;
    v14[1] = (NET_LUID)(*(NET_LUID **)a2)->Value;
    LOWORD(v14[0].Value) = v8;
    ConvertInterfaceLuidToIndex(&v14[1], (PNET_IFINDEX)&v14[2]);
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x400000) != 0 )
    {
      Value_low = LOWORD(v14[0].Value);
      Value = v14[2].Value;
      v10 = a4;
      WPP_SF_qDDD(
        *((_QWORD *)WPP_GLOBAL_Control + 3),
        0xAu,
        (__int64)&WPP_0f129d19f1673bdad00c21caf57d4860_Traceguids,
        *((_QWORD *)a1 + 1),
        v10,
        Value,
        Value_low);
    }
  }
  else if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
         && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
         && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x400000) != 0 )
  {
    v11 = *a1;
    WPP_SF_qD(
      *((_QWORD *)WPP_GLOBAL_Control + 3),
      0xBu,
      (__int64)&WPP_0f129d19f1673bdad00c21caf57d4860_Traceguids,
      *((_QWORD *)a1 + 1),
      v11);
  }
  return (*((__int64 (__fastcall **)(_QWORD, NET_LUID *, _QWORD))a1 + 1))(*((_QWORD *)a1 + 2), v7, a4);
}
