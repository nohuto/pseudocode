/*
 * XREFs of ??R?$__func@V_lambda_6166c63e326ec22a386edc375e0b06c9_@@$$A6AJPEAG_KPEA_K@Z@__function@wistd@@UEAAJ$$QEAPEAG$$QEA_K$$QEAPEA_K@Z @ 0x140006E50
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x140064C0C (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 */

int __fastcall wistd::__function::__func<_lambda_6166c63e326ec22a386edc375e0b06c9_,long (unsigned short *,unsigned __int64,unsigned __int64 *)>::operator()(
        __int64 a1,
        _QWORD *a2,
        unsigned int *a3,
        unsigned __int64 **a4)
{
  unsigned __int64 *v4; // rbx
  _QWORD *v6; // rdx
  __int64 v7; // r9
  _QWORD *v8; // rcx
  unsigned int PersistedRegistryLocationW; // eax
  const char *v10; // r9
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  unsigned int v13; // [rsp+40h] [rbp+8h] BYREF

  v4 = *a4;
  v6 = *(_QWORD **)(a1 + 8);
  v7 = *a3;
  v8 = *(_QWORD **)(a1 + 16);
  v13 = 0;
  PersistedRegistryLocationW = GetPersistedRegistryLocationW(*v8, *v6, *a2, v7);
  v10 = 0LL;
  if ( PersistedRegistryLocationW != 234 )
    v10 = (const char *)PersistedRegistryLocationW;
  if ( (_DWORD)v10 )
    return wil::details::in1diag3::Return_Win32(
             retaddr,
             (void *)0x1F,
             (unsigned int)"onecoreuap\\base\\embedded\\sys\\lockdown\\inc\\persistentlocationhelper.h",
             v10,
             (unsigned int)&v13);
  *v4 = (unsigned __int64)v13 >> 1;
  return 0;
}
