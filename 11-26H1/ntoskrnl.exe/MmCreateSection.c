/*
 * XREFs of MmCreateSection
 * Callers:
 *     DifMmCreateSectionWrapper
 *     EtwpCoverageEnsureContext
 *     MiInitializeApiSets
 *     MiInitializeCfg
 *     NtCreateIoRing
 *     PspApiSetCopyToSystemSpace
 *     PspSchedulerSharedDataRegionCreate
 *     PspSiloInitializeUserSharedData
 * Callees:
 *     MiCaptureSectionCreateExtendedParameters
 *     MiCreateSection
 *     ObfDereferenceObject
 *     PsGetSessionIdEx
 *     PsReferencePrimaryTokenWithTag
 */

__int64 __fastcall MmCreateSection(
        _QWORD *a1,
        __int64 a2,
        __int64 a3,
        __int64 *a4,
        int a5,
        unsigned int a6,
        ULONG_PTR a7,
        __int64 a8)
{
  unsigned int v8; // r15d
  unsigned __int64 *v9; // rcx
  ULONGLONG v10; // rdx
  int ExtendedParameters; // ebx
  _KPROCESS *Process; // r13
  unsigned __int8 v13; // r12
  int v14; // esi
  void *v15; // r14
  char v16; // di
  int SessionId; // [rsp+60h] [rbp-41h]
  __int128 v19; // [rsp+78h] [rbp-29h] BYREF
  __int64 v20[10]; // [rsp+88h] [rbp-19h] BYREF
  __int64 v23; // [rsp+100h] [rbp+5Fh]
  char PreviousMode; // [rsp+110h] [rbp+6Fh]

  v8 = a6;
  v19 = 0LL;
  if ( (a6 & 0x7F) != 0 )
  {
    v8 = a6 & 0xFFFFFF80;
    *(_QWORD *)&v19 = 2LL;
    v9 = (unsigned __int64 *)&v19;
    DWORD2(v19) = (a6 & 0x7F) - 1;
    v10 = 1LL;
  }
  else
  {
    v9 = 0LL;
    v10 = 0LL;
  }
  v23 = *a4;
  memset(v20, 0, 29);
  ExtendedParameters = MiCaptureSectionCreateExtendedParameters(v9, v10, a3, 0, (__int64)v20);
  if ( ExtendedParameters >= 0 )
  {
    Process = KeGetCurrentThread()->ApcState.Process;
    PreviousMode = KeGetCurrentThread()->PreviousMode;
    if ( PreviousMode == 1 )
    {
      v13 = BYTE1(Process[3].ActiveGroupsMask.Masks[1]);
      LOBYTE(v14) = 0;
      v15 = (void *)PsReferencePrimaryTokenWithTag((__int64)Process, 0x746C6644u);
    }
    else
    {
      v15 = 0LL;
      v13 = (v20[1] & 0x800000000LL) != 0 ? LOBYTE(v20[1]) : 0;
      v14 = (v20[1] & 0x800000000LL) != 0 ? 0x10 : 0;
    }
    v16 = v14 | 2;
    if ( !a8 )
    {
      v16 = v14;
    }
    SessionId = PsGetSessionIdEx((__int64)Process);
    ExtendedParameters = MiCreateSection(
                           a1,
                           a3,
                           v23,
                           a5,
                           v8,
                           v16,
                           (__int64)v15,
                           v13,
                           a7,
                           a8,
                           PreviousMode,
                           SessionId,
                           (__int64)v20);
    if ( v15 )
    {
      ObfDereferenceObject(v15);
    }
  }
  return (unsigned int)ExtendedParameters;
}
