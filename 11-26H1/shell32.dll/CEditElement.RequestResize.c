/*
 * XREFs of ?RequestResize@CEditElement@@UEAAJXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?SyncRect@HWNDFloat@@IEAAXIHH@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CEditElement::RequestResize(CEditElement *this, __int64 a2)
{
  char v2; // r9
  HWNDFloat *v3; // rbx
  __int64 v4; // rcx
  int v6; // [rsp+20h] [rbp-18h] BYREF

  v2 = 0;
  v3 = (CEditElement *)((char *)this - 320);
  v4 = *((_QWORD *)this + 7);
  v6 = 0;
  if ( v4 )
  {
    (*(void (__fastcall **)(__int64, int *))(*(_QWORD *)v4 + 176LL))(v4, &v6);
    v2 = v6;
  }
  HWNDFloat::SyncRect(v3, a2, 1, v2 & 4);
  return 0LL;
}
