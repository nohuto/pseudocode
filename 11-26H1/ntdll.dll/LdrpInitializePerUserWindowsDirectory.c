/*
 * XREFs of LdrpInitializePerUserWindowsDirectory
 * Callers:
 *     LdrpInitializeProcess
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     LdrAddDllDirectory
 *     LdrpLogInternal
 *     RtlAllocateHeap_0
 *     RtlAppendUnicodeStringToString
 *     RtlAppendUnicodeToString
 *     RtlFreeHeap_0
 *     RtlpSignalSystemDirsModification
 */

__int64 __fastcall LdrpInitializePerUserWindowsDirectory(__int64 (__fastcall *a1)(_BYTE *, __int64))
{
  int v1; // ecx
  __int64 v3; // rbx
  _UNICODE_STRING Destination; // [rsp+30h] [rbp-D0h] BYREF
  UNICODE_STRING Source; // [rsp+40h] [rbp-C0h] BYREF
  PVOID Cookie; // [rsp+50h] [rbp-B0h] BYREF
  _BYTE v7[528]; // [rsp+60h] [rbp-A0h] BYREF

  Cookie = 0LL;
  *(_DWORD *)(&Destination.MaximumLength + 1) = 0;
  Source = 0LL;
  v1 = 2 * a1(v7, 260LL);
  if ( !v1 )
  {
    return 0LL;
  }
  Source.Buffer = (wchar_t *)v7;
  Source.MaximumLength = 520;
  Source.Length = v1;
  if ( !RtlpSystemDirs.Buffer )
  {
LABEL_6:
    LdrAddDllDirectory(&Source, &Cookie);
    return 0LL;
  }
  v3 = v1 + (unsigned int)RtlpSystemDirs.Length + 2LL;
  Destination.Buffer = (wchar_t *)RtlAllocateHeap_0(NtCurrentPeb()->ProcessHeap, 0, v3);
  if ( Destination.Buffer )
  {
    Destination.MaximumLength = v3;
    Destination.Length = 0;
    RtlAppendUnicodeStringToString(&Destination, &RtlpSystemDirs);
    RtlAppendUnicodeStringToString(&Destination, &Source);
    RtlAppendUnicodeToString(&Destination, L";");
    RtlFreeHeap_0(NtCurrentPeb()->ProcessHeap, 0, RtlpSystemDirs.Buffer);
    RtlpSystemDirs = Destination;
    *((_QWORD *)&RtlpSystem32Dirs + 1) = _mm_srli_si128((__m128i)Destination, 8).m128i_u64[0];
    RtlpSignalSystemDirsModification();
    goto LABEL_6;
  }
  LdrpLogInternal(
    (__int64)"minkernel\\ldr\\ldrinit.c",
    4643LL,
    "LdrpInitializePerUserWindowsDirectory",
    0,
    "Failed to reallocate the system dirs string !\n");
  return 3221225495LL;
}
