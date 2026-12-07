/*
 * XREFs of RtlInitializeExtendedContext2
 * Callers:
 *     KiDispatchException
 *     KiInitializeUserApc
 *     NtCreateThreadEx
 *     NtCreateUserProcess
 *     PspGetSetContextInternal
 *     PspInitializeThunkContext
 *     PspWow64GetContextThread
 *     PspWow64InitThread
 *     PspWow64SetContextThread
 *     RtlDispatchException
 *     RtlInitializeExtendedContext
 *     RtlRaiseException
 *     RtlRaiseStatus
 *     RtlUnwind
 *     RtlUnwindEx
 * Callees:
 *     memset_0
 *     RtlpGetEntireXStateAreaLength
 *     RtlpRemoveArchDisallowedXStateFeatures
 */

NTSTATUS RtlInitializeExtendedContext2(
        PCONTEXT Context,
        ULONG ContextFlags,
        PCONTEXT_EX *ContextEx,
        ULONG64 EnabledExtendedFeatures)
{
  _CONTEXT_EX *v4; // rbx
  ULONG64 v5; // r14
  ULONG v8; // r11d
  char v9; // bp
  bool v10; // dl
  unsigned __int64 v12; // rcx
  ULONG Length; // ecx
  _CONTEXT_EX *v14; // rcx
  size_t v15; // rsi
  int v16; // edi
  unsigned __int64 v17; // rcx
  LONG v18; // eax
  _DWORD *v19; // rcx
  unsigned __int64 v20; // rdi
  int EntireXStateAreaLength; // r13d
  _CONTEXT_EX *v22; // rcx
  _DWORD *v23; // rcx
  unsigned __int64 v24; // [rsp+68h] [rbp+20h] BYREF

  v4 = 0LL;
  v5 = EnabledExtendedFeatures;
  v8 = ContextFlags & 0x10000;
  if ( ((ContextFlags & 0x10000) == 0 || (ContextFlags & 0x27FEFF80) != 0)
    && (ContextFlags & 0x7FFFF20) != 0x100000
    && ((ContextFlags & 0x200000) == 0 || (ContextFlags & 0x7DFFFF0) != 0)
    && (ContextFlags & 0x7FFFF00) != 0x400000 )
  {
    return STATUS_INVALID_PARAMETER;
  }
  v9 = 1;
  v10 = 0;
  if ( (ContextFlags & 0x400020) != 0x400020 )
  {
    v10 = (ContextFlags & 0x100040) != 1048640 && (ContextFlags & 0x10040) != 65600;
  }
  if ( !v10 )
  {
    if ( !SharedUserData.XState.EnabledFeatures )
    {
      return STATUS_NOT_SUPPORTED;
    }
    v9 = 3;
  }
  if ( (ContextFlags & 0x100080) == 0x100080 )
  {
    if ( !(_BYTE)KiKernelCetEnabled )
    {
      return STATUS_NOT_SUPPORTED;
    }
    v9 |= 4u;
  }
  if ( v8 )
  {
    v19 = (_DWORD *)(((unsigned __int64)&Context->P1Home + 3) & 0xFFFFFFFFFFFFFFFCuLL);
    v4 = (_CONTEXT_EX *)(v19 + 179);
    *v19 = ContextFlags;
    v19[182] = 716;
  }
  else if ( (ContextFlags & 0x100000) != 0 )
  {
    v12 = ((unsigned __int64)&Context->P2Home + 7) & 0xFFFFFFFFFFFFFFF0uLL;
    v4 = (_CONTEXT_EX *)(v12 + 1232);
    *(_DWORD *)(v12 + 48) = ContextFlags;
    *(_DWORD *)(v12 + 1244) = 1232;
  }
  else if ( (ContextFlags & 0x200000) != 0 )
  {
    v22 = (_CONTEXT_EX *)(((unsigned __int64)&Context->P1Home + 7) & 0xFFFFFFFFFFFFFFF8uLL);
    v4 = v22 + 13;
    v22->All.Offset = ContextFlags;
    v22[13].Legacy.Length = 416;
  }
  else if ( (ContextFlags & 0x400000) != 0 )
  {
    v23 = (_DWORD *)(((unsigned __int64)&Context->P2Home + 7) & 0xFFFFFFFFFFFFFFF0uLL);
    v4 = (_CONTEXT_EX *)(v23 + 228);
    *v23 = ContextFlags;
    v23[231] = 912;
  }
  Length = v4->Legacy.Length;
  v4->Legacy.Offset = -Length;
  v4->All.Offset = -Length;
  v4->All.Length = Length + 32;
  if ( v8 && (ContextFlags & 0x10020) != 0x10020 )
  {
    v4->Legacy.Length = 204;
  }
  if ( (v9 & 2) != 0 )
  {
    v20 = ((unsigned __int64)&v4[2].KernelCet.Length + 3) & 0xFFFFFFFFFFFFFFC0uLL;
    if ( (SharedUserData.XState.ControlFlags & 2) != 0 )
    {
      v24 = (SharedUserData.XState.EnabledFeatures | SharedUserData.XState.EnabledUserVisibleSupervisorFeatures | 0x8000000000000000uLL) & EnabledExtendedFeatures;
      RtlpRemoveArchDisallowedXStateFeatures(ContextFlags, &v24);
      v5 = v24;
    }
    EntireXStateAreaLength = RtlpGetEntireXStateAreaLength(v5);
    v15 = (unsigned int)(EntireXStateAreaLength - 512);
    memset_0((void *)(((unsigned __int64)&v4[2].KernelCet.Length + 3) & 0xFFFFFFFFFFFFFFC0uLL), 0, v15);
    if ( (SharedUserData.XState.ControlFlags & 2) != 0 )
    {
      *(_QWORD *)((((unsigned __int64)&v4[2].KernelCet.Length + 3) & 0xFFFFFFFFFFFFFFC0uLL) + 8) = v5 | 0x8000000000000000uLL;
    }
    v14 = (_CONTEXT_EX *)(v15 + v20);
    v4->All.Length = EntireXStateAreaLength - 512 + v20 - v4->All.Offset - (_DWORD)v4;
    v16 = v20 - (_DWORD)v4;
  }
  else
  {
    v14 = v4 + 1;
    LODWORD(v15) = 0;
    v16 = 33;
  }
  v4->XState.Offset = v16;
  v4->XState.Length = v15;
  if ( (v9 & 4) != 0 )
  {
    v17 = ((unsigned __int64)&v14->All.Length + 3) & 0xFFFFFFFFFFFFFFF8uLL;
    *(_OWORD *)v17 = 0LL;
    *(_QWORD *)(v17 + 16) = 0LL;
    v18 = v17 - (_DWORD)v4;
    LODWORD(v17) = v17 - v4->All.Offset - (_DWORD)v4;
    v4->KernelCet.Offset = v18;
    v4->KernelCet.Length = 24;
    v4->All.Length = v17 + 24;
  }
  *ContextEx = v4;
  return 0;
}
