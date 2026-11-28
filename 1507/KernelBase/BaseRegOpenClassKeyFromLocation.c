/*
 * XREFs of BaseRegOpenClassKeyFromLocation @ 0x18004E830
 * Callers:
 *     BaseRegMapClassRegistrationKey @ 0x18004C874 (BaseRegMapClassRegistrationKey.c)
 *     BaseRegGetUserAndMachineClass @ 0x18004E474 (BaseRegGetUserAndMachineClass.c)
 *     BaseRegOpenClassKey @ 0x18004E738 (BaseRegOpenClassKey.c)
 * Callees:
 *     BaseRegTranslateToMachineClassKey @ 0x18004E400 (BaseRegTranslateToMachineClassKey.c)
 *     Wow64NtOpenKey @ 0x18004EB10 (Wow64NtOpenKey.c)
 *     BaseRegConstructUserClassPrefix @ 0x18004EE70 (BaseRegConstructUserClassPrefix.c)
 *     KeySemanticsRemovePrefix @ 0x18004EF10 (KeySemanticsRemovePrefix.c)
 *     __security_check_cookie @ 0x180075A90 (__security_check_cookie.c)
 */

__int64 __fastcall BaseRegOpenClassKeyFromLocation(
        __int64 a1,
        void *a2,
        _UNICODE_STRING *a3,
        int a4,
        char a5,
        char a6,
        _QWORD *a7,
        __int64 a8)
{
  _WORD *v8; // rax
  void *v11; // r10
  NTSTATUS appended; // ebx
  USHORT v13; // di
  WCHAR *Heap; // r14
  int v16; // edi
  unsigned int v17; // esi
  unsigned int v18; // esi
  _UNICODE_STRING *p_Destination; // rax
  __int64 v20; // r9
  NTSTATUS v21; // eax
  _UNICODE_STRING *v22; // rax
  __int64 v23; // r9
  int v24; // eax
  USHORT Length; // [rsp+30h] [rbp-D0h] BYREF
  void *v26; // [rsp+38h] [rbp-C8h]
  int KeyInformation; // [rsp+40h] [rbp-C0h] BYREF
  int v28; // [rsp+48h] [rbp-B8h] BYREF
  void *v29; // [rsp+50h] [rbp-B0h]
  _UNICODE_STRING *v30; // [rsp+58h] [rbp-A8h]
  int v31; // [rsp+60h] [rbp-A0h]
  __int128 v32; // [rsp+68h] [rbp-98h]
  _UNICODE_STRING Destination; // [rsp+78h] [rbp-88h] BYREF
  _UNICODE_STRING *v34; // [rsp+88h] [rbp-78h]
  ULONG ResultLength; // [rsp+90h] [rbp-70h] BYREF
  UNICODE_STRING Source; // [rsp+98h] [rbp-68h] BYREF
  _BYTE P[528]; // [rsp+B0h] [rbp-50h] BYREF

  v8 = *(_WORD **)(a1 + 16);
  v34 = a3;
  v11 = a2;
  appended = -1073741772;
  v13 = *v8 + 362;
  v26 = a2;
  if ( v13 > 0x208u )
  {
    Heap = (WCHAR *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, v13);
    if ( !Heap )
      return 3221225495LL;
    v11 = v26;
  }
  else
  {
    Heap = (WCHAR *)P;
  }
  Destination.MaximumLength = v13;
  v16 = a4 & 0x300;
  Destination.Buffer = Heap;
  v17 = a4 & 0xFFFFFCFF;
  if ( g_Win64Registry && !v16 && NtQueryKey(v11, KeyHandleTagsInformation, &KeyInformation, 4u, &ResultLength) >= 0 )
    v16 = KeyInformation & 0x300;
  v18 = v16 | v17;
  if ( (a5 & 2) != 0 )
  {
    if ( (*(_BYTE *)a1 & 1) != 0 )
    {
      v29 = v26;
      v31 = 32 * (a6 & 8 | 2);
      p_Destination = v34;
    }
    else
    {
      KeySemanticsRemovePrefix(a1, &Source);
      appended = BaseRegConstructUserClassPrefix(a1, &Destination);
      if ( appended >= 0 )
      {
        Length = Destination.Length;
        appended = RtlAppendUnicodeStringToString(&Destination, &Source);
      }
      if ( appended < 0 )
        goto LABEL_33;
      v29 = 0LL;
      v31 = 32 * (a6 & 8 | 2);
      p_Destination = &Destination;
    }
    v30 = p_Destination;
    v20 = a6 & 0xC;
    v28 = 48;
    v32 = 0LL;
    if ( a8 )
      v21 = Wow64NtOpenKey(a7, v18, &v28, v20, a8);
    else
      v21 = Wow64NtOpenKey(a7, v18, &v28, v20, 0LL);
    appended = v21;
  }
  if ( (a5 & 1) != 0 )
  {
    if ( appended >= 0 )
    {
LABEL_32:
      *a7 |= 2uLL;
      goto LABEL_33;
    }
    if ( (*(_BYTE *)a1 & 2) != 0 )
    {
      v29 = v26;
      v31 = 32 * (a6 & 8 | 2);
      v22 = v34;
    }
    else
    {
      appended = BaseRegTranslateToMachineClassKey(a1, &Destination, &Length);
      if ( appended < 0 )
        goto LABEL_33;
      v29 = 0LL;
      v31 = 32 * (a6 & 8 | 2);
      v22 = &Destination;
    }
    v30 = v22;
    v28 = 48;
    v23 = a6 & 0xC;
    v32 = 0LL;
    if ( a8 )
      v24 = Wow64NtOpenKey(a7, v18, &v28, v23, a8);
    else
      v24 = Wow64NtOpenKey(a7, v18, &v28, v23, 0LL);
    appended = v24;
    if ( v24 < 0 )
      goto LABEL_33;
  }
  if ( appended >= 0 )
    goto LABEL_32;
LABEL_33:
  if ( Heap != (WCHAR *)P )
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, Heap);
  return (unsigned int)appended;
}
