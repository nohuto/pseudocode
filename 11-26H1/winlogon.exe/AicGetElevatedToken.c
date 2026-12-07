/*
 * XREFs of ?AicGetElevatedToken@@YAJPEAXPEAPEAX@Z
 * Callers:
 *     ?ImpersonateUser@CUser@@QEAAKH@Z
 *     ?TestPrivilege@CUser@@QEAAHKH@Z
 * Callees:
 *     ?AicpAsyncCloseHandle@@YAXPEAU_RPC_ASYNC_STATE@@@Z
 *     ?AicpAsyncFinishCall@@YAKPEAU_RPC_ASYNC_STATE@@HKKPEAJ@Z
 *     ?AicpAsyncInitializeHandle@@YAKPEAU_RPC_ASYNC_STATE@@K@Z
 *     ?AicpCreateBindingHandle@@YAKPEAGHPEAPEAX@Z
 *     ?AicpStartAIS@@YAKK@Z
 *     __security_check_cookie
 *     CloseHandle_0
 *     memset_0
 */

__int64 __fastcall AicGetElevatedToken(void *a1, void **a2)
{
  unsigned int v4; // edi
  unsigned int v5; // esi
  unsigned __int16 *v6; // rdx
  unsigned __int16 *v7; // rcx
  int v8; // r14d
  __int64 v9; // rdx
  signed int BindingHandle; // ebx
  __int64 v11; // r8
  unsigned __int64 v12; // rax
  __int64 v13; // rcx
  RPC_BINDING_HANDLE Binding[3]; // [rsp+48h] [rbp-C0h] BYREF
  struct _RPC_ASYNC_STATE pAsync; // [rsp+60h] [rbp-A8h] BYREF

  Binding[1] = a1;
  Binding[2] = a2;
  v4 = 0;
  Binding[0] = 0LL;
  v5 = 0;
  memset_0(&pAsync, 0, sizeof(pAsync));
  v8 = 0;
  *a2 = 0LL;
  if ( !qword_1400E17C8 )
  {
    BindingHandle = AicpCreateBindingHandle(v7, v6, Binding);
    if ( BindingHandle )
    {
      goto LABEL_7;
    }
    if ( _InterlockedCompareExchange64(&qword_1400E17C8, (signed __int64)Binding[0], 0LL) )
    {
      RpcBindingFree(Binding);
      Binding[0] = 0LL;
    }
  }
LABEL_5:
  BindingHandle = AicpAsyncInitializeHandle(&pAsync);
  if ( !BindingHandle )
  {
    Ndr64AsyncClientCall((MIDL_STUBLESS_PROXY_INFO *)&stru_1400B3E80, 7u, 0LL, &pAsync, qword_1400E17C8, a1, a2);
    v8 = 1;
  }
  while ( 1 )
  {
LABEL_7:
    if ( v8 )
    {
      BindingHandle = AicpAsyncFinishCall(&pAsync, v9, v11, BindingHandle);
      v8 = 0;
    }
    AicpAsyncCloseHandle(&pAsync);
    if ( !BindingHandle )
    {
      return v4;
    }
    if ( *a2 )
    {
      CloseHandle_0(*a2);
      *a2 = 0LL;
    }
    v12 = (unsigned int)(BindingHandle - 1708);
    if ( (unsigned int)v12 > 0x2D )
    {
      goto LABEL_18;
    }
    v13 = 0x200000004201LL;
    if ( !_bittest64(&v13, v12) )
    {
      goto LABEL_18;
    }
    if ( v5 > 1 )
    {
      BindingHandle = 1061;
LABEL_18:
      if ( BindingHandle > 0 )
      {
        return (unsigned __int16)BindingHandle | 0x80070000;
      }
      return (unsigned int)BindingHandle;
    }
    ++v5;
    BindingHandle = AicpStartAIS();
    if ( !BindingHandle )
    {
      goto LABEL_5;
    }
  }
}
