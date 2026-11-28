/*
 * XREFs of GetParentAndChildIDListFromItem @ 0x18037A53C
 * Callers:
 *     ?GetParsingBindCtxFromItem@@YAJPEAUIShellItem@@HPEAPEAUIBindCtx@@@Z @ 0x1802AF14C (-GetParsingBindCtxFromItem@@YAJPEAUIShellItem@@HPEAPEAUIBindCtx@@@Z.c)
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803CC010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall GetParentAndChildIDListFromItem(
        __int64 (__fastcall ***a1)(_QWORD, GUID *, __int64 *),
        __int64 a2,
        _QWORD *a3,
        LPITEMIDLIST *a4)
{
  __int64 (__fastcall **v6)(_QWORD, GUID *, __int64 *); // rax
  int v7; // edi
  __int64 v9; // [rsp+40h] [rbp+8h] BYREF
  __int64 v10; // [rsp+48h] [rbp+10h] BYREF

  v10 = a2;
  if ( a4 )
    *a4 = 0LL;
  *a3 = 0LL;
  v6 = *a1;
  v9 = 0LL;
  v7 = (*v6)(a1, &GUID_b3a4b685_b685_4805_99d9_5dead2873236, &v9);
  if ( v7 >= 0 )
  {
    v10 = 0LL;
    v7 = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64 *, LPITEMIDLIST *))(*(_QWORD *)v9 + 32LL))(
           v9,
           0LL,
           &v10,
           a4);
    if ( v7 >= 0 )
    {
      v7 = (**(__int64 (__fastcall ***)(__int64, GUID *, _QWORD *))v10)(
             v10,
             &GUID_93f2f68c_1d1b_11d3_a30e_00c04f79abd1,
             a3);
      if ( v7 < 0 && a4 )
      {
        ILFree(*a4);
        *a4 = 0LL;
      }
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v10 + 16LL))(v10);
    }
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 16LL))(v9);
  }
  return (unsigned int)v7;
}
