/*
 * XREFs of CExecuteOpenSearchDescription_CreateInstance @ 0x18051B080
 * Callers:
 *     <none>
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1802AAE3C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     memset_0 @ 0x1802ABB5C (memset_0.c)
 *     ??0CExecuteCommandBase@@QEAA@XZ @ 0x1802BDE1C (--0CExecuteCommandBase@@QEAA@XZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CExecuteOpenSearchDescription_CreateInstance(__int64 a1, __int64 a2, _QWORD *a3)
{
  unsigned int v5; // edi
  CExecuteCommandBase *v6; // rax
  CExecuteCommandBase *v7; // rbx
  __int64 v8; // rcx

  *a3 = 0LL;
  v5 = -2147024882;
  v6 = (CExecuteCommandBase *)operator new(0x78uLL, (const struct std::nothrow_t *)&std::nothrow);
  v7 = v6;
  if ( v6 )
  {
    memset_0(v6, 0, 0x78uLL);
    CExecuteCommandBase::CExecuteCommandBase(v7);
    *(_QWORD *)v7 = &CExecuteOpenSearchDescription::`vftable'{for `CObjectWithSite'};
    *((_QWORD *)v7 + 2) = &CExecuteOpenSearchDescription::`vftable'{for `IExecuteCommand'};
    *((_QWORD *)v7 + 3) = &CRunAsNewUser::`vftable'{for `IObjectWithAssociationElement'};
    *((_QWORD *)v7 + 4) = &CHelpExecute::`vftable'{for `IObjectWithSelection'};
    v5 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD *))CExecuteOpenSearchDescription::`vftable'{for `CObjectWithSite'})(
           v8,
           a2,
           a3);
    (*(void (__fastcall **)(CExecuteCommandBase *))(*(_QWORD *)v7 + 16LL))(v7);
  }
  return v5;
}
