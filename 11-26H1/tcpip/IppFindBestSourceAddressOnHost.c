/*
 * XREFs of IppFindBestSourceAddressOnHost @ 0x140039A50
 * Callers:
 *     IppFindSourceAtDpcHelper @ 0x14003A530 (IppFindSourceAtDpcHelper.c)
 *     IppFindNextHopAndSource @ 0x14003B4E0 (IppFindNextHopAndSource.c)
 *     IppGetAllBestRouteParameters @ 0x14005E680 (IppGetAllBestRouteParameters.c)
 * Callees:
 *     IppUpdateBestSourceAddress @ 0x140038DE0 (IppUpdateBestSourceAddress.c)
 *     IppDereferenceLocalAddress @ 0x140059DC0 (IppDereferenceLocalAddress.c)
 *     __security_check_cookie @ 0x1401C5A80 (__security_check_cookie.c)
 *     _guard_dispatch_icall @ 0x1401C5C10 (_guard_dispatch_icall.c)
 *     memmove @ 0x1401C5DC0 (memmove.c)
 */

__int64 __fastcall IppFindBestSourceAddressOnHost(__int64 *a1, int *a2, int *a3, char a4)
{
  __int64 v4; // r15
  __int64 v6; // rax
  __int64 v7; // r8
  __int64 (__fastcall *v8)(int *); // rax
  int v9; // edi
  char *v10; // rsi
  int v11; // ecx
  __int128 *v12; // rdi
  KIRQL v13; // r14
  unsigned int v14; // r10d
  __int128 *v15; // rdx
  char *v16; // r11
  _BYTE *v17; // r9
  unsigned int i; // eax
  unsigned __int64 v19; // rax
  __int64 *v20; // r12
  int *v21; // rsi
  int **v22; // r13
  __int64 v23; // rax
  __int128 *v24; // r14
  int v25; // eax
  __int64 v26; // rdx
  int v27; // r8d
  int v28; // eax
  int *v29; // rax
  __int64 v30; // rax
  int v31; // r15d
  char *v32; // rsi
  __int128 *v33; // rdi
  KIRQL v34; // r14
  unsigned int v35; // r10d
  __int128 *v36; // rdx
  char *v37; // r11
  _BYTE *v38; // r9
  unsigned int j; // ecx
  unsigned __int64 v40; // rdi
  unsigned __int64 v41; // rdi
  PRTL_AVL_TABLE *v42; // rbx
  PVOID *v43; // rcx
  __int128 *v44; // r14
  __int64 v45; // rbx
  __int64 v46; // r8
  __int64 v47; // rdi
  int updated; // esi
  __int64 v49; // rcx
  __int64 AllocateRoutine_low; // r14
  unsigned int FreeRoutine; // r15d
  char *v53; // rax
  char *v54; // rsi
  size_t Size; // [rsp+38h] [rbp-C8h]
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+70h] [rbp-90h] BYREF
  void *Buf1; // [rsp+88h] [rbp-78h]
  int v60[2]; // [rsp+90h] [rbp-70h] BYREF
  int v61; // [rsp+98h] [rbp-68h]
  int v62; // [rsp+9Ch] [rbp-64h]
  int v63; // [rsp+A0h] [rbp-60h] BYREF
  int v64; // [rsp+A4h] [rbp-5Ch] BYREF
  int v65; // [rsp+A8h] [rbp-58h]
  int v66; // [rsp+ACh] [rbp-54h]
  int v67; // [rsp+B0h] [rbp-50h] BYREF
  int v68; // [rsp+B4h] [rbp-4Ch] BYREF
  __int64 v69; // [rsp+B8h] [rbp-48h]
  __int128 v70; // [rsp+C0h] [rbp-40h] BYREF
  __int128 v71; // [rsp+D0h] [rbp-30h] BYREF
  int v72[2]; // [rsp+E0h] [rbp-20h] BYREF
  __int64 v73; // [rsp+E8h] [rbp-18h]
  int v74[2]; // [rsp+F0h] [rbp-10h]
  PVOID RestartKey[4]; // [rsp+F8h] [rbp-8h] BYREF

  v4 = *a1;
  v73 = (__int64)a1;
  v6 = *(_QWORD *)(v4 + 40);
  Buf1 = a2;
  v69 = v4;
  *(_QWORD *)v60 = 0LL;
  v7 = *(_QWORD *)(v6 + 16);
  v8 = *(__int64 (__fastcall **)(int *))(v6 + 168);
  v68 = 0;
  v67 = 0;
  v9 = *(unsigned __int16 *)(v7 + 6);
  v65 = v9;
  v66 = v8(a2);
  v10 = 0LL;
  v70 = 0LL;
  if ( v9 == 16 )
  {
    v12 = (__int128 *)a2;
  }
  else
  {
    v11 = *a2;
    v12 = &v70;
    BYTE13(v70) = BYTE1(*a2);
    BYTE12(v70) = v11;
    HIBYTE(v70) = HIBYTE(v11);
    *(_QWORD *)&v70 = *(_QWORD *)in6addr_v4mappedprefix.u.Byte;
    DWORD2(v70) = *(_DWORD *)&in6addr_v4mappedprefix.u.Word[4];
    BYTE14(v70) = BYTE2(v11);
  }
  v13 = KfRaiseIrql(2u);
  memset(&LockHandle, 0, sizeof(LockHandle));
  _InterlockedIncrement(&dword_140232C68);
  if ( !KeTestSpinLock(&PrefixPolicyTable) )
  {
    _InterlockedDecrement(&dword_140232C68);
    KeAcquireInStackQueuedSpinLockAtDpcLevel(&PrefixPolicyTable, &LockHandle);
    _InterlockedIncrement(&dword_140232C68);
    KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
  }
  v14 = 0;
  if ( !dword_140232C70 )
    goto LABEL_16;
  do
  {
    v15 = v12;
    v16 = (char *)Src + 28 * v14;
    v17 = v16;
    for ( i = *((_DWORD *)v16 + 4); i > 8; i -= 8 )
    {
      if ( *(_BYTE *)v15 != *v17 )
        goto LABEL_14;
      ++v17;
      v15 = (__int128 *)((char *)v15 + 1);
    }
    if ( (!i || *(_BYTE *)v15 >> (8 - i) == *v17 >> (8 - i)) && (!v10 || *((_DWORD *)v10 + 4) < *((_DWORD *)v16 + 4)) )
      v10 = (char *)Src + 28 * v14;
LABEL_14:
    ++v14;
  }
  while ( v14 < dword_140232C70 );
  if ( !v10 )
LABEL_16:
    v10 = (char *)&NullPrefixPolicy;
  v19 = *(_QWORD *)(v10 + 20);
  _InterlockedDecrement(&dword_140232C68);
  *(_QWORD *)v74 = HIDWORD(v19);
  KeLowerIrql(v13);
  memset(&LockHandle, 0, sizeof(LockHandle));
  _InterlockedIncrement((volatile signed __int32 *)(v4 + 160));
  if ( !KeTestSpinLock((PKSPIN_LOCK)(v4 + 152)) )
  {
    _InterlockedDecrement((volatile signed __int32 *)(v4 + 160));
    KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)(v4 + 152), &LockHandle);
    _InterlockedIncrement((volatile signed __int32 *)(v4 + 160));
    KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
  }
  v20 = *(__int64 **)(v4 + 168);
  if ( v20 == (__int64 *)(v4 + 168) )
    goto LABEL_65;
  v21 = a3;
  while ( 1 )
  {
    v22 = (int **)(v20 - 22);
    v23 = *(_QWORD *)(**((_QWORD **)v21 + 1) + 40LL);
    if ( *(_QWORD *)(*(v20 - 22) + 40) == v23 )
    {
      v24 = (__int128 *)Buf1;
      v25 = (*(__int64 (__fastcall **)(void *))(v23 + 168))(Buf1);
      v26 = *((_QWORD *)v21 + 1);
      if ( v25 <= 1 )
      {
        v27 = *((_DWORD *)v20 - 42);
        v28 = *(_DWORD *)(v26 + 8);
      }
      else if ( v25 >= 14 )
      {
        v27 = **v22;
        v28 = **(_DWORD **)v26;
      }
      else
      {
        v27 = *((_DWORD *)v20 + v25 + 148) & 0xFFFFFFF;
        v28 = *(_DWORD *)(v26 + 4LL * v25 + 768) & 0xFFFFFFF;
      }
      if ( v27 == v28 && (v22 == (int **)v26 || (v20[27] & 0x30) != 0) )
        break;
    }
LABEL_64:
    v20 = (__int64 *)*v20;
    if ( v20 == (__int64 *)(v4 + 168) )
      goto LABEL_65;
  }
  memset(&LockHandle, 0, sizeof(LockHandle));
  _InterlockedIncrement((volatile signed __int32 *)v20 + 52);
  if ( !KeTestSpinLock((PKSPIN_LOCK)v20 + 25) )
  {
    _InterlockedDecrement((volatile signed __int32 *)v20 + 52);
    KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)v20 + 25, &LockHandle);
    _InterlockedIncrement((volatile signed __int32 *)v20 + 52);
    KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
  }
  v29 = *v22;
  *(_QWORD *)v72 = 0LL;
  v63 = 0;
  v30 = *((_QWORD *)v29 + 5);
  v64 = 0;
  v31 = *(unsigned __int16 *)(*(_QWORD *)(v30 + 16) + 6LL);
  memset(RestartKey, 0, 28);
  v61 = v31;
  v62 = (*(__int64 (__fastcall **)(__int128 *))(v30 + 168))(v24);
  v32 = 0LL;
  v71 = 0LL;
  if ( v31 == 16 )
  {
    v33 = v24;
  }
  else
  {
    v33 = &v71;
    *((_QWORD *)&v71 + 1) = __PAIR64__(*(_DWORD *)v24, *(unsigned int *)&in6addr_v4mappedprefix.u.Word[4]);
    *(_QWORD *)&v71 = *(_QWORD *)in6addr_v4mappedprefix.u.Byte;
  }
  v34 = KfRaiseIrql(2u);
  memset(&LockHandle, 0, sizeof(LockHandle));
  _InterlockedIncrement(&dword_140232C68);
  if ( !KeTestSpinLock(&PrefixPolicyTable) )
  {
    _InterlockedDecrement(&dword_140232C68);
    KeAcquireInStackQueuedSpinLockAtDpcLevel(&PrefixPolicyTable, &LockHandle);
    _InterlockedIncrement(&dword_140232C68);
    KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
  }
  v35 = 0;
  if ( !dword_140232C70 )
    goto LABEL_45;
  do
  {
    v36 = v33;
    v37 = (char *)Src + 28 * v35;
    v38 = v37;
    for ( j = *((_DWORD *)v37 + 4); j > 8; j -= 8 )
    {
      if ( *(_BYTE *)v36 != *v38 )
        goto LABEL_43;
      ++v38;
      v36 = (__int128 *)((char *)v36 + 1);
    }
    if ( (!j || *(_BYTE *)v36 >> (8 - j) == *v38 >> (8 - j)) && (!v32 || *((_DWORD *)v32 + 4) < *((_DWORD *)v37 + 4)) )
      v32 = (char *)Src + 28 * v35;
LABEL_43:
    ++v35;
  }
  while ( v35 < dword_140232C70 );
  if ( !v32 )
LABEL_45:
    v32 = (char *)&NullPrefixPolicy;
  v40 = *(_QWORD *)(v32 + 20);
  _InterlockedDecrement(&dword_140232C68);
  v41 = HIDWORD(v40);
  KeLowerIrql(v34);
  v42 = (PRTL_AVL_TABLE *)(v20 + 52);
  memset(RestartKey, 0, sizeof(RestartKey));
  while ( 1 )
  {
    if ( v20[53] )
    {
      v43 = (PVOID *)RestartKey[1];
      if ( !RestartKey[1] )
        v43 = (PVOID *)*v42;
      if ( v43 == (PVOID *)v42 )
      {
        RestartKey[1] = 0LL;
        v43 = 0LL;
      }
      else
      {
        RestartKey[1] = *v43;
      }
      goto LABEL_52;
    }
    AllocateRoutine_low = LODWORD((*v42)->AllocateRoutine);
    FreeRoutine = (unsigned int)(*v42)->FreeRoutine;
    v53 = (char *)RtlEnumerateGenericTableLikeADirectory(
                    *v42,
                    0LL,
                    0LL,
                    1u,
                    &RestartKey[1],
                    (PULONG)RestartKey,
                    (char *)&RestartKey[2] - AllocateRoutine_low);
    v54 = v53;
    if ( !v53 )
      break;
    memmove(&RestartKey[2], &v53[AllocateRoutine_low], FreeRoutine);
    v31 = v61;
    v43 = (PVOID *)(v54 - 32);
LABEL_52:
    v21 = a3;
    v44 = (__int128 *)Buf1;
    if ( v43 )
    {
      LODWORD(Size) = v31;
      if ( (unsigned int)IppUpdateBestSourceAddress(
                           (__int64)(v43 - 9),
                           (__int64 *)v72,
                           (unsigned int *)&v64,
                           &v63,
                           (__int128 *)Buf1,
                           v62,
                           v41,
                           Size,
                           (__int64)(v20 - 22),
                           a3,
                           a4) != 1 )
        continue;
    }
    goto LABEL_54;
  }
  v21 = a3;
  v44 = (__int128 *)Buf1;
LABEL_54:
  v45 = *(_QWORD *)v72;
  if ( *(_QWORD *)v72 )
  {
    v46 = *(_QWORD *)(*(_QWORD *)v72 + 32LL);
    if ( (_InterlockedExchangeAdd64(
            (volatile signed __int64 *)(*(_QWORD *)v46
                                      + (unsigned int)(*(_DWORD *)(v46 + 16)
                                                     * (HIDWORD(KeGetPcr()[1].LockArray) % *(_DWORD *)(v46 + 20)))),
            2uLL) & 1) != 0 )
      _InterlockedAdd64((volatile signed __int64 *)(v46 + 24), 2uLL);
  }
  _InterlockedDecrement((volatile signed __int32 *)v20 + 52);
  if ( !v45 )
  {
    v4 = v69;
    goto LABEL_64;
  }
  v47 = *(_QWORD *)v60;
  LODWORD(Size) = v65;
  updated = IppUpdateBestSourceAddress(
              v45,
              (__int64 *)v60,
              (unsigned int *)&v68,
              &v67,
              v44,
              v66,
              v74[0],
              Size,
              v73,
              v21,
              a4);
  if ( *(_QWORD *)v60 == v45 )
  {
    if ( v47 )
    {
      v49 = v47;
      goto LABEL_61;
    }
  }
  else
  {
    v49 = v45;
LABEL_61:
    IppDereferenceLocalAddress(v49);
  }
  v4 = v69;
  if ( updated != 1 )
  {
    v21 = a3;
    goto LABEL_64;
  }
LABEL_65:
  _InterlockedDecrement((volatile signed __int32 *)(v4 + 160));
  return *(_QWORD *)v60;
}
