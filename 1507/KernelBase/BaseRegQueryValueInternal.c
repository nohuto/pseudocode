/*
 * XREFs of BaseRegQueryValueInternal @ 0x1800C5098
 * Callers:
 *     LocalBaseRegQueryValue @ 0x1800C37DC (LocalBaseRegQueryValue.c)
 * Callees:
 *     BaseRegGetUserAndMachineClass @ 0x18004E474 (BaseRegGetUserAndMachineClass.c)
 *     Wow64NtQueryValueKey @ 0x180054250 (Wow64NtQueryValueKey.c)
 *     __security_check_cookie @ 0x180075A90 (__security_check_cookie.c)
 *     IsBaseRegCloseKeyPresent @ 0x1800763F4 (IsBaseRegCloseKeyPresent.c)
 */

ULONG __fastcall BaseRegQueryValueInternal(
        HANDLE a1,
        _UNICODE_STRING *a2,
        _DWORD *a3,
        void *a4,
        unsigned int *a5,
        _DWORD *a6)
{
  HANDLE v9; // r13
  HANDLE v10; // r15
  void *v11; // r14
  _DWORD *Heap; // rbx
  int UserAndMachineClass; // eax
  NTSTATUS v14; // ecx
  int ValueKey; // edi
  void *v17; // rbx
  ULONG v18; // edi
  int v19; // eax
  void *v20; // rcx
  void *v21; // rsi
  unsigned int v22; // eax
  KEY_VALUE_INFORMATION_CLASS KeyValueInformationClass; // [rsp+40h] [rbp-C0h]
  ULONG Size[3]; // [rsp+44h] [rbp-BCh] BYREF
  void *v25; // [rsp+50h] [rbp-B0h] BYREF
  HANDLE KeyHandle; // [rsp+58h] [rbp-A8h] BYREF
  void *v27; // [rsp+60h] [rbp-A0h]
  _DWORD *v28; // [rsp+68h] [rbp-98h]
  _DWORD *v29; // [rsp+70h] [rbp-90h]
  HANDLE v30; // [rsp+78h] [rbp-88h]
  _BYTE P[8]; // [rsp+80h] [rbp-80h] BYREF
  unsigned int v32; // [rsp+88h] [rbp-78h]

  v27 = a4;
  v29 = a3;
  v30 = a1;
  v9 = a1;
  v28 = a6;
  KeyHandle = 0LL;
  v10 = 0LL;
  v25 = 0LL;
  v11 = 0LL;
  *(_QWORD *)&Size[1] = a1;
  if ( !a2 || !a2->Length || (a2->Length & 1) != 0 )
    goto LABEL_73;
  if ( !a2->Buffer )
  {
LABEL_9:
    if ( a2->Length != 2 || a2->MaximumLength )
      return 87;
    goto LABEL_11;
  }
  if ( !a5 || !a6 || !a3 )
  {
LABEL_73:
    if ( a2->Buffer )
      return 87;
    goto LABEL_9;
  }
LABEL_11:
  if ( a5 && !a4 )
    *a5 = 0;
  if ( a1 != (HANDLE)-2147483644LL && a1 != (HANDLE)-2147483568LL && a1 != (HANDLE)-2147483552LL )
  {
    if ( a2->Length )
      a2->Length -= 2;
    Heap = P;
    KeyValueInformationClass = a5 != 0LL ? KeyValuePartialInformation : KeyValueBasicInformation;
    if ( ((unsigned __int8)a1 & 2) != 0 )
    {
      UserAndMachineClass = BaseRegGetUserAndMachineClass(0LL, a1, 0x2000000, &v25, &KeyHandle);
      if ( UserAndMachineClass < 0 )
      {
        v14 = UserAndMachineClass;
        return RtlNtStatusToDosError(v14);
      }
      v10 = KeyHandle;
      a1 = v9;
      v11 = v25;
      if ( KeyHandle )
      {
        if ( v25 )
          a1 = KeyHandle;
        *(_QWORD *)&Size[1] = a1;
      }
    }
    ValueKey = Wow64NtQueryValueKey(
                 a1,
                 a2,
                 a5 != 0LL ? KeyValuePartialInformation : KeyValueBasicInformation,
                 P,
                 0x90u,
                 Size);
    if ( v10 )
    {
      v17 = *(void **)&Size[1];
      while ( v11 && v17 != v11 && ValueKey == -1073741772 )
      {
        v17 = v11;
        *(_QWORD *)&Size[1] = v11;
        ValueKey = Wow64NtQueryValueKey(v11, a2, KeyValueInformationClass, P, 0x90u, Size);
      }
      v9 = v30;
      Heap = P;
    }
    if ( ValueKey == -2147483643 )
    {
      if ( !v27 )
      {
        ValueKey = 0;
        goto LABEL_42;
      }
      if ( KeyValueInformationClass != KeyValuePartialInformation || *a5 < v32 )
        goto LABEL_42;
      v18 = Size[0];
      Heap = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, Size[0]);
      if ( !Heap )
        return 14;
      v19 = Wow64NtQueryValueKey(*(HANDLE *)&Size[1], a2, KeyValuePartialInformation, Heap, v18, Size);
      v10 = KeyHandle;
      ValueKey = v19;
      v11 = v25;
    }
LABEL_42:
    if ( v10 && v11 )
    {
      v20 = v10;
      if ( v10 == v9 )
        v20 = v11;
      NtClose(v20);
    }
    v21 = v27;
    if ( ValueKey >= 0 )
    {
      if ( v27 )
      {
        v22 = Heap[2];
        if ( *a5 < v22 )
          ValueKey = -2147483643;
        else
          memmove(v27, Heap + 3, v22);
      }
      if ( ValueKey >= 0 )
        goto LABEL_54;
    }
    if ( ValueKey == -2147483643 )
    {
LABEL_54:
      if ( KeyValueInformationClass )
      {
        if ( v29 )
          *v29 = Heap[1];
        *a5 = Heap[2];
      }
      else if ( v29 )
      {
        *v29 = Heap[1];
      }
    }
    if ( v28 )
    {
      if ( ValueKey >= 0 && v21 )
        *v28 = Heap[2];
      else
        *v28 = 0;
    }
    if ( Heap != (_DWORD *)P )
      RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, Heap);
    v14 = ValueKey;
    return RtlNtStatusToDosError(v14);
  }
  if ( IsBaseRegCloseKeyPresent() )
    return PerfRegQueryValue(v9, a2, 0LL, a3, a4, a5, v28);
  return 87;
}
