/*
 * XREFs of IpFlcAddSubInterface
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     IppCreateSubInterface
 *     IppDeleteSubInterface
 *     IppDereferenceSubInterface
 *     McTemplateK0qq_EtwWriteTransfer
 */

__int64 __fastcall IpFlcAddSubInterface(__int64 a1)
{
  __int64 v1; // rbp
  __int64 v3; // r14
  _QWORD *v4; // rax
  void *v5; // rbx
  bool v6; // zf
  int v7; // edi
  int v9; // eax
  __int64 v10; // [rsp+20h] [rbp-78h]
  __int64 v11; // [rsp+20h] [rbp-78h]
  __int64 v12; // [rsp+30h] [rbp-68h]
  __int64 v13; // [rsp+40h] [rbp-58h]
  __int64 v14; // [rsp+50h] [rbp-48h]
  bool v15; // [rsp+60h] [rbp-38h] BYREF
  int v16; // [rsp+64h] [rbp-34h] BYREF
  __int128 v17; // [rsp+68h] [rbp-30h] BYREF

  v1 = *(_QWORD *)(a1 + 8);
  v16 = 0;
  LODWORD(v14) = 0;
  v17 = 0LL;
  LODWORD(v13) = 0;
  v3 = *(_QWORD *)(*(_QWORD *)(v1 + 120) + 56LL);
  *(_QWORD *)&v17 = *(_QWORD *)(v1 + 16);
  v4 = *(_QWORD **)(a1 + 24);
  LODWORD(v12) = 4;
  v15 = 0;
  *((_QWORD *)&v17 + 1) = *v4;
  LODWORD(v10) = 16;
  if ( (int)NsiGetAllParameters(
              0LL,
              *(_QWORD *)(v3 + 32),
              18LL,
              (__int64)&v17,
              v10,
              (__int64)&v16,
              v12,
              0LL,
              v13,
              0LL,
              v14) < 0 )
  {
    v16 = 0;
  }
  v5 = (void *)IppCreateSubInterface(v1, *(_QWORD *)(a1 + 24), *(int **)(a1 + 32), &v16, *(_QWORD *)(a1 + 16), &v15);
  if ( !v5 )
  {
    return 3221225626LL;
  }
  v6 = !v15;
  **(_QWORD **)(a1 + 40) = v5;
  if ( v6 || (v9 = (*(__int64 (__fastcall **)(__int64))(v3 + 96))(v1), v7 = v9, v9 >= 0) )
  {
    v7 = (*(__int64 (__fastcall **)(void *))(v3 + 120))(v5);
  }
  else if ( (unk_14023682D & 2) != 0 )
  {
    LODWORD(v11) = v9;
    McTemplateK0qq_EtwWriteTransfer(
      MICROSOFT_TCPIP_PROVIDER_Context,
      &TCPIP_IP_ADDRESS_INTERFACE_FAILURE,
      &MICROSOFT_TCPIP_PROVIDER,
      *(_DWORD *)(v1 + 8),
      v11);
  }
  IppDereferenceSubInterface(v5);
  if ( v7 >= 0 )
  {
    return 0LL;
  }
  IppDeleteSubInterface((__int64)v5);
  IppDereferenceSubInterface(v5);
  **(_QWORD **)(a1 + 40) = 0LL;
  return (unsigned int)v7;
}
