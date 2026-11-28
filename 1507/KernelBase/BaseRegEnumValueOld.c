/*
 * XREFs of BaseRegEnumValueOld @ 0x1800C5918
 * Callers:
 *     LocalBaseRegEnumValue @ 0x1800C3770 (LocalBaseRegEnumValue.c)
 * Callees:
 *     BaseRegGetClassKeyValueState @ 0x18005A47C (BaseRegGetClassKeyValueState.c)
 *     ValStateRelease @ 0x18005A544 (ValStateRelease.c)
 *     __security_check_cookie @ 0x180075A90 (__security_check_cookie.c)
 *     IsBaseRegCloseKeyPresent @ 0x1800763F4 (IsBaseRegCloseKeyPresent.c)
 */

ULONG __fastcall BaseRegEnumValueOld(
        HANDLE KeyHandle,
        unsigned int a2,
        unsigned __int16 *a3,
        _DWORD *a4,
        void *a5,
        unsigned int *a6,
        unsigned int *a7)
{
  __int64 v9; // rbx
  HANDLE v10; // rdi
  void **v11; // r13
  int ClassKeyValueState; // eax
  NTSTATUS v13; // ecx
  _DWORD *v15; // rax
  ULONG Length; // esi
  KEY_VALUE_INFORMATION_CLASS v17; // r12d
  PVOID Heap; // rax
  _DWORD *v19; // rbx
  NTSTATUS v20; // esi
  ULONG v21; // esi
  NTSTATUS v22; // eax
  unsigned __int64 v23; // rax
  size_t v24; // rax
  const void *v25; // rdx
  void *v26; // rcx
  unsigned int v27; // eax
  ULONG Index; // [rsp+40h] [rbp-C0h]
  ULONG ResultLength; // [rsp+44h] [rbp-BCh] BYREF
  void **v30; // [rsp+48h] [rbp-B8h] BYREF
  void *v31; // [rsp+50h] [rbp-B0h]
  unsigned int *v32; // [rsp+58h] [rbp-A8h]
  PVOID P; // [rsp+60h] [rbp-A0h]
  _DWORD *v34; // [rsp+68h] [rbp-98h]
  _BYTE v35[224]; // [rsp+70h] [rbp-90h] BYREF

  v9 = a2;
  v10 = KeyHandle;
  v34 = a4;
  v11 = 0LL;
  Index = a2;
  v31 = a5;
  v32 = a7;
  P = 0LL;
  v30 = 0LL;
  if ( a6 && !a5 )
    *a6 = 0;
  if ( KeyHandle != (HANDLE)-2147483644LL && KeyHandle != (HANDLE)-2147483568LL && KeyHandle != (HANDLE)-2147483552LL )
  {
    if ( ((unsigned __int8)KeyHandle & 2) != 0 )
    {
      ClassKeyValueState = BaseRegGetClassKeyValueState(KeyHandle, a2, (__int64 *)&v30);
      if ( ClassKeyValueState < 0 )
      {
        v13 = ClassKeyValueState;
        return RtlNtStatusToDosError(v13);
      }
      v11 = v30;
      if ( v30 )
      {
        v15 = v30[5];
        Index = v15[2 * v9];
        if ( v15[2 * v9 + 1] )
          v10 = v30[1];
        else
          v10 = v30[2];
      }
    }
    Length = a3[1];
    v17 = a6 != 0LL;
    if ( a6 )
      Length += *a6;
    if ( Length <= 0xC4 )
    {
      v19 = v35;
      Length = 220;
    }
    else
    {
      Heap = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, Length + 24LL);
      P = Heap;
      if ( !Heap )
        return 14;
      v11 = v30;
      v19 = Heap;
    }
    v20 = NtEnumerateValueKey(v10, Index, v17, v19, Length, &ResultLength);
    if ( v20 == -2147483643
      && (!a6 && a3[1] >= (unsigned __int64)(unsigned int)v19[2] + 2
       || v17 == KeyValueFullInformation
       && a3[1] >= (unsigned __int64)(unsigned int)v19[4] + 2
       && (!v31 || a6 && *a6 >= v19[3])) )
    {
      v21 = ResultLength;
      v19 = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, ResultLength);
      if ( !v19 )
      {
        ValStateRelease(v30);
        return 14;
      }
      v22 = NtEnumerateValueKey(v10, Index, v17, v19, v21, &ResultLength);
      v11 = v30;
      v20 = v22;
    }
    ValStateRelease(v11);
    if ( v20 < 0 )
    {
LABEL_47:
      if ( v20 != -2147483643 )
      {
LABEL_54:
        if ( v20 < 0 )
        {
          if ( v32 )
            *v32 = 0;
        }
        else if ( v32 && a6 )
        {
          *v32 = *a6;
        }
        if ( P && v19 != P )
          RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, P);
        if ( v19 != (_DWORD *)v35 )
          RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v19);
        v13 = v20;
        return RtlNtStatusToDosError(v13);
      }
LABEL_48:
      if ( a6 )
      {
        if ( v34 )
          *v34 = v19[1];
        *a6 = v19[3];
      }
      else if ( v34 )
      {
        *v34 = v19[1];
      }
      goto LABEL_54;
    }
    v23 = a3[1];
    if ( a6 )
    {
      if ( v23 >= (unsigned __int64)(unsigned int)v19[4] + 2 )
      {
        v24 = *((unsigned __int16 *)v19 + 8);
        v25 = v19 + 5;
        goto LABEL_39;
      }
    }
    else if ( v23 >= (unsigned __int64)(unsigned int)v19[2] + 2 )
    {
      v24 = *((unsigned __int16 *)v19 + 4);
      v25 = v19 + 3;
LABEL_39:
      v26 = (void *)*((_QWORD *)a3 + 1);
      *a3 = v24;
      memmove(v26, v25, v24);
      *(_WORD *)(*((_QWORD *)a3 + 1) + 2 * ((unsigned __int64)*a3 >> 1)) = 0;
      *a3 += 2;
LABEL_41:
      if ( v20 >= 0 )
      {
        if ( v31 )
        {
          v27 = v19[3];
          if ( *a6 < v27 )
            v20 = -2147483643;
          else
            memmove(v31, (char *)v19 + (unsigned int)v19[2], v27);
        }
        if ( v20 >= 0 )
          goto LABEL_48;
      }
      goto LABEL_47;
    }
    v20 = -2147483643;
    goto LABEL_41;
  }
  if ( IsBaseRegCloseKeyPresent() )
    return PerfRegEnumValue(v10, (unsigned int)v9, a3, 0LL, a4, v31, a6, a7, Index);
  else
    return 87;
}
