/*
 * XREFs of FlpLogVirtualIfCtlError
 * Callers:
 *     FlGetAllVirtualInterfaceParameters
 *     FlSetAllVirtualInterfaceParameters
 * Callees:
 *     __security_check_cookie
 *     McTemplateK0qqxjqqqq_EtwWriteTransfer
 */

int __fastcall FlpLogVirtualIfCtlError(int a1, char a2, __int64 a3, char a4, char a5, char a6)
{
  __int64 v7; // rax
  int v8; // r9d
  int v9; // r10d
  __int128 v11; // [rsp+60h] [rbp-28h] BYREF

  if ( a3 )
  {
    v7 = *(_QWORD *)a3;
    v8 = *(_DWORD *)(a3 + 24);
    v9 = *(_DWORD *)(a3 + 28);
    v11 = *(_OWORD *)(a3 + 8);
  }
  else
  {
    LODWORD(v7) = 0;
    v11 = 0LL;
    LOBYTE(v8) = -1;
    LOBYTE(v9) = 0;
  }
  if ( a6 )
  {
    if ( unk_14023682E < 0 )
    {
      LODWORD(v7) = McTemplateK0qqxjqqqq_EtwWriteTransfer(
                      (__int64)&v11,
                      &FL_VIRTUAL_INTERFACE_SET_ERROR,
                      a3,
                      a1,
                      a2,
                      v7,
                      (__int64)&v11,
                      v8,
                      v9,
                      a4,
                      a5);
    }
  }
  else if ( unk_14023682E < 0 )
  {
    LODWORD(v7) = McTemplateK0qqxjqqqq_EtwWriteTransfer(
                    (__int64)&v11,
                    &FL_VIRTUAL_INTERFACE_GET_ERROR,
                    a3,
                    a1,
                    a2,
                    v7,
                    (__int64)&v11,
                    v8,
                    v9,
                    a4,
                    a5);
  }
  return v7;
}
