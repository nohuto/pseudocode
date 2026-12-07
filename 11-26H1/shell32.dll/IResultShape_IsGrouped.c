/*
 * XREFs of ?IResultShape_IsGrouped@@YAHPEAUIResultShape@@@Z
 * Callers:
 *     ?IsGroupView@CDefView@@UEAAHXZ
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     IsEqualGUID
 */

// Hidden C++ exception states: #wind=2
_BOOL8 __fastcall IResultShape_IsGrouped(struct IResultShape *a1)
{
  _BOOL8 result; // rax
  BOOL v2; // ebx
  __int64 v3; // [rsp+30h] [rbp-38h] BYREF
  __int128 v4; // [rsp+38h] [rbp-30h] BYREF
  int v5; // [rsp+48h] [rbp-20h]

  result = 0LL;
  if ( a1 )
  {
    v4 = 0LL;
    v5 = 0;
    v3 = 0LL;
    v2 = (*(int (__fastcall **)(struct IResultShape *, __int128 *, GUID *, __int64 *))(*(_QWORD *)a1 + 56LL))(
           a1,
           &v4,
           &GUID_6bc63938_8254_4965_9680_565933185060,
           &v3) >= 0
      && (v5 || !IsEqualGUID(&v4, &PKEY_Null));
    if ( v3 )
    {
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v3 + 16LL))(v3);
    }
    return v2;
  }
  return result;
}
