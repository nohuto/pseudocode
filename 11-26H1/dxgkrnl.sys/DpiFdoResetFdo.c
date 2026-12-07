/*
 * XREFs of DpiFdoResetFdo
 * Callers:
 *     DpiAddDevice
 *     DpiFdoHandleRemoveDevice
 * Callees:
 *     ?DpiFdoCleanupFeatureDatabase@@YAXPEAU_FDO_CONTEXT@@@Z
 *     _guard_dispatch_icall
 *     DpiFdoCleanupDP
 *     DpiFdoCleanupGpuVirtualization
 *     DpiFdoCleanupMipiDsi
 *     DpiRequestIoPowerState
 *     DxgkFreeUnicodeString
 *     DxgkReleaseAdapterFdoReference
 */

void __fastcall DpiFdoResetFdo(__int64 a1)
{
  __int64 v1; // rbx
  __int64 v3; // r8
  void *v4; // rcx
  DXGADAPTER *v5; // rcx
  void *v6; // rcx
  void *v7; // rcx
  void *v8; // rcx
  void *v9; // rcx
  void *v10; // rcx
  void *v11; // rcx
  void (__fastcall *v12)(_QWORD); // rax
  void (__fastcall *v13)(_QWORD); // rax
  void (__fastcall *v14)(_QWORD); // rax
  __int64 v15; // rcx
  void (__fastcall *v16)(_QWORD); // rax
  __int64 v17; // rax
  void *v18; // rcx

  v1 = *(_QWORD *)(a1 + 64);
  if ( *(_QWORD *)(v1 + 1392) )
  {
    WdLogSingleEntry3(0LL, 275LL, 21LL, -1073741823LL);
    WdLogGlobalForLineNumber = 13818;
  }
  ExDeleteResourceLite((PERESOURCE)(v1 + 3928));
  ExDeleteResourceLite((PERESOURCE)(v1 + 3440));
  if ( *(_QWORD *)(v1 + 4064) )
  {
    DpiRequestIoPowerState(a1, 7, v3, 0, 0LL);
  }
  RtlFreeUnicodeString((PUNICODE_STRING)(v1 + 4904));
  RtlFreeUnicodeString((PUNICODE_STRING)(v1 + 4920));
  DxgkFreeUnicodeString(v1 + 5000);
  v4 = *(void **)(v1 + 2832);
  if ( v4 )
  {
    ExFreePoolWithTag(v4, 0);
    *(_QWORD *)(v1 + 2832) = 0LL;
  }
  DpiFdoCleanupGpuVirtualization(v1);
  DpiFdoCleanupMipiDsi(v1);
  DpiFdoCleanupDP((_QWORD *)v1);
  DpiFdoCleanupFeatureDatabase((struct _FDO_CONTEXT *)v1);
  v5 = *(DXGADAPTER **)(v1 + 4032);
  if ( v5 )
  {
    DxgkReleaseAdapterFdoReference(v5);
    *(_QWORD *)(v1 + 4032) = 0LL;
  }
  v6 = *(void **)(v1 + 3432);
  *(_DWORD *)(v1 + 3416) = 0;
  if ( v6 )
  {
    ExFreePoolWithTag(v6, 0);
    *(_QWORD *)(v1 + 3432) = 0LL;
  }
  v7 = *(void **)(v1 + 3424);
  if ( v7 )
  {
    ExFreePoolWithTag(v7, 0);
    *(_QWORD *)(v1 + 3424) = 0LL;
  }
  v8 = *(void **)(v1 + 4968);
  if ( v8 )
  {
    ExFreePoolWithTag(v8, 0);
    *(_QWORD *)(v1 + 4968) = 0LL;
  }
  v9 = *(void **)(v1 + 4976);
  if ( v9 )
  {
    ExFreePoolWithTag(v9, 0);
    *(_QWORD *)(v1 + 4976) = 0LL;
  }
  v10 = *(void **)(v1 + 2856);
  if ( v10 )
  {
    ExFreePoolWithTag(v10, 0);
    *(_QWORD *)(v1 + 2856) = 0LL;
  }
  v11 = *(void **)(v1 + 2872);
  if ( v11 )
  {
    ExFreePoolWithTag(v11, 0);
    *(_QWORD *)(v1 + 2872) = 0LL;
  }
  v12 = *(void (__fastcall **)(_QWORD))(v1 + 3016);
  if ( v12 )
  {
    v12(*(_QWORD *)(v1 + 3000));
    *(_OWORD *)(v1 + 2992) = 0LL;
    *(_OWORD *)(v1 + 3008) = 0LL;
    *(_OWORD *)(v1 + 3024) = 0LL;
  }
  v13 = *(void (__fastcall **)(_QWORD))(v1 + 3064);
  if ( v13 )
  {
    v13(*(_QWORD *)(v1 + 3048));
    *(_OWORD *)(v1 + 3040) = 0LL;
    *(_OWORD *)(v1 + 3056) = 0LL;
    *(_OWORD *)(v1 + 3072) = 0LL;
  }
  v14 = *(void (__fastcall **)(_QWORD))(v1 + 2808);
  if ( v14 )
  {
    v14(*(_QWORD *)(v1 + 2792));
    *(_OWORD *)(v1 + 2784) = 0LL;
    *(_OWORD *)(v1 + 2800) = 0LL;
    *(_OWORD *)(v1 + 2816) = 0LL;
  }
  v15 = *(_QWORD *)(v1 + 5016);
  if ( v15 )
  {
    v16 = *(void (__fastcall **)(_QWORD))(v15 + 32);
    if ( v16 )
    {
      v16(*(_QWORD *)(v15 + 16));
      v17 = *(_QWORD *)(v1 + 5016);
      *(_OWORD *)(v17 + 8) = 0LL;
      *(_OWORD *)(v17 + 24) = 0LL;
      *(_OWORD *)(v17 + 40) = 0LL;
      *(_QWORD *)(v17 + 56) = 0LL;
    }
    v18 = *(void **)(v1 + 5016);
    if ( v18 )
    {
      ExFreePoolWithTag(v18, 0);
      *(_QWORD *)(v1 + 5016) = 0LL;
    }
  }
}
