/*
 * XREFs of ??R?$__func@V_lambda_6166c63e326ec22a386edc375e0b06c9_@@$$A6AJPEAG_KPEA_K@Z@__function@wistd@@UEAAJ$$QEAPEAG$$QEA_K$$QEAPEA_K@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z
 */

__int64 __fastcall wistd::__function::__func<_lambda_6166c63e326ec22a386edc375e0b06c9_,long (unsigned short *,unsigned __int64,unsigned __int64 *)>::operator()(
        __int64 a1,
        __int64 *a2,
        unsigned int *a3,
        _QWORD **a4)
{
  _QWORD *v4; // rbx
  unsigned int PersistedRegistryLocationW; // eax
  const char *v6; // r9
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  v4 = *a4;
  PersistedRegistryLocationW = GetPersistedRegistryLocationW(**(_QWORD **)(a1 + 16), **(_QWORD **)(a1 + 8), *a2, *a3);
  v6 = 0LL;
  if ( PersistedRegistryLocationW != 234 )
  {
    v6 = (const char *)PersistedRegistryLocationW;
  }
  if ( (_DWORD)v6 )
  {
    return wil::details::in1diag3::Return_Win32(
             retaddr,
             31LL,
             (__int64)"onecoreuap\\base\\embedded\\sys\\lockdown\\inc\\persistentlocationhelper.h",
             v6);
  }
  *v4 = 0LL;
  return 0LL;
}
