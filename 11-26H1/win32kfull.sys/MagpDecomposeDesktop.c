/*
 * XREFs of MagpDecomposeDesktop
 * Callers:
 *     zzzDecomposeDesktop
 * Callees:
 *     DwmAsyncMagnDestroy
 *     DwmAsyncMagnSetDesktopColorTransform
 *     DwmAsyncMagnSetDesktopTransform
 *     Feature_Magnifier_PerMonitorScale__private_IsEnabledDeviceUsageNoInline
 *     MagpClearDesktopMonitorInputTransforms
 *     MagpResetDesktopMonitorRenderTransforms
 *     MagpRevokeInputTransfrom
 */

__int64 __fastcall MagpDecomposeDesktop(_QWORD *a1, __int64 a2)
{
  __int64 v4; // rdx
  __int64 v5; // rcx
  __int64 v6; // rbx
  void *v7; // rax
  __int64 **v8; // rax
  __int64 v9; // rbx
  void *v10; // rax
  __int64 result; // rax
  _QWORD *i; // rdi
  __int64 *j; // rbx
  __int64 *v14; // rdx
  __int64 **v15; // rax
  __int64 v16; // r12
  __int64 v17; // rbp
  void *v18; // rax

  MagpRevokeInputTransfrom();
  if ( *(_QWORD *)(a2 + 240) )
  {
    v6 = ***(_QWORD ***)(a2 + 8);
    v7 = (void *)ReferenceDwmApiPort(v5, v4);
    DwmAsyncMagnSetDesktopColorTransform(v7, v6, &xmmword_14036C6C0);
  }
  if ( *(_QWORD *)(a2 + 232) )
  {
    v8 = *(__int64 ***)(a2 + 8);
    v9 = **v8;
    v10 = (void *)ReferenceDwmApiPort(*v8, v4);
    DwmAsyncMagnSetDesktopTransform(v10, v9, (__int64 *)&unk_14036C6B0, 0, 0);
  }
  result = Feature_Magnifier_PerMonitorScale__private_IsEnabledDeviceUsageNoInline();
  if ( (_DWORD)result )
  {
    MagpResetDesktopMonitorRenderTransforms(a2);
    result = MagpClearDesktopMonitorInputTransforms(a2);
  }
  for ( i = (_QWORD *)*a1; i != a1; i = (_QWORD *)*i )
  {
    for ( j = (__int64 *)i[5]; j != i + 5; j = (__int64 *)*j )
    {
      *((_DWORD *)j + 4) |= 0x20u;
      v14 = (__int64 *)j[3];
      if ( v14 != (__int64 *)-1LL )
      {
        v15 = *(__int64 ***)(a2 + 8);
        v16 = **v15;
        if ( v14 )
        {
          v17 = *v14;
        }
        else
        {
          v17 = 0LL;
        }
        v18 = (void *)ReferenceDwmApiPort(*v15, v14);
        result = DwmAsyncMagnDestroy(v18, v17, v16);
      }
    }
  }
  return result;
}
