/*
 * XREFs of CScfFileExecute_CreateInstance @ 0x1804103F0
 * Callers:
 *     <none>
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1802AAE3C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??0CExecuteCommandBase@@QEAA@XZ @ 0x1802BDE1C (--0CExecuteCommandBase@@QEAA@XZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CScfFileExecute_CreateInstance(__int64 a1, __int64 a2, _QWORD *a3)
{
  unsigned int v5; // edi
  CExecuteCommandBase *v6; // rax
  CExecuteCommandBase *v7; // rbx
  _QWORD *v8; // rcx

  *a3 = 0LL;
  v5 = -2147024882;
  v6 = (CExecuteCommandBase *)operator new(0x70uLL, (const struct std::nothrow_t *)&std::nothrow);
  v7 = v6;
  if ( v6 )
  {
    CExecuteCommandBase::CExecuteCommandBase(v6);
    *v8 = &CHelpExecute::`vftable'{for `CObjectWithSite'};
    v8[2] = &CScfFileExecute::`vftable'{for `IExecuteCommand'};
    v8[3] = &CRunAsNewUser::`vftable'{for `IObjectWithAssociationElement'};
    v8[4] = &CHelpExecute::`vftable'{for `IObjectWithSelection'};
    v5 = ((__int64 (__fastcall *)(_QWORD *, __int64, _QWORD *))CHelpExecute::`vftable'{for `CObjectWithSite'})(
           v8,
           a2,
           a3);
    (*(void (__fastcall **)(CExecuteCommandBase *))(*(_QWORD *)v7 + 16LL))(v7);
  }
  return v5;
}
