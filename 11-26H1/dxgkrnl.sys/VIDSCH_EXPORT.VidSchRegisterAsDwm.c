/*
 * XREFs of ?VidSchRegisterAsDwm@VIDSCH_EXPORT@@QEAAJPEAVDXGPROCESS@@@Z
 * Callers:
 *     ?DeferredInitialize@DXGPROCESS@@QEAAJI@Z
 *     DxgkRegisterDwmProcess
 * Callees:
 *     _guard_dispatch_icall
 */

__int64 __fastcall VIDSCH_EXPORT::VidSchRegisterAsDwm(VIDSCH_EXPORT *this, struct DXGPROCESS *a2)
{
  __int64 v3; // r8
  __int64 (__fastcall *v4)(__int64); // r9
  __int64 v5; // rcx

  if ( !a2 )
  {
    return 3221225485LL;
  }
  v3 = *((_QWORD *)a2 + 8);
  v4 = *(__int64 (__fastcall **)(__int64))(*((_QWORD *)this + 1) + 400LL);
  if ( v3 )
  {
    v5 = *(_QWORD *)(v3 + 8LL * (unsigned int)(*(_DWORD *)this - 1) + 16);
  }
  else
  {
    v5 = 0LL;
  }
  return v4(v5);
}
