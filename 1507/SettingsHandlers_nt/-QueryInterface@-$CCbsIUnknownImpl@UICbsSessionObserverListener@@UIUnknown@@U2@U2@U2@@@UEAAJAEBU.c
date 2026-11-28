/*
 * XREFs of ?QueryInterface@?$CCbsIUnknownImpl@UICbsSessionObserverListener@@UIUnknown@@U2@U2@U2@@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1801AE680
 * Callers:
 *     <none>
 * Callees:
 *     ?_Add_vtordisp2@?$basic_ios@GU?$char_traits@G@std@@@std@@UEAAXXZ @ 0x18000D550 (-_Add_vtordisp2@-$basic_ios@GU-$char_traits@G@std@@@std@@UEAAXXZ.c)
 */

__int64 __fastcall CCbsIUnknownImpl<ICbsSessionObserverListener,IUnknown,IUnknown,IUnknown,IUnknown>::QueryInterface(
        __int64 a1,
        _QWORD *a2,
        _QWORD *a3)
{
  unsigned int v3; // esi
  __int64 v5; // rax
  __int64 v6; // rax
  __int64 v7; // rcx
  __int64 v8; // rcx
  __int64 v9; // rcx
  __int64 v10; // rax

  v3 = 0;
  if ( !a3 )
    return (unsigned int)-2147024809;
  *a3 = 0LL;
  v5 = *(_QWORD *)&GUID_e3afd5fd_3b03_453d_91ce_ebbda9b8bea1.Data1 - *a2;
  if ( *(_QWORD *)&GUID_e3afd5fd_3b03_453d_91ce_ebbda9b8bea1.Data1 == *a2 )
    v5 = *(_QWORD *)GUID_e3afd5fd_3b03_453d_91ce_ebbda9b8bea1.Data4 - a2[1];
  if ( !v5 )
    goto LABEL_9;
  v6 = *(_QWORD *)&IID_IUnknown.Data1 - *a2;
  if ( *(_QWORD *)&IID_IUnknown.Data1 == *a2 )
    v6 = *(_QWORD *)IID_IUnknown.Data4 - a2[1];
  if ( !v6 )
  {
LABEL_9:
    *a3 = a1;
LABEL_23:
    (*(void (__fastcall **)(__int64))(*(_QWORD *)a1 + 8LL))(a1);
    return v3;
  }
  v7 = *(_QWORD *)&GUID_00000000_0000_0000_c000_000000000046.Data1 - *a2;
  if ( *(_QWORD *)&GUID_00000000_0000_0000_c000_000000000046.Data1 == *a2 )
    v7 = *(_QWORD *)GUID_00000000_0000_0000_c000_000000000046.Data4 - a2[1];
  if ( !v7 )
    goto LABEL_22;
  v8 = *(_QWORD *)&GUID_00000000_0000_0000_c000_000000000046.Data1 - *a2;
  if ( *(_QWORD *)&GUID_00000000_0000_0000_c000_000000000046.Data1 == *a2 )
    v8 = *(_QWORD *)GUID_00000000_0000_0000_c000_000000000046.Data4 - a2[1];
  if ( !v8 )
    goto LABEL_22;
  v9 = *(_QWORD *)&GUID_00000000_0000_0000_c000_000000000046.Data1 - *a2;
  if ( *(_QWORD *)&GUID_00000000_0000_0000_c000_000000000046.Data1 == *a2 )
    v9 = *(_QWORD *)GUID_00000000_0000_0000_c000_000000000046.Data4 - a2[1];
  if ( !v9 )
    goto LABEL_22;
  v10 = *(_QWORD *)&GUID_00000000_0000_0000_c000_000000000046.Data1 - *a2;
  if ( !v10 )
    v10 = *(_QWORD *)GUID_00000000_0000_0000_c000_000000000046.Data4 - a2[1];
  if ( !v10 )
  {
LABEL_22:
    *a3 = a1;
    goto LABEL_23;
  }
  return (*(__int64 (__fastcall **)(__int64, _QWORD *, _QWORD *))(*(_QWORD *)a1 + 56LL))(a1, a2, a3);
}
