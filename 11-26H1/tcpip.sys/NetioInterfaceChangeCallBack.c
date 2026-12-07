/*
 * XREFs of NetioInterfaceChangeCallBack
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     ConvertInterfaceLuidToIndex
 *     memset
 *     WPP_SF_qD
 *     WPP_SF_qDDD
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
    if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      && WPP_GLOBAL_Control->Level >= 4u
      && (WPP_GLOBAL_Control->Flags[0] & 0x400000) != 0 )
    {
      Value_low = LOWORD(v14[0].Value);
      Value = v14[2].Value;
      v10 = a4;
      WPP_SF_qDDD(
        WPP_GLOBAL_Control->Logger,
        0xAu,
        (__int64)&WPP_0f129d19f1673bdad00c21caf57d4860_Traceguids,
        *((_QWORD *)a1 + 1),
        v10,
        Value,
        Value_low);
    }
  }
  else if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
         && WPP_GLOBAL_Control->Level >= 4u
         && (WPP_GLOBAL_Control->Flags[0] & 0x400000) != 0 )
  {
    v11 = *a1;
    WPP_SF_qD(
      WPP_GLOBAL_Control->Logger,
      0xBu,
      (__int64)&WPP_0f129d19f1673bdad00c21caf57d4860_Traceguids,
      *((_QWORD *)a1 + 1),
      v11);
  }
  return (*((__int64 (__fastcall **)(_QWORD, NET_LUID *, _QWORD))a1 + 1))(*((_QWORD *)a1 + 2), v7, a4);
}
