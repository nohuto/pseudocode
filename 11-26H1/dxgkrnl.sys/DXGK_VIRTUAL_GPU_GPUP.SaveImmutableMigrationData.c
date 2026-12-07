/*
 * XREFs of ?SaveImmutableMigrationData@DXGK_VIRTUAL_GPU_GPUP@@UEAAJPEAU_DXGKARG_GPUP_SAVE_IMMUTABLE_MIGRATION_DATA@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?DdiSaveImmutableMigrationData@ADAPTER_RENDER@@QEAAJPEAU_DXGKARG_GPUP_SAVE_IMMUTABLE_MIGRATION_DATA@@@Z
 *     DxgkLogInternalTriageEvent
 */

__int64 __fastcall DXGK_VIRTUAL_GPU_GPUP::SaveImmutableMigrationData(
        DXGK_VIRTUAL_GPU_GPUP *this,
        struct _DXGKARG_GPUP_SAVE_IMMUTABLE_MIGRATION_DATA *a2)
{
  _DWORD *v2; // r9
  int v4; // edi
  _DWORD *v6; // r10
  unsigned int v7; // r11d
  __int64 v8; // rax
  __int64 v9; // rcx
  int v10; // eax
  __int64 v11; // rsi

  v2 = (_DWORD *)*((_QWORD *)a2 + 2);
  v4 = *((_DWORD *)this + 42);
  if ( v2 )
  {
    *v2 = 1;
    v6 = v2 + 4;
    v7 = 0;
    v2[2] = *(_DWORD *)(*((_QWORD *)this + 14) + 12LL);
    for ( v2[3] = *((_DWORD *)this + 42); v7 < *((_DWORD *)this + 42); v6 += 4 )
    {
      v8 = v7++;
      v6[2] = *(_DWORD *)(*((_QWORD *)this + 23) + 112 * v8 + 24);
      v6[3] = *(_DWORD *)(*((_QWORD *)this + 23) + 112 * v8 + 28);
      *(_QWORD *)v6 = *(_QWORD *)(*((_QWORD *)this + 23) + 112 * v8 + 16);
    }
    v9 = (unsigned int)((_DWORD)v6 - *((_DWORD *)a2 + 4));
    v2[1] = v9;
    **((_QWORD **)a2 + 1) -= v9;
    *((_QWORD *)a2 + 2) = v6;
  }
  v10 = ADAPTER_RENDER::DdiSaveImmutableMigrationData(*((ADAPTER_RENDER **)this + 1), a2, (__int64)this);
  v11 = v10;
  if ( v10 >= 0 )
  {
    if ( !*((_QWORD *)a2 + 2) )
    {
      **((_QWORD **)a2 + 1) += (unsigned int)(16 * v4 + 16);
    }
  }
  else
  {
    WdLogSingleEntry1(2LL, v10);
    WdLogGlobalForLineNumber = 424;
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"The driver failed SaveImmutableMigrationData DDI call. Status: 0x%I64x",
      v11,
      0LL,
      0LL,
      0LL,
      0LL);
  }
  return (unsigned int)v11;
}
