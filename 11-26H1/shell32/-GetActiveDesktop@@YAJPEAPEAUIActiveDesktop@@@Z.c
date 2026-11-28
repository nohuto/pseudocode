/*
 * XREFs of ?GetActiveDesktop@@YAJPEAPEAUIActiveDesktop@@@Z @ 0x18050E580
 * Callers:
 *     ??0CBackPropSheetPage@@QEAA@XZ @ 0x18050E118 (--0CBackPropSheetPage@@QEAA@XZ.c)
 *     ?_InitIconDialog@CBackPropSheetPage@@AEAAJPEAUHWND__@@@Z @ 0x18050FA4C (-_InitIconDialog@CBackPropSheetPage@@AEAAJPEAUHWND__@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     CActiveDesktop_CreateInstance @ 0x1804E2010 (CActiveDesktop_CreateInstance.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall GetActiveDesktop(struct IActiveDesktop **a1)
{
  struct IActiveDesktop *v2; // rcx
  int v3; // ebx
  void (*v4)(void); // rax
  void *v6; // [rsp+30h] [rbp-238h] BYREF
  int v7; // [rsp+38h] [rbp-230h] BYREF
  _BYTE v8[528]; // [rsp+40h] [rbp-228h] BYREF

  v2 = *a1;
  if ( v2 )
  {
    v3 = 0;
    v4 = *(void (**)(void))(*(_QWORD *)v2 + 8LL);
LABEL_7:
    v4();
    return (unsigned int)v3;
  }
  v6 = 0LL;
  v3 = CActiveDesktop_CreateInstance(0LL, &GUID_52502ee0_ec80_11d0_89ab_00c04fc2972d, &v6);
  if ( v3 >= 0 )
  {
    v7 = 260;
    if ( (*(int (__fastcall **)(void *, _BYTE *, int *, __int64))(*(_QWORD *)v6 + 48LL))(v6, v8, &v7, 10LL) >= 0 )
      (*(void (__fastcall **)(void *, _BYTE *, __int64))(*(_QWORD *)v6 + 40LL))(v6, v8, 4LL);
    v3 = (**(__int64 (__fastcall ***)(void *, GUID *, struct IActiveDesktop **))v6)(
           v6,
           &GUID_f490eb00_1240_11d1_9888_006097deacf9,
           a1);
    v4 = *(void (**)(void))(*(_QWORD *)v6 + 16LL);
    goto LABEL_7;
  }
  return (unsigned int)v3;
}
