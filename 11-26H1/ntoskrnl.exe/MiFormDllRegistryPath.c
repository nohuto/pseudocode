/*
 * XREFs of MiFormDllRegistryPath
 * Callers:
 *     MiIssueDllInitializeCall
 * Callees:
 *     ExAllocatePoolMm
 *     ExFreePoolWithTag
 *     memmove
 *     MmGetCurrentProcessorColor
 *     RtlAppendUnicodeStringToString
 *     RtlAppendUnicodeToString
 *     wcschr
 */

__int64 __fastcall MiFormDllRegistryPath(__int64 a1, UNICODE_STRING *a2)
{
  unsigned __int16 v2; // ax
  unsigned __int16 v5; // bx
  int CurrentProcessorColor; // eax
  wchar_t *PoolMm; // rax
  wchar_t *v9; // rdi
  unsigned __int64 Length; // rbx
  const void *v11; // rdx
  __int64 v12; // rcx
  unsigned __int16 v13; // si
  int v14; // eax
  wchar_t *v15; // rax
  unsigned int v16; // ebx
  wchar_t *v17; // rax
  UNICODE_STRING Source; // [rsp+20h] [rbp-38h] BYREF

  *a2 = 0LL;
  v2 = *(_WORD *)(a1 + 88);
  Source = 0LL;
  v5 = v2 + 2;
  if ( (unsigned __int16)(v2 + 2) < v2 )
  {
    return 3221225734LL;
  }
  Source.MaximumLength = v2 + 2;
  CurrentProcessorColor = MmGetCurrentProcessorColor(a1);
  PoolMm = (wchar_t *)ExAllocatePoolMm(256LL, v5, 1413770573LL, CurrentProcessorColor | 0x80000000);
  Source.Buffer = PoolMm;
  v9 = PoolMm;
  if ( !PoolMm )
  {
    return 3221225626LL;
  }
  v11 = *(const void **)(a1 + 96);
  Source.Length = *(_WORD *)(a1 + 88);
  Length = Source.Length;
  memmove(PoolMm, v11, Source.Length);
  v12 = CmRegistryMachineSystemCurrentControlSetServices.Length + (unsigned int)Source.Length;
  if ( (unsigned __int16)(CmRegistryMachineSystemCurrentControlSetServices.Length + Source.Length) <= CmRegistryMachineSystemCurrentControlSetServices.Length
    || (v13 = CmRegistryMachineSystemCurrentControlSetServices.Length + Source.Length + 4,
        v13 < (unsigned __int16)(CmRegistryMachineSystemCurrentControlSetServices.Length + Source.Length)) )
  {
    v16 = -1073741562;
  }
  else
  {
    a2->MaximumLength = CmRegistryMachineSystemCurrentControlSetServices.Length + Source.Length + 4;
    v14 = MmGetCurrentProcessorColor(v12);
    v15 = (wchar_t *)ExAllocatePoolMm(64LL, v13, 1413770573LL, v14 | 0x80000000);
    a2->Buffer = v15;
    if ( v15 )
    {
      a2->Length = CmRegistryMachineSystemCurrentControlSetServices.Length;
      memmove(
        v15,
        CmRegistryMachineSystemCurrentControlSetServices.Buffer,
        CmRegistryMachineSystemCurrentControlSetServices.Length);
      RtlAppendUnicodeToString(a2, L"\\");
      v9[Length >> 1] = 0;
      v17 = wcschr(v9, 0x2Eu);
      if ( v17 )
      {
        LOWORD(Length) = 2 * (v17 - v9);
        Source.Length = Length;
      }
      v9[(unsigned __int64)(unsigned __int16)Length >> 1] = 0;
      RtlAppendUnicodeStringToString(a2, &Source);
      v16 = 0;
    }
    else
    {
      v16 = -1073741670;
    }
  }
  ExFreePoolWithTag(v9, 0);
  return v16;
}
