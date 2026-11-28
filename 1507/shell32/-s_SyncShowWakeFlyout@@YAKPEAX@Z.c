/*
 * XREFs of ?s_SyncShowWakeFlyout@@YAKPEAX@Z @ 0x180468F40
 * Callers:
 *     <none>
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18015724C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??0CWakeFlow@@QEAA@XZ @ 0x180467A60 (--0CWakeFlow@@QEAA@XZ.c)
 */

__int64 __fastcall s_SyncShowWakeFlyout(_DWORD *a1)
{
  CWakeFlow *v2; // rbx
  CWakeFlow *v3; // rax
  int v4; // eax

  v2 = 0LL;
  v3 = (CWakeFlow *)operator new((DirectUI *)0x48, (const struct std::nothrow_t *)&std::nothrow);
  if ( v3 && (v2 = CWakeFlow::CWakeFlow(v3)) != 0LL )
    v4 = 0;
  else
    v4 = -2147024882;
  a1[6] = v4;
  if ( v4 >= 0 )
    a1[6] = (*(__int64 (__fastcall **)(CWakeFlow *, _QWORD, _QWORD, _QWORD))(*(_QWORD *)v2 + 24LL))(
              v2,
              *(_QWORD *)a1,
              *((_QWORD *)a1 + 1),
              *((_QWORD *)a1 + 2));
  if ( v2 )
    (*(void (__fastcall **)(CWakeFlow *))(*(_QWORD *)v2 + 16LL))(v2);
  return 0LL;
}
