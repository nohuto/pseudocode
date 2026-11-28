/*
 * XREFs of ?_GetColumnName@CFilterControl@@AEAAJU_tagpropertykey@@PEAGH@Z @ 0x18045E054
 * Callers:
 *     ?CreateAndShow@CFilterControl@@UEAAJIU_tagpropertykey@@W4FCFLAGS@@W4FICFLAGS@@PEAUHWND__@@UtagPOINT@@HHPEAUIFilterControlCallback@@PEAUIFilterCondition@@@Z @ 0x18045CAD0 (-CreateAndShow@CFilterControl@@UEAAJIU_tagpropertykey@@W4FCFLAGS@@W4FICFLAGS@@PEAUHWND__@@UtagPO.c)
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x180083B20 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     memset_0 @ 0x1802ABB5C (memset_0.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CFilterControl::_GetColumnName(
        CFilterControl *this,
        struct _tagpropertykey *a2,
        unsigned __int16 *a3)
{
  GUID fmtid; // xmm0
  __int64 (__fastcall ***v5)(_QWORD, GUID *, __int64 *); // rcx
  int v6; // ebx
  __int64 v8; // [rsp+20h] [rbp-E0h] BYREF
  GUID v9; // [rsp+30h] [rbp-D0h] BYREF
  DWORD pid; // [rsp+40h] [rbp-C0h]
  _DWORD v11[2]; // [rsp+50h] [rbp-B0h] BYREF
  _BYTE v12[16]; // [rsp+58h] [rbp-A8h] BYREF
  unsigned __int16 v13[84]; // [rsp+68h] [rbp-98h] BYREF

  fmtid = a2->fmtid;
  v5 = (__int64 (__fastcall ***)(_QWORD, GUID *, __int64 *))*((_QWORD *)this + 7);
  pid = a2->pid;
  v9 = fmtid;
  v8 = 0LL;
  v6 = (**v5)(v5, &GUID_d8ec27bb_3f3b_4042_b10a_4acfd924d453, &v8);
  if ( v6 >= 0 )
  {
    memset_0(v12, 0, 0xB0uLL);
    v11[0] = 184;
    v11[1] = 8;
    v6 = (*(__int64 (__fastcall **)(__int64, GUID *, _DWORD *))(*(_QWORD *)v8 + 32LL))(v8, &v9, v11);
    if ( v6 >= 0 )
      v6 = StringCchCopyW(a3, 0x104uLL, v13);
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 16LL))(v8);
  }
  return (unsigned int)v6;
}
