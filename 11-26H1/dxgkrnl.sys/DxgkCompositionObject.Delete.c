/*
 * XREFs of ?Delete@DxgkCompositionObject@@SAXPEAX@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??0CTempW32ThreadNonPaged@@QEAA@XZ
 *     ??1CTempW32ThreadNonPaged@@QEAA@XZ
 *     ?Attach@DxgkAttachToObjectSession@@QEAAJXZ
 *     __security_check_cookie
 *     _guard_dispatch_icall
 */

void __fastcall DxgkCompositionObject::Delete(_QWORD *a1)
{
  bool v1; // zf
  _BYTE v3[192]; // [rsp+20h] [rbp-128h] BYREF
  _BYTE v4[8]; // [rsp+E0h] [rbp-68h] BYREF
  PVOID Object; // [rsp+E8h] [rbp-60h]
  int v6; // [rsp+F0h] [rbp-58h]
  _KAPC_STATE ApcState; // [rsp+F8h] [rbp-50h] BYREF

  v1 = a1[2] == 0LL;
  v6 = *((_DWORD *)a1 + 2);
  v4[0] = 0;
  Object = 0LL;
  if ( !v1 )
  {
    if ( (int)DxgkAttachToObjectSession::Attach((DxgkAttachToObjectSession *)v4) >= 0 )
    {
      CTempW32ThreadNonPaged::CTempW32ThreadNonPaged((CTempW32ThreadNonPaged *)v3);
      (*(void (__fastcall **)(_QWORD, _QWORD *))(*(_QWORD *)a1[2] + 32LL))(a1[2], a1);
      CTempW32ThreadNonPaged::~CTempW32ThreadNonPaged((CTempW32ThreadNonPaged *)v3);
    }
    if ( v4[0] )
    {
      KeUnstackDetachProcess(&ApcState);
    }
    if ( Object )
    {
      ObfDereferenceObject(Object);
    }
  }
}
