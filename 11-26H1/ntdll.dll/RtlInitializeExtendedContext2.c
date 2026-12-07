/*
 * XREFs of RtlInitializeExtendedContext2
 * Callers:
 *     RtlDispatchException
 *     RtlInitializeExtendedContext
 *     RtlRaiseException
 *     RtlRaiseStatus
 *     RtlUnwind
 *     RtlUnwindEx
 * Callees:
 *     memset$thunk$772440563353939046
 *     RtlpGetEntireXStateAreaLength2
 *     RtlpRemoveArchDisallowedXStateFeatures
 *     RtlpValidateContextFlags2
 */

NTSTATUS RtlInitializeExtendedContext2(
        PCONTEXT Context,
        ULONG ContextFlags,
        PCONTEXT_EX *ContextEx,
        ULONG64 EnabledExtendedFeatures)
{
  _CONTEXT_EX *v8; // rbx
  NTSTATUS result; // eax
  unsigned __int64 v10; // rcx
  ULONG Length; // ecx
  char v12; // r14
  size_t v13; // rdi
  _CONTEXT_EX *v14; // rcx
  int v15; // esi
  _DWORD *v16; // rcx
  unsigned __int64 v17; // rsi
  int EntireXStateAreaLength2; // r15d
  _CONTEXT_EX *v19; // rcx
  _DWORD *v20; // rcx
  unsigned __int64 v21; // rcx
  LONG v22; // eax
  int v23[22]; // [rsp+20h] [rbp-58h] BYREF
  ULONG64 v24; // [rsp+98h] [rbp+20h] BYREF

  v23[0] = 0;
  v8 = 0LL;
  result = RtlpValidateContextFlags2(ContextFlags, v23, &SharedUserData.XState.EnabledFeatures);
  if ( result >= 0 )
  {
    if ( (ContextFlags & 0x10000) != 0 )
    {
      v16 = (_DWORD *)(((unsigned __int64)&Context->P1Home + 3) & 0xFFFFFFFFFFFFFFFCuLL);
      v8 = (_CONTEXT_EX *)(v16 + 179);
      *v16 = ContextFlags;
      v16[182] = 716;
    }
    else if ( (ContextFlags & 0x100000) != 0 )
    {
      v10 = ((unsigned __int64)&Context->P2Home + 7) & 0xFFFFFFFFFFFFFFF0uLL;
      v8 = (_CONTEXT_EX *)(v10 + 1232);
      *(_DWORD *)(v10 + 48) = ContextFlags;
      *(_DWORD *)(v10 + 1244) = 1232;
    }
    else if ( (ContextFlags & 0x200000) != 0 )
    {
      v19 = (_CONTEXT_EX *)(((unsigned __int64)&Context->P1Home + 7) & 0xFFFFFFFFFFFFFFF8uLL);
      v8 = v19 + 13;
      v19->All.Offset = ContextFlags;
      v19[13].Legacy.Length = 416;
    }
    else if ( (ContextFlags & 0x400000) != 0 )
    {
      v20 = (_DWORD *)(((unsigned __int64)&Context->P2Home + 7) & 0xFFFFFFFFFFFFFFF0uLL);
      v8 = (_CONTEXT_EX *)(v20 + 228);
      *v20 = ContextFlags;
      v20[231] = 912;
    }
    Length = v8->Legacy.Length;
    v8->Legacy.Offset = -Length;
    v8->All.Offset = -Length;
    v8->All.Length = Length + 32;
    if ( (ContextFlags & 0x10000) != 0 && (ContextFlags & 0x10020) != 0x10020 )
    {
      v8->Legacy.Length = 204;
    }
    v12 = v23[0];
    if ( (v23[0] & 2) != 0 )
    {
      v17 = ((unsigned __int64)&v8[2].KernelCet.Length + 3) & 0xFFFFFFFFFFFFFFC0uLL;
      if ( (SharedUserData.XState.ControlFlags & 2) != 0 )
      {
        v24 = (SharedUserData.XState.EnabledUserVisibleSupervisorFeatures | SharedUserData.XState.EnabledFeatures | 0x8000000000000000uLL) & EnabledExtendedFeatures;
        RtlpRemoveArchDisallowedXStateFeatures(ContextFlags, &v24);
        EnabledExtendedFeatures = v24;
      }
      EntireXStateAreaLength2 = RtlpGetEntireXStateAreaLength2(EnabledExtendedFeatures, 2147353560LL);
      v13 = (unsigned int)(EntireXStateAreaLength2 - 512);
      memset_thunk_772440563353939046(
        (void *)(((unsigned __int64)&v8[2].KernelCet.Length + 3) & 0xFFFFFFFFFFFFFFC0uLL),
        0,
        v13);
      if ( (SharedUserData.XState.ControlFlags & 2) != 0 )
      {
        *(_QWORD *)((((unsigned __int64)&v8[2].KernelCet.Length + 3) & 0xFFFFFFFFFFFFFFC0uLL) + 8) = EnabledExtendedFeatures | 0x8000000000000000uLL;
      }
      v14 = (_CONTEXT_EX *)(v13 + v17);
      v8->All.Length = EntireXStateAreaLength2 + v17 - v8->All.Offset - (_DWORD)v8 - 512;
      v15 = v17 - (_DWORD)v8;
    }
    else
    {
      LODWORD(v13) = 0;
      v14 = v8 + 1;
      v15 = 33;
    }
    v8->XState.Offset = v15;
    v8->XState.Length = v13;
    if ( (v12 & 4) != 0 )
    {
      v21 = ((unsigned __int64)&v14->All.Length + 3) & 0xFFFFFFFFFFFFFFF8uLL;
      *(_OWORD *)v21 = 0LL;
      *(_QWORD *)(v21 + 16) = 0LL;
      v22 = v21 - (_DWORD)v8;
      LODWORD(v21) = v21 - v8->All.Offset - (_DWORD)v8;
      v8->KernelCet.Offset = v22;
      v8->KernelCet.Length = 24;
      v8->All.Length = v21 + 24;
    }
    *ContextEx = v8;
    return 0;
  }
  return result;
}
