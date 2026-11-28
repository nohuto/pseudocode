/*
 * XREFs of ?_GetScopeItemName@@YAJPEAUIScopeItem@@W4_SIGDN@@U_tagpropertykey@@PEAPEAG@Z @ 0x1805160B0
 * Callers:
 *     SHDisplayNameFromScopeAndSubQueries @ 0x180516874 (SHDisplayNameFromScopeAndSubQueries.c)
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     CoTaskMemFree_0 @ 0x18013BAE2 (CoTaskMemFree_0.c)
 *     PropVariantClear_0 @ 0x18013BF52 (PropVariantClear_0.c)
 *     SHMapUrlToZone @ 0x180529FF8 (SHMapUrlToZone.c)
 */

__int64 __fastcall _GetScopeItemName(struct IScopeItem *a1, enum _SIGDN a2, struct _tagpropertykey *a3, LPVOID *a4)
{
  HRESULT v7; // esi
  __int64 v8; // rdx
  __int64 v9; // r8
  LPVOID v10; // rcx
  __int64 v12; // [rsp+20h] [rbp-30h] BYREF
  int v13; // [rsp+28h] [rbp-28h] BYREF
  int v14; // [rsp+2Ch] [rbp-24h] BYREF
  PROPVARIANT propvar; // [rsp+30h] [rbp-20h] BYREF

  v7 = (*(__int64 (__fastcall **)(struct IScopeItem *, LPVOID *))(*(_QWORD *)a1 + 96LL))(a1, a4);
  if ( v7 < 0 )
  {
    v7 = (*(__int64 (__fastcall **)(struct IScopeItem *, GUID *, __int64 *))(*(_QWORD *)a1 + 120LL))(
           a1,
           &GUID_7e9fb0d3_919f_4307_ab2e_9b1860310c93,
           &v12);
    if ( v7 >= 0 )
    {
      if ( !a3->pid
        && *(_QWORD *)&a3->fmtid.Data1 == *(_QWORD *)&PKEY_Null.fmtid.Data1
        && *(_QWORD *)a3->fmtid.Data4 == *(_QWORD *)PKEY_Null.fmtid.Data4
        || (*(int (__fastcall **)(__int64, struct _tagpropertykey *, PROPVARIANT *))(*(_QWORD *)v12 + 104LL))(
             v12,
             a3,
             &propvar) < 0
        || (!propvar.vt ? (v7 = -2147467259) : (v7 = PropVariantToStringAlloc(&propvar, (PWSTR *)a4)),
            PropVariantClear_0(&propvar),
            v7 < 0) )
      {
        v7 = (*(__int64 (__fastcall **)(__int64, __int64, int *))(*(_QWORD *)v12 + 48LL))(v12, 0x40000000LL, &v14);
        if ( v7 >= 0 )
        {
          v7 = (*(__int64 (__fastcall **)(__int64, _QWORD, LPVOID *))(*(_QWORD *)v12 + 40LL))(
                 v12,
                 (v14 & 0x40000000) != 0 ? 0x80058000 : 0,
                 a4);
          if ( v7 >= 0 )
          {
            v10 = *a4;
            v13 = 4;
            if ( (int)SHMapUrlToZone(v10, v8, v9, &v13) >= 0 && !v13 )
            {
              CoTaskMemFree_0(*a4);
              v7 = (*(__int64 (__fastcall **)(__int64, _QWORD, LPVOID *))(*(_QWORD *)v12 + 40LL))(v12, 0LL, a4);
            }
          }
        }
      }
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v12 + 16LL))(v12);
    }
  }
  return (unsigned int)v7;
}
