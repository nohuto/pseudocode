/*
 * XREFs of ?OnItemChanged@CFileSystemElement@@UEAAJW4ITEM_CHANGED_TYPE@@PEAUIItem@@PEAUIPropertyKeyStore@@@Z @ 0x180366110
 * Callers:
 *     <none>
 * Callees:
 *     ??$InvokeAsync@V_lambda_3322c300c52a74f42647e301082e8d93_@@@CSafeElementProxy@@QEAAJAEBV_lambda_3322c300c52a74f42647e301082e8d93_@@PEAX@Z @ 0x180364060 (--$InvokeAsync@V_lambda_3322c300c52a74f42647e301082e8d93_@@@CSafeElementProxy@@QEAAJAEBV_lambda_.c)
 */

__int64 __fastcall CFileSystemElement::OnItemChanged(__int64 a1, int a2, __int64 a3)
{
  _RTL_CRITICAL_SECTION *v3; // rdi
  bool v7; // bl
  struct HDCONTEXT__ *v8; // r8
  __int64 v9; // rcx
  __int128 v11; // [rsp+20h] [rbp-18h] BYREF

  v3 = (_RTL_CRITICAL_SECTION *)(a1 + 376);
  EnterCriticalSection((LPCRITICAL_SECTION)(a1 + 376));
  v7 = a3 == *(_QWORD *)(a1 + 328);
  LeaveCriticalSection(v3);
  if ( v7 )
  {
    v9 = *(_QWORD *)(a1 - 48);
    LODWORD(v11) = a2;
    *((_QWORD *)&v11 + 1) = a3;
    CSafeElementProxy::InvokeAsync<_lambda_3322c300c52a74f42647e301082e8d93_>(v9, &v11, v8);
  }
  return 0LL;
}
