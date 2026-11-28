/*
 * XREFs of BaseRegQueryInfoKeyOldInternal @ 0x1800C48DC
 * Callers:
 *     LocalBaseRegQueryInfoKey @ 0x1800C377C (LocalBaseRegQueryInfoKey.c)
 * Callees:
 *     ClassKeyCountSubKeys @ 0x180001114 (ClassKeyCountSubKeys.c)
 *     QueryKeyInfo @ 0x18000148C (QueryKeyInfo.c)
 *     ValStateInitialize @ 0x18004CC7C (ValStateInitialize.c)
 *     BaseRegGetUserAndMachineClass @ 0x18004E474 (BaseRegGetUserAndMachineClass.c)
 *     ValStateRelease @ 0x18005A544 (ValStateRelease.c)
 *     __security_check_cookie @ 0x180075A90 (__security_check_cookie.c)
 *     IsBaseRegCloseKeyPresent @ 0x1800763F4 (IsBaseRegCloseKeyPresent.c)
 */

__int64 __fastcall BaseRegQueryInfoKeyOldInternal(
        HANDLE KeyHandle,
        __int64 a2,
        _DWORD *a3,
        _DWORD *a4,
        _DWORD *a5,
        _DWORD *a6,
        _DWORD *a7,
        _DWORD *a8,
        ULONG *a9,
        _QWORD *a10)
{
  ULONG v10; // ebx
  __int64 v15; // rax
  ULONG *v16; // rcx
  KEY_INFORMATION_CLASS v17; // r13d
  bool v18; // zf
  _BYTE *v19; // r14
  NTSTATUS v20; // eax
  char *v21; // rdi
  int UserAndMachineClass; // esi
  void *v23; // r13
  HANDLE v24; // r14
  __int64 v25; // r9
  void **v26; // rdx
  int v27; // ecx
  unsigned int v28; // eax
  unsigned int v29; // eax
  unsigned int v30; // eax
  unsigned int v31; // eax
  unsigned int v32; // eax
  unsigned int v33; // eax
  unsigned int v34; // eax
  PULONG v35; // rsi
  NTSTATUS v36; // ecx
  KEY_INFORMATION_CLASS *v38; // rdi
  ULONG *v39; // rsi
  unsigned __int16 v40; // [rsp+28h] [rbp-D8h]
  KEY_INFORMATION_CLASS v41; // [rsp+60h] [rbp-A0h] BYREF
  PVOID v42; // [rsp+68h] [rbp-98h] BYREF
  int v43; // [rsp+70h] [rbp-90h] BYREF
  _DWORD *v44; // [rsp+78h] [rbp-88h]
  _QWORD *v45; // [rsp+80h] [rbp-80h]
  _DWORD *v46; // [rsp+88h] [rbp-78h]
  HANDLE Handle; // [rsp+90h] [rbp-70h] BYREF
  _DWORD *v48; // [rsp+98h] [rbp-68h]
  ULONG v49; // [rsp+A0h] [rbp-60h] BYREF
  _DWORD *v50; // [rsp+A8h] [rbp-58h] BYREF
  PVOID P; // [rsp+B0h] [rbp-50h] BYREF
  _DWORD *v52; // [rsp+B8h] [rbp-48h]
  HANDLE v53; // [rsp+C0h] [rbp-40h] BYREF
  __int64 v54; // [rsp+C8h] [rbp-38h]
  _DWORD *v55; // [rsp+D0h] [rbp-30h]
  ULONG *v56; // [rsp+D8h] [rbp-28h]
  __int64 v57; // [rsp+E0h] [rbp-20h] BYREF
  PULONG LengthNeeded; // [rsp+E8h] [rbp-18h]
  _BYTE SecurityDescriptor[48]; // [rsp+F0h] [rbp-10h] BYREF
  _BYTE v60[176]; // [rsp+120h] [rbp+20h] BYREF
  _BYTE v61[176]; // [rsp+1D0h] [rbp+D0h] BYREF

  v10 = 0;
  v44 = a6;
  v48 = a7;
  v46 = a8;
  v45 = a10;
  v15 = 0LL;
  if ( a5 )
    v15 = (__int64)a5;
  v55 = a5;
  v52 = a4;
  v16 = 0LL;
  v50 = a3;
  if ( a9 )
    v16 = a9;
  LengthNeeded = a9;
  v56 = v16;
  v54 = v15;
  if ( KeyHandle != (HANDLE)-2147483644LL && KeyHandle != (HANDLE)-2147483568LL && KeyHandle != (HANDLE)-2147483552LL )
  {
    if ( *(_QWORD *)(a2 + 8) || (v17 = KeyCachedInformation, v15) )
      v17 = KeyFullInformation;
    v18 = *(_QWORD *)(a2 + 8) == 0LL;
    P = v60;
    v19 = v61;
    v40 = *(_WORD *)(a2 + 2);
    v41 = v17;
    v42 = v61;
    v20 = QueryKeyInfo(KeyHandle, v17, &P, 0xB0u, !v18, v40);
    v21 = (char *)P;
    UserAndMachineClass = v20;
    if ( ((int)(v20 + 0x80000000) < 0 || v20 == -2147483643) && v17 == KeyFullInformation )
      *(_WORD *)a2 = *((_WORD *)P + 8) + 2;
    if ( v20 < 0 )
      goto LABEL_50;
    if ( ((unsigned __int8)KeyHandle & 2) != 0 )
    {
      UserAndMachineClass = BaseRegGetUserAndMachineClass(0LL, KeyHandle, 0x2000000, &Handle, &v53);
      if ( UserAndMachineClass < 0 )
        goto LABEL_50;
      v23 = v53;
      if ( v53 && Handle )
      {
        v24 = v53;
        if ( v53 == KeyHandle )
          v24 = Handle;
        UserAndMachineClass = QueryKeyInfo(v24, v41, &v42, 0xB0u, 0, *(_WORD *)(a2 + 2));
        if ( UserAndMachineClass >= 0 )
          UserAndMachineClass = ClassKeyCountSubKeys(KeyHandle, v23, Handle, v25, &v43);
        NtClose(v24);
        if ( UserAndMachineClass >= 0 )
        {
          UserAndMachineClass = ValStateInitialize(&v57, KeyHandle);
          if ( UserAndMachineClass < 0 )
          {
            v19 = v42;
            goto LABEL_50;
          }
          v26 = (void **)v57;
          if ( v57 )
            v27 = *(_DWORD *)(v57 + 28);
          else
            v27 = 0;
          v17 = v41;
          v19 = v42;
          if ( v41 == KeyCachedInformation )
          {
            *((_DWORD *)v21 + 3) = v43;
            *((_DWORD *)v21 + 5) = v27;
            v28 = *((_DWORD *)v19 + 4);
            if ( v28 > *((_DWORD *)v21 + 4) )
              *((_DWORD *)v21 + 4) = v28;
            v29 = *((_DWORD *)v19 + 6);
            if ( v29 > *((_DWORD *)v21 + 6) )
              *((_DWORD *)v21 + 6) = v29;
            v30 = *((_DWORD *)v19 + 7);
            if ( v30 > *((_DWORD *)v21 + 7) )
              *((_DWORD *)v21 + 7) = v30;
          }
          else
          {
            *((_DWORD *)v21 + 5) = v43;
            *((_DWORD *)v21 + 8) = v27;
            v31 = *((_DWORD *)v19 + 6);
            if ( v31 > *((_DWORD *)v21 + 6) )
              *((_DWORD *)v21 + 6) = v31;
            v32 = *((_DWORD *)v19 + 7);
            if ( v32 > *((_DWORD *)v21 + 7) )
              *((_DWORD *)v21 + 7) = v32;
            v33 = *((_DWORD *)v19 + 9);
            if ( v33 > *((_DWORD *)v21 + 9) )
              *((_DWORD *)v21 + 9) = v33;
            v34 = *((_DWORD *)v19 + 10);
            if ( v34 > *((_DWORD *)v21 + 10) )
              *((_DWORD *)v21 + 10) = v34;
          }
          ValStateRelease(v26);
        }
        else
        {
          v19 = v42;
          v17 = v41;
          if ( UserAndMachineClass == -1073741772 )
            UserAndMachineClass = 0;
          if ( UserAndMachineClass == -2147483643 )
            UserAndMachineClass = 0;
        }
      }
      else
      {
        v17 = v41;
      }
    }
    if ( UserAndMachineClass >= 0 )
    {
      if ( v56 )
      {
        v35 = LengthNeeded;
        if ( NtQuerySecurityObject(KeyHandle, 7u, SecurityDescriptor, 0, LengthNeeded) == -1073741789 )
        {
          if ( NtQuerySecurityObject(KeyHandle, 0xFu, SecurityDescriptor, 0, &v49) == -1073741789 )
            *v35 = v49;
        }
        else
        {
          *v35 = 0;
        }
      }
      if ( v17 == KeyCachedInformation )
      {
        *v50 = *((_DWORD *)v21 + 3);
        *v52 = *((_DWORD *)v21 + 4);
        *v44 = *((_DWORD *)v21 + 5);
        *v48 = *((_DWORD *)v21 + 6);
        *v46 = *((_DWORD *)v21 + 7);
        *v45 = *(_QWORD *)v21;
        goto LABEL_72;
      }
      *v50 = *((_DWORD *)v21 + 5);
      if ( v54 )
        *v55 = *((_DWORD *)v21 + 7);
      *v52 = *((_DWORD *)v21 + 6);
      *v44 = *((_DWORD *)v21 + 8);
      *v48 = *((_DWORD *)v21 + 9);
      *v46 = *((_DWORD *)v21 + 10);
      *v45 = *(_QWORD *)v21;
      if ( !*(_QWORD *)(a2 + 8) )
        goto LABEL_72;
      if ( *(_WORD *)a2 <= *(_WORD *)(a2 + 2) )
      {
        if ( *((_DWORD *)v21 + 4) )
          memmove(*(void **)(a2 + 8), v21 + 44, *((unsigned int *)v21 + 4));
        *(_WORD *)(*(_QWORD *)(a2 + 8) + 2 * ((unsigned __int64)*((unsigned int *)v21 + 4) >> 1)) = 0;
        goto LABEL_72;
      }
      if ( *(_QWORD *)(a2 + 8) )
      {
        v36 = -1073741789;
        *(_WORD *)a2 = *(_WORD *)(a2 + 2);
LABEL_71:
        v10 = RtlNtStatusToDosError(v36);
        goto LABEL_72;
      }
      goto LABEL_72;
    }
LABEL_50:
    if ( UserAndMachineClass != -2147483643 )
    {
      v36 = UserAndMachineClass;
      goto LABEL_71;
    }
    v10 = 234;
LABEL_72:
    if ( v21 != v60 )
    {
      RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, P);
      v19 = v42;
    }
    if ( v19 != v61 )
      RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v42);
    return v10;
  }
  v38 = &v41;
  v39 = (ULONG *)&v50;
  if ( v15 )
    v38 = (KEY_INFORMATION_CLASS *)v15;
  if ( v16 )
    v39 = v16;
  if ( IsBaseRegCloseKeyPresent() )
    return PerfRegQueryInfoKey(KeyHandle, a2, 0LL, a3, a4, v38, v44, v48, v46, v39, v45);
  else
    return 87LL;
}
