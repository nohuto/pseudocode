/*
 * XREFs of NetioAddressChangeCallBack
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     FillAddressEntry
 *     memset
 *     WPP_SF_qD
 *     WPP_SF_qDD_IPV4_
 *     WPP_SF_qDD_IPV6_
 */

__int64 __fastcall NetioAddressChangeCallBack(unsigned __int16 *a1, __int64 a2, __int64 a3, unsigned int a4)
{
  const NET_LUID *v7; // rdi
  _DWORD *v8; // rbp
  __int64 v9; // rdx
  __int64 v10; // r8
  __int64 v12; // [rsp+20h] [rbp-98h]
  int v13; // [rsp+20h] [rbp-98h]
  __int64 v14; // [rsp+28h] [rbp-90h]
  _DWORD v15[20]; // [rsp+40h] [rbp-78h] BYREF

  memset(v15, 0, 0x4CuLL);
  if ( *(_DWORD *)(a2 + 8) )
  {
    v7 = *(const NET_LUID **)a2;
    v8 = v15;
    FillAddressEntry(*a1, *((_DWORD *)a1 + 1), (__int64)v15, v7, 0LL, 0LL, 0LL);
    if ( *a1 == 2 )
    {
      if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        && WPP_GLOBAL_Control->Level >= 4u
        && (WPP_GLOBAL_Control->Flags[0] & 0x400000) != 0 )
      {
        LODWORD(v14) = v15[10];
        LODWORD(v12) = a4;
        WPP_SF_qDD_IPV4_(WPP_GLOBAL_Control->Logger, v9, v10, *((_QWORD *)a1 + 1), v12, v14, (__int64)&v7[1]);
      }
    }
    else if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
           && WPP_GLOBAL_Control->Level >= 4u
           && (WPP_GLOBAL_Control->Flags[0] & 0x400000) != 0 )
    {
      LODWORD(v14) = v15[10];
      LODWORD(v12) = a4;
      WPP_SF_qDD_IPV6_(WPP_GLOBAL_Control->Logger, v9, v10, *((_QWORD *)a1 + 1), v12, v14, (__int64)&v7[1]);
    }
  }
  else
  {
    v8 = 0LL;
    if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      && WPP_GLOBAL_Control->Level >= 4u
      && (WPP_GLOBAL_Control->Flags[0] & 0x400000) != 0 )
    {
      v13 = *a1;
      WPP_SF_qD(
        WPP_GLOBAL_Control->Logger,
        0xCu,
        (__int64)&WPP_9d8704b7a0db374ce76d236d8257e517_Traceguids,
        *((_QWORD *)a1 + 1),
        v13);
    }
  }
  return (*((__int64 (__fastcall **)(_QWORD, _DWORD *, _QWORD))a1 + 1))(*((_QWORD *)a1 + 2), v8, a4);
}
