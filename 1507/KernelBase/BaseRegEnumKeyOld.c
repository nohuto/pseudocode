/*
 * XREFs of BaseRegEnumKeyOld @ 0x1800C5E30
 * Callers:
 *     RegEnumKeyExA @ 0x180033560 (RegEnumKeyExA.c)
 *     RegEnumKeyExW @ 0x1800360A0 (RegEnumKeyExW.c)
 * Callees:
 *     EnumTableGetNextEnum @ 0x18004D2D0 (EnumTableGetNextEnum.c)
 *     RegKrnGetClassesEnumTableAddressInternal @ 0x18004D8D0 (RegKrnGetClassesEnumTableAddressInternal.c)
 *     __security_check_cookie @ 0x180075A90 (__security_check_cookie.c)
 *     IsBaseRegCloseKeyPresent @ 0x1800763F4 (IsBaseRegCloseKeyPresent.c)
 */

ULONG __fastcall BaseRegEnumKeyOld(
        HANDLE KeyHandle,
        ULONG Index,
        unsigned __int16 *a3,
        unsigned __int16 *a4,
        _QWORD *a5)
{
  ULONG v7; // r14d
  bool v9; // zf
  _QWORD *Heap; // rbx
  KEY_INFORMATION_CLASS v11; // r12d
  char *ClassesEnumTableAddressInternal; // rax
  NTSTATUS NextEnum; // r14d
  ULONG v14; // eax
  char *v16; // rax
  NTSTATUS v17; // eax
  void *v18; // rcx
  size_t v19; // r8
  void *v20; // rcx
  size_t v21; // r8
  void *v22; // rcx
  ULONG ResultLength; // [rsp+40h] [rbp-C0h] BYREF
  ULONG Indexa; // [rsp+44h] [rbp-BCh]
  ULONG Length; // [rsp+48h] [rbp-B8h]
  int v26; // [rsp+4Ch] [rbp-B4h]
  _BYTE KeyInformation[288]; // [rsp+50h] [rbp-B0h] BYREF

  Indexa = Index;
  ResultLength = 0;
  v7 = Index;
  if ( KeyHandle == (HANDLE)-2147483644LL || KeyHandle == (HANDLE)-2147483568LL || KeyHandle == (HANDLE)-2147483552LL )
  {
    if ( IsBaseRegCloseKeyPresent() )
      return PerfRegEnumKey(KeyHandle, v7, a3, 0LL, a4, a5);
    else
      return 87;
  }
  v9 = *((_QWORD *)a4 + 1) == 0LL;
  Heap = KeyInformation;
  v26 = 0;
  v11 = !v9;
  if ( ((unsigned __int8)KeyHandle & 2) != 0 )
  {
    ClassesEnumTableAddressInternal = RegKrnGetClassesEnumTableAddressInternal();
    NextEnum = EnumTableGetNextEnum(
                 (__int64)ClassesEnumTableAddressInternal,
                 (__int64)KeyHandle,
                 v7,
                 v11,
                 (__int64)KeyInformation,
                 288,
                 (__int64)&ResultLength);
    v14 = ResultLength;
    Length = ResultLength;
    if ( NextEnum < 0 || ResultLength )
    {
      v26 = 1;
      goto LABEL_10;
    }
    v7 = Indexa;
  }
  NextEnum = NtEnumerateKey(KeyHandle, v7, v11, KeyInformation, 0x120u, &ResultLength);
  v14 = ResultLength;
  Length = ResultLength;
LABEL_10:
  if ( NextEnum == -2147483643 )
  {
    Heap = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, v14);
    if ( !Heap )
      return 14;
    if ( v26 )
    {
      v16 = RegKrnGetClassesEnumTableAddressInternal();
      v17 = EnumTableGetNextEnum(
              (__int64)v16,
              (__int64)KeyHandle,
              Indexa,
              v11,
              (__int64)Heap,
              Length,
              (__int64)&ResultLength);
    }
    else
    {
      v17 = NtEnumerateKey(KeyHandle, Indexa, v11, Heap, Length, &ResultLength);
    }
    NextEnum = v17;
  }
  if ( NextEnum < 0 )
    goto LABEL_30;
  if ( v11 )
  {
    if ( *((_QWORD *)a3 + 1)
      && a3[1] >= (unsigned __int64)*((unsigned int *)Heap + 5) + 2
      && *((_QWORD *)a4 + 1)
      && a4[1] >= (unsigned __int64)*((unsigned int *)Heap + 4) + 2 )
    {
      v20 = (void *)*((_QWORD *)a3 + 1);
      v21 = *((unsigned __int16 *)Heap + 10);
      *a3 = *((_WORD *)Heap + 10);
      memmove(v20, Heap + 3, v21);
      *(_WORD *)(*((_QWORD *)a3 + 1) + 2 * ((unsigned __int64)*a3 >> 1)) = 0;
      *a3 += 2;
      v22 = (void *)*((_QWORD *)a4 + 1);
      *a4 = *((_WORD *)Heap + 8);
      memmove(v22, (char *)Heap + *((unsigned int *)Heap + 3), *((unsigned int *)Heap + 4));
      *(_WORD *)(*((_QWORD *)a4 + 1) + 2 * ((unsigned __int64)*a4 >> 1)) = 0;
      *a4 += 2;
      goto LABEL_28;
    }
  }
  else
  {
    v18 = (void *)*((_QWORD *)a3 + 1);
    if ( v18 && a3[1] >= (unsigned __int64)*((unsigned int *)Heap + 3) + 2 )
    {
      v19 = *((unsigned __int16 *)Heap + 6);
      *a3 = *((_WORD *)Heap + 6);
      memmove(v18, Heap + 2, v19);
      *(_WORD *)(*((_QWORD *)a3 + 1) + 2 * ((unsigned __int64)*a3 >> 1)) = 0;
      *a3 += 2;
      goto LABEL_28;
    }
  }
  NextEnum = -2147483643;
LABEL_28:
  if ( a5 )
    *a5 = *Heap;
LABEL_30:
  if ( Heap != (_QWORD *)KeyInformation )
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, Heap);
  return RtlNtStatusToDosError(NextEnum);
}
