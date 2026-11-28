/*
 * XREFs of ?GetObjectW@PropVariant@wil@@QEBAJAEBU_GUID@@PEAPEAX@Z @ 0x180119C40
 * Callers:
 *     ?GetAsShellItem@Impl@TaskbarPinHelper@@YAJAEAVPropVariant@wil@@PEAPEAUIShellItem@@@Z @ 0x18011AEF4 (-GetAsShellItem@Impl@TaskbarPinHelper@@YAJAEAVPropVariant@wil@@PEAPEAUIShellItem@@@Z.c)
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall wil::PropVariant::GetObjectW(wil::PropVariant *this, const struct _GUID *a2, void **a3)
{
  __int64 (__fastcall ***v3)(_QWORD, const struct _GUID *); // r9
  __int64 (__fastcall **v4)(_QWORD, const struct _GUID *); // rax
  __int64 (__fastcall ***v5)(_QWORD, const struct _GUID *); // rcx
  __int64 result; // rax

  *a3 = 0LL;
  if ( *(_WORD *)this == 13 )
  {
    v3 = (__int64 (__fastcall ***)(_QWORD, const struct _GUID *))*((_QWORD *)this + 1);
    if ( v3 )
    {
      v4 = *v3;
      v5 = (__int64 (__fastcall ***)(_QWORD, const struct _GUID *))*((_QWORD *)this + 1);
      return (*v4)(v5, a2);
    }
  }
  result = 2147500034LL;
  if ( *(_WORD *)this == 66 )
  {
    v5 = (__int64 (__fastcall ***)(_QWORD, const struct _GUID *))*((_QWORD *)this + 1);
    if ( v5 )
    {
      v4 = *v5;
      return (*v4)(v5, a2);
    }
  }
  return result;
}
