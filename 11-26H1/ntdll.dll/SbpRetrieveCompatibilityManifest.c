/*
 * XREFs of SbpRetrieveCompatibilityManifest
 * Callers:
 *     SbpDetermineDllContext
 * Callees:
 *     RtlAllocateHeap_0
 *     RtlFreeHeap_0
 *     RtlQueryInformationActivationContext
 */

__int64 __fastcall SbpRetrieveCompatibilityManifest(PACTIVATION_CONTEXT ActivationContext, void **a2, SIZE_T *a3)
{
  struct _PEB *v3; // rax
  PVOID v5; // rsi
  ULONG v8; // ebp
  NTSTATUS v9; // eax
  unsigned int v10; // ebx
  SIZE_T ActivationContextInformationLength; // rbx
  PVOID ActivationContextInformation; // rdi
  SIZE_T Size; // [rsp+70h] [rbp+8h] BYREF

  v3 = NtCurrentPeb();
  v5 = *a2;
  *a2 = 0LL;
  Size = 0LL;
  v8 = 1073741826;
  if ( ActivationContext == v3->ImageBaseAddress )
  {
    v8 = 2;
  }
  v9 = RtlQueryInformationActivationContext(
         v8,
         ActivationContext,
         0LL,
         CompatibilityInformationInActivationContext,
         0LL,
         0LL,
         &Size);
  if ( (int)(v9 + 0x80000000) >= 0 && v9 != STATUS_BUFFER_TOO_SMALL )
  {
    return 0;
  }
  ActivationContextInformationLength = Size;
  if ( !Size )
  {
    return 1;
  }
  if ( Size > *a3 )
  {
    ActivationContextInformation = RtlAllocateHeap_0(NtCurrentPeb()->ProcessHeap, 8u, Size);
    if ( !ActivationContextInformation )
    {
      return 0;
    }
  }
  else
  {
    ActivationContextInformation = v5;
  }
  if ( RtlQueryInformationActivationContext(
         v8,
         ActivationContext,
         0LL,
         CompatibilityInformationInActivationContext,
         ActivationContextInformation,
         ActivationContextInformationLength,
         &Size) >= 0 )
  {
    *a3 = Size;
    *a2 = ActivationContextInformation;
    return 1;
  }
  v10 = 0;
  if ( ActivationContextInformation && ActivationContextInformation != v5 )
  {
    RtlFreeHeap_0(NtCurrentPeb()->ProcessHeap, 0, ActivationContextInformation);
  }
  return v10;
}
