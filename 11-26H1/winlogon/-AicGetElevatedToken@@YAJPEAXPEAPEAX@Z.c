/*
 * XREFs of ?AicGetElevatedToken@@YAJPEAXPEAPEAX@Z @ 0x1400A9ABC
 * Callers:
 *     ?ImpersonateUser@CUser@@QEAAKH@Z @ 0x14003EE30 (-ImpersonateUser@CUser@@QEAAKH@Z.c)
 *     ?TestPrivilege@CUser@@QEAAHKH@Z @ 0x14008F0BC (-TestPrivilege@CUser@@QEAAHKH@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1400559F0 (__security_check_cookie.c)
 *     memset_0 @ 0x1400569A0 (memset_0.c)
 *     CloseHandle_0 @ 0x140056D73 (CloseHandle_0.c)
 *     ?AicpAsyncCloseHandle@@YAXPEAU_RPC_ASYNC_STATE@@@Z @ 0x1400A9C7C (-AicpAsyncCloseHandle@@YAXPEAU_RPC_ASYNC_STATE@@@Z.c)
 *     ?AicpAsyncFinishCall@@YAKPEAU_RPC_ASYNC_STATE@@HKKPEAJ@Z @ 0x1400A9CA8 (-AicpAsyncFinishCall@@YAKPEAU_RPC_ASYNC_STATE@@HKKPEAJ@Z.c)
 *     ?AicpAsyncInitializeHandle@@YAKPEAU_RPC_ASYNC_STATE@@K@Z @ 0x1400A9D38 (-AicpAsyncInitializeHandle@@YAKPEAU_RPC_ASYNC_STATE@@K@Z.c)
 *     ?AicpCreateBindingHandle@@YAKPEAGHPEAPEAX@Z @ 0x1400A9D98 (-AicpCreateBindingHandle@@YAKPEAGHPEAPEAX@Z.c)
 *     ?AicpStartAIS@@YAKK@Z @ 0x1400A9F30 (-AicpStartAIS@@YAKK@Z.c)
 */

__int64 __fastcall AicGetElevatedToken(void *a1, void **a2)
{
  unsigned int v3; // edi
  unsigned int v4; // esi
  unsigned int v5; // edx
  unsigned __int16 *v6; // rcx
  int v7; // r14d
  signed int BindingHandle; // ebx
  unsigned int v9; // r8d
  unsigned __int64 v10; // rax
  __int64 v11; // rcx
  int *v13; // [rsp+20h] [rbp-E8h]
  RPC_BINDING_HANDLE Binding[3]; // [rsp+48h] [rbp-C0h] BYREF
  struct _RPC_ASYNC_STATE pAsync; // [rsp+60h] [rbp-A8h] BYREF

  Binding[1] = a1;
  Binding[2] = a2;
  v3 = 0;
  Binding[0] = 0LL;
  v4 = 0;
  memset_0(&pAsync, 0, sizeof(pAsync));
  v7 = 0;
  *a2 = 0LL;
  if ( !qword_1400E17C8 )
  {
    BindingHandle = AicpCreateBindingHandle(v6, v5, Binding);
    if ( BindingHandle )
      goto LABEL_7;
    if ( _InterlockedCompareExchange64(&qword_1400E17C8, (signed __int64)Binding[0], 0LL) )
    {
      RpcBindingFree(Binding);
      Binding[0] = 0LL;
    }
  }
LABEL_5:
  BindingHandle = AicpAsyncInitializeHandle(&pAsync, v5);
  if ( !BindingHandle )
  {
    v13 = (int *)qword_1400E17C8;
    Ndr64AsyncClientCall((MIDL_STUBLESS_PROXY_INFO *)&stru_1400B3E80, 7u, 0LL, &pAsync);
    v7 = 1;
  }
  while ( 1 )
  {
LABEL_7:
    if ( v7 )
    {
      BindingHandle = AicpAsyncFinishCall(&pAsync, v5, v9, BindingHandle, v13);
      v7 = 0;
    }
    AicpAsyncCloseHandle(&pAsync);
    if ( !BindingHandle )
      return v3;
    if ( *a2 )
    {
      CloseHandle_0(*a2);
      *a2 = 0LL;
    }
    v10 = (unsigned int)(BindingHandle - 1708);
    if ( (unsigned int)v10 > 0x2D )
      goto LABEL_18;
    v11 = 0x200000004201LL;
    if ( !_bittest64(&v11, v10) )
      goto LABEL_18;
    if ( v4 > 1 )
    {
      BindingHandle = 1061;
LABEL_18:
      if ( BindingHandle > 0 )
        return (unsigned __int16)BindingHandle | 0x80070000;
      return (unsigned int)BindingHandle;
    }
    ++v4;
    BindingHandle = AicpStartAIS(0x4201u);
    if ( !BindingHandle )
      goto LABEL_5;
  }
}
