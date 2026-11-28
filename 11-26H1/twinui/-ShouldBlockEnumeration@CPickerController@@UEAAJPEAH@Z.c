/*
 * XREFs of ?ShouldBlockEnumeration@CPickerController@@UEAAJPEAH@Z @ 0x1802B1500
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803CC010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CPickerController::ShouldBlockEnumeration(CPickerController *this, int *a2)
{
  __int64 *v3; // r10
  __int64 v4; // rdx
  __int64 v5; // rax
  __int64 *v6; // rcx
  int v8; // [rsp+40h] [rbp+8h] BYREF

  *a2 = 0;
  v3 = (__int64 *)*((_QWORD *)this + 51);
  v4 = *((_QWORD *)this + 55);
  v8 = 0;
  if ( v3 )
  {
    v5 = *v3;
    v6 = v3;
  }
  else
  {
    v6 = (__int64 *)*((_QWORD *)this + 40);
    if ( !v6 )
      return 0LL;
    v5 = *v6;
  }
  if ( !(*(unsigned int (__fastcall **)(__int64 *, __int64, __int64, int *))(v5 + 56))(v6, v4, 0x10000000LL, &v8) )
    *a2 = 1;
  return 0LL;
}
