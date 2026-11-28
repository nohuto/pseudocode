/*
 * XREFs of CMVPControl_CreateInstance @ 0x180440E70
 * Callers:
 *     <none>
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x18007BB10 (--2@YAPEAX_K@Z.c)
 *     ??0CMVPEditControl@@QEAA@XZ @ 0x180439144 (--0CMVPEditControl@@QEAA@XZ.c)
 *     ?Init@CMVPEditControl@@QEAAJXZ @ 0x18043A87C (-Init@CMVPEditControl@@QEAAJXZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CMVPControl_CreateInstance(__int64 a1, __int64 a2, _QWORD *a3)
{
  int v5; // edi
  CMVPEditControl *v6; // rax
  CMVPEditControl *v7; // rax
  __int64 v8; // rdx
  __int64 v9; // r8
  CMVPEditControl *v10; // rbx

  *a3 = 0LL;
  v5 = -2147024882;
  v6 = (CMVPEditControl *)operator new(0x2C0uLL);
  if ( v6 )
  {
    v7 = CMVPEditControl::CMVPEditControl(v6);
    v10 = v7;
    if ( v7 )
    {
      v5 = CMVPEditControl::Init(v7, v8, v9);
      if ( v5 >= 0 )
        v5 = (**(__int64 (__fastcall ***)(CMVPEditControl *, __int64, _QWORD *))v10)(v10, a2, a3);
      (*(void (__fastcall **)(CMVPEditControl *))(*(_QWORD *)v10 + 16LL))(v10);
    }
  }
  return (unsigned int)v5;
}
