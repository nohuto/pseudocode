/*
 * XREFs of MmCreateSectionEx
 * Callers:
 *     FsRtlCreateSectionForDataScan
 * Callees:
 *     MiCaptureSectionCreateExtendedParameters
 *     MiCreateSection
 *     ObfDereferenceObject
 *     PsGetSessionIdEx
 *     PsReferencePrimaryTokenWithTag
 */

__int64 __fastcall MmCreateSectionEx(
        _QWORD *a1,
        __int64 a2,
        __int64 a3,
        int a4,
        unsigned int a5,
        ULONG_PTR a6,
        __int64 a7,
        char a8,
        int a9,
        unsigned __int64 *Address,
        ULONGLONG ullMultiplicand)
{
  __int64 result; // rax
  _KPROCESS *Process; // r14
  char PreviousMode; // r15
  unsigned __int8 v16; // si
  int v17; // ebx
  void *v18; // rbp
  char v19; // dl
  char v20; // bl
  int SessionId; // eax
  unsigned int Section; // ebx
  _BYTE v23[88]; // [rsp+70h] [rbp-58h] BYREF

  memset(v23, 0, 29);
  result = MiCaptureSectionCreateExtendedParameters(Address, (unsigned int)ullMultiplicand, a3, 0, (__int64)v23);
  if ( (int)result >= 0 )
  {
    Process = KeGetCurrentThread()->ApcState.Process;
    PreviousMode = KeGetCurrentThread()->PreviousMode;
    if ( PreviousMode == 1 )
    {
      v16 = BYTE1(Process[3].ActiveGroupsMask.Masks[1]);
      LOBYTE(v17) = 0;
      v18 = (void *)PsReferencePrimaryTokenWithTag((__int64)Process, 0x746C6644u);
    }
    else
    {
      v18 = 0LL;
      v16 = (v23[12] & 8) != 0 ? v23[8] : 0;
      v17 = (v23[12] & 8) != 0 ? 0x10 : 0;
    }
    v19 = v17 | 2;
    if ( !a7 )
    {
      v19 = v17;
    }
    v20 = v19 | 4;
    if ( (a8 & 2) == 0 )
    {
      v20 = v19;
    }
    SessionId = PsGetSessionIdEx((__int64)Process);
    Section = MiCreateSection(a1, a2, a3, a4, a5, v20, (__int64)v18, v16, a6, a7, PreviousMode, SessionId, (__int64)v23);
    if ( v18 )
    {
      ObfDereferenceObject(v18);
    }
    return Section;
  }
  return result;
}
