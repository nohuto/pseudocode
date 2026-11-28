/*
 * XREFs of ?_GetScopeItemName@@YAJPEAUIScopeItem@@W4_SIGDN@@U_tagpropertykey@@PEAPEAG@Z @ 0x1802F2540
 * Callers:
 *     ?SHDisplayNameFromScopeAndSubQueries@@YAJPEAUIScope@@PEAUIShellItemArray@@KKW4_SIGDN@@PEAPEAG@Z @ 0x1802F1194 (-SHDisplayNameFromScopeAndSubQueries@@YAJPEAUIScope@@PEAUIShellItemArray@@KKW4_SIGDN@@PEAPEAG@Z.c)
 * Callees:
 *     IsEqualGUID @ 0x18008E8A0 (IsEqualGUID.c)
 *     ?SHMapUrlToZone@@YAJPEBGPEAUIUnknown@@KPEAK@Z @ 0x180230E0C (-SHMapUrlToZone@@YAJPEBGPEAUIUnknown@@KPEAK@Z.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall _GetScopeItemName(struct IScopeItem *a1, enum _SIGDN a2, struct _tagpropertykey *a3, LPVOID *a4)
{
  GUID fmtid; // xmm0
  __int64 v6; // rax
  HRESULT v8; // ebx
  __int64 v9; // rax
  struct IUnknown *v10; // rdx
  const unsigned __int16 *v11; // rcx
  __int64 v13; // [rsp+20h] [rbp-50h] BYREF
  int v14; // [rsp+28h] [rbp-48h] BYREF
  unsigned int v15; // [rsp+2Ch] [rbp-44h] BYREF
  GUID rguid1; // [rsp+30h] [rbp-40h] BYREF
  DWORD pid; // [rsp+40h] [rbp-30h]
  PROPVARIANT propvar; // [rsp+50h] [rbp-20h] BYREF

  fmtid = a3->fmtid;
  pid = a3->pid;
  v6 = *(_QWORD *)a1;
  rguid1 = fmtid;
  v8 = (*(__int64 (__fastcall **)(struct IScopeItem *, LPVOID *))(v6 + 96))(a1, a4);
  if ( v8 < 0 )
  {
    v9 = *(_QWORD *)a1;
    v13 = 0LL;
    v8 = (*(__int64 (__fastcall **)(struct IScopeItem *, GUID *, __int64 *))(v9 + 120))(
           a1,
           &GUID_7e9fb0d3_919f_4307_ab2e_9b1860310c93,
           &v13);
    if ( v8 >= 0 )
    {
      if ( !pid && IsEqualGUID(&rguid1, &PKEY_Null.fmtid)
        || (memset(&propvar, 0, sizeof(propvar)),
            (*(int (__fastcall **)(__int64, GUID *, PROPVARIANT *))(*(_QWORD *)v13 + 104LL))(v13, &rguid1, &propvar) < 0)
        || (!propvar.vt ? (v8 = -2147467259) : (v8 = PropVariantToStringAlloc(&propvar, (PWSTR *)a4)),
            PropVariantClear(&propvar),
            v8 < 0) )
      {
        v14 = 0;
        v8 = (*(__int64 (__fastcall **)(__int64, __int64, int *))(*(_QWORD *)v13 + 48LL))(v13, 0x40000000LL, &v14);
        if ( v8 >= 0 )
        {
          v8 = (*(__int64 (__fastcall **)(__int64, _QWORD, LPVOID *))(*(_QWORD *)v13 + 40LL))(
                 v13,
                 (v14 & 0x40000000) != 0 ? 0x80058000 : 0,
                 a4);
          if ( v8 >= 0 )
          {
            v11 = (const unsigned __int16 *)*a4;
            v15 = 4;
            if ( (int)SHMapUrlToZone(v11, v10, 1u, &v15) >= 0 && !v15 )
            {
              CoTaskMemFree(*a4);
              v8 = (*(__int64 (__fastcall **)(__int64, _QWORD, LPVOID *))(*(_QWORD *)v13 + 40LL))(v13, 0LL, a4);
            }
          }
        }
      }
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v13 + 16LL))(v13);
    }
  }
  return (unsigned int)v8;
}
