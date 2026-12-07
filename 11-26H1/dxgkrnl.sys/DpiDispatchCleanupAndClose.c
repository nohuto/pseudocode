/*
 * XREFs of DpiDispatchCleanupAndClose
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall
 *     McTemplateK0pt_EtwWriteTransfer
 */

__int64 __fastcall DpiDispatchCleanupAndClose(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v5; // rbp
  char v6; // r14
  __int64 (__fastcall *v7)(__int64, __int64); // rax
  unsigned int v8; // esi
  __int64 v9; // r8
  __int64 v11; // [rsp+20h] [rbp-38h]

  if ( bTracingEnabled && (Microsoft_Windows_DxgKrnlEnableBits & 0x100) != 0 )
  {
    McTemplateK0pt_EtwWriteTransfer((REGHANDLE *)&DxgkControlGuid_Context, &EventEnterDpiDispatchClose, a3, a1, 0);
  }
  v5 = *(_QWORD *)(a1 + 64);
  v6 = **(_BYTE **)(a2 + 184);
  v7 = *(__int64 (__fastcall **)(__int64, __int64))(v5 + 96);
  if ( v7 )
  {
    v8 = v7(a1, a2);
  }
  else
  {
    v8 = 0;
    *(_DWORD *)(a2 + 48) = 0;
    IofCompleteRequest((PIRP)a2, 0);
  }
  if ( v6 == 2 )
  {
    IoReleaseRemoveLockEx((PIO_REMOVE_LOCK)(v5 + 64), 0LL, 0x20u);
  }
  if ( bTracingEnabled && (Microsoft_Windows_DxgKrnlEnableBits & 0x100) != 0 )
  {
    LODWORD(v11) = v8;
    McTemplateK0pt_EtwWriteTransfer((REGHANDLE *)&DxgkControlGuid_Context, &EventExitDpiDispatchClose, v9, a1, v11);
  }
  return v8;
}
