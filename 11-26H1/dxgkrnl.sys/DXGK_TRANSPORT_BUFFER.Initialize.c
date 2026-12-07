/*
 * XREFs of ?Initialize@DXGK_TRANSPORT_BUFFER@@QEAAJPEAVADAPTER_RENDER@@_K@Z
 * Callers:
 *     ?PrepareLiveMigration@DXGK_VIRTUAL_GPU_GPUP@@UEAAJPEAU_DXGKARG_GPUP_PREPARE_LIVE_MIGRATION@@PEAU_GPUP_MIGRATION_BUFFER@@PEAI@Z
 * Callees:
 *     ?AllocHandleSafe@DXGPROCESS@@QEAAIPEAXW4_HMGRENTRY_TYPE@@@Z
 *     ?GetCurrent@DXGPROCESS@@SAPEAV1@XZ
 *     _guard_dispatch_icall
 *     DxgkLogInternalTriageEvent
 */

__int64 __fastcall DXGK_TRANSPORT_BUFFER::Initialize(DXGK_TRANSPORT_BUFFER *this, struct ADAPTER_RENDER *a2)
{
  __int64 v3; // rdx
  __int64 v4; // rcx
  int v5; // edi
  struct DXGPROCESS *Current; // rax

  *((_QWORD *)this + 3) = a2;
  *((_QWORD *)this + 2) = 0x2000000LL;
  v5 = (*(__int64 (__fastcall **)(_QWORD, char *, __int64, char *))(*(_QWORD *)(*((_QWORD *)a2 + 95) + 8LL) + 1256LL))(
         *((_QWORD *)a2 + 96),
         (char *)this + 32,
         0x2000000LL,
         (char *)this + 8);
  if ( v5 >= 0 )
  {
    Current = DXGPROCESS::GetCurrent(v4, v3);
    *(_DWORD *)this = DXGPROCESS::AllocHandleSafe((__int64)Current, (__int64)this, 20);
    *((_BYTE *)this + 40) = 1;
  }
  else
  {
    WdLogSingleEntry0(2LL);
    WdLogGlobalForLineNumber = 3106;
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"Failed to initialize and map Transport buffer",
      3106LL,
      0LL,
      0LL,
      0LL,
      0LL);
  }
  return (unsigned int)v5;
}
