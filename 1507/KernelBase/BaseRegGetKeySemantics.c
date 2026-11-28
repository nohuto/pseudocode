/*
 * XREFs of BaseRegGetKeySemantics @ 0x18004EF68
 * Callers:
 *     BaseRegNotifyClassKey @ 0x18004C5D8 (BaseRegNotifyClassKey.c)
 *     EnumTableAddKey @ 0x18004CD84 (EnumTableAddKey.c)
 *     BaseRegGetUserAndMachineClass @ 0x18004E474 (BaseRegGetUserAndMachineClass.c)
 *     BaseRegOpenClassKey @ 0x18004E738 (BaseRegOpenClassKey.c)
 *     CreateMultipartUserClassKey @ 0x1800C3BD4 (CreateMultipartUserClassKey.c)
 *     BaseRegCreateKeyInternal @ 0x1800C3FCC (BaseRegCreateKeyInternal.c)
 * Callees:
 *     BaseRegGetUserPrefixLength @ 0x18004F230 (BaseRegGetUserPrefixLength.c)
 *     wcsrchr_0 @ 0x180075EB8 (wcsrchr_0.c)
 *     memcpy_0 @ 0x18007919C (memcpy_0.c)
 */

__int64 __fastcall BaseRegGetKeySemantics(HANDLE KeyHandle, PCUNICODE_STRING Source, __int64 a3)
{
  unsigned int *v3; // rdi
  ULONG *ResultLength; // r15
  ULONG v5; // r14d
  NTSTATUS Key; // esi
  USHORT Length; // dx
  USHORT v11; // r14
  int v12; // eax
  unsigned __int16 UserPrefixLength; // si
  unsigned int v14; // ecx
  wchar_t *v15; // rax
  __int64 result; // rax
  unsigned int *Heap; // rax
  unsigned int *v18; // rax
  _UNICODE_STRING DestinationString; // [rsp+30h] [rbp-10h] BYREF

  v3 = *(unsigned int **)(a3 + 16);
  ResultLength = (ULONG *)(a3 + 12);
  v5 = *(_DWORD *)(a3 + 12) - 2;
  *(_DWORD *)(a3 + 12) = v5;
  if ( !KeyHandle )
  {
    *((_WORD *)v3 + 2) = 0;
    **(_DWORD **)(a3 + 16) = 0;
    *ResultLength = 8;
    goto LABEL_7;
  }
  Key = NtQueryKey(KeyHandle, KeyNameInformation, v3, v5, (PULONG)(a3 + 12));
  if ( Key == -1073741444 )
    Key = 0;
  *ResultLength += Source->Length + 4;
  if ( Key >= 0 )
  {
    if ( **(_DWORD **)(a3 + 16) > v5 )
      return 2147483653LL;
    if ( v5 >= *ResultLength )
      goto LABEL_7;
    Heap = (unsigned int *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, *ResultLength);
    v3 = Heap;
    if ( Heap )
    {
      memcpy_0(Heap + 1, (const void *)(*(_QWORD *)(a3 + 16) + 4LL), **(unsigned int **)(a3 + 16));
      *v3 = **(_DWORD **)(a3 + 16);
      goto LABEL_7;
    }
    return 3221225495LL;
  }
  if ( Key == -2147483643 )
  {
    v18 = (unsigned int *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, *ResultLength);
    v3 = v18;
    if ( !v18 )
      return 3221225495LL;
    Key = NtQueryKey(KeyHandle, KeyNameInformation, v18, *ResultLength, ResultLength);
    if ( Key == -1073741444 )
      Key = 0;
  }
  if ( Key < 0 )
  {
    if ( v3 != *(unsigned int **)(a3 + 16) )
      RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v3);
    return (unsigned int)Key;
  }
LABEL_7:
  if ( v3 == (unsigned int *)-4LL )
    return 3221225480LL;
  if ( v3 != *(unsigned int **)(a3 + 16) )
    *(_DWORD *)a3 |= 0x20u;
  *(_QWORD *)(a3 + 16) = v3;
  *((_WORD *)v3 + ((unsigned __int64)*v3 >> 1) + 2) = 92;
  *((_WORD *)v3 + (*v3 >> 1) + 3) = 0;
  RtlInitUnicodeStringEx(&DestinationString, (PCWSTR)v3 + 2);
  *v3 = DestinationString.Length;
  DestinationString.MaximumLength += Source->Length + 2;
  RtlAppendUnicodeStringToString(&DestinationString, Source);
  Length = DestinationString.Length;
  if ( DestinationString.Length < 0x2Cu )
    return 0LL;
  if ( DestinationString.Buffer[((unsigned __int64)DestinationString.Length >> 1) - 1] == 92 )
  {
    Length = DestinationString.Length - 2;
    DestinationString.Length -= 2;
  }
  *v3 = Length;
  v11 = Length;
  *((_WORD *)v3 + ((unsigned __int64)Length >> 1) + 2) = 0;
  if ( ((unsigned __int8)KeyHandle & 2) != 0 )
    *(_DWORD *)a3 |= 4u;
  v12 = *((unsigned __int16 *)v3 + 12);
  if ( v12 == 77 )
  {
LABEL_16:
    DestinationString.Length = 68;
    if ( RtlEqualUnicodeString(&DestinationString, &gMachineClassesName, 1u) )
    {
      *(_DWORD *)a3 |= 2u;
      UserPrefixLength = 34;
      DestinationString.Length = v11;
LABEL_18:
      *(_WORD *)(a3 + 4) = UserPrefixLength;
      v14 = (unsigned __int16)(2 * UserPrefixLength);
      *(_WORD *)(a3 + 6) = v14;
      if ( v14 < *v3 )
        *(_WORD *)(a3 + 4) = UserPrefixLength + 1;
      if ( v11 >> 1 == UserPrefixLength )
      {
        *(_DWORD *)a3 |= 0x10u;
      }
      else
      {
        v15 = wcsrchr_0(&DestinationString.Buffer[UserPrefixLength], 0x5Cu);
        *(_WORD *)(a3 + 8) = v15 - DestinationString.Buffer - UserPrefixLength;
      }
      if ( (*(_DWORD *)a3 & 0x10) == 0 )
      {
        *(_DWORD *)a3 |= 8u;
        *(_WORD *)(a3 + 10) = *(_WORD *)v3 - *(_WORD *)(a3 + 8) - *(_WORD *)(a3 + 6) - 2;
      }
    }
    return 0LL;
  }
  if ( v12 != 85 )
  {
    if ( v12 == 109 )
      goto LABEL_16;
    if ( v12 != 117 )
      return 0LL;
  }
  UserPrefixLength = BaseRegGetUserPrefixLength(&DestinationString);
  result = 0LL;
  if ( UserPrefixLength )
  {
    *(_DWORD *)a3 |= 1u;
    v11 = DestinationString.Length;
    goto LABEL_18;
  }
  return result;
}
