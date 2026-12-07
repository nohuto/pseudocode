/*
 * XREFs of ?IViewSettings_IsGrouped@@YAHPEAUIViewSettings@@@Z
 * Callers:
 *     ?OnSettingsChanged@CDefView@@UEAAJK@Z
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     IsEqualGUID
 */

__int64 __fastcall IViewSettings_IsGrouped(struct IViewSettings *a1)
{
  unsigned int v1; // ebx
  __int64 v2; // rax
  __int128 v4; // [rsp+20h] [rbp-28h] BYREF
  int v5; // [rsp+30h] [rbp-18h]

  v1 = 1;
  if ( a1 )
  {
    v5 = 0;
    v2 = *(_QWORD *)a1;
    v4 = 0LL;
    (*(void (__fastcall **)(struct IViewSettings *, __int128 *, _QWORD))(v2 + 24))(a1, &v4, 0LL);
    if ( !v5 )
    {
      return !IsEqualGUID(&v4, &PKEY_Null);
    }
  }
  return v1;
}
