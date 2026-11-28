/*
 * XREFs of IppFindBestSourceAddressOnInterfaceUnderLock @ 0x14003A1C0
 * Callers:
 *     IppFindSourceAtDpcHelper @ 0x14003A530 (IppFindSourceAtDpcHelper.c)
 *     IppGetNeighborSolicitationSource @ 0x140086794 (IppGetNeighborSolicitationSource.c)
 *     IppFindBestSourceAddressOnInterface @ 0x1400FB168 (IppFindBestSourceAddressOnInterface.c)
 *     Icmpv4HandleRouterSolicitation @ 0x140158698 (Icmpv4HandleRouterSolicitation.c)
 *     Ipv4pGetSolicitationSource @ 0x1401A2BF0 (Ipv4pGetSolicitationSource.c)
 *     Icmpv4RouterSolicitationTimeout @ 0x1401A3CC8 (Icmpv4RouterSolicitationTimeout.c)
 * Callees:
 *     IppUpdateBestSourceAddress @ 0x140038DE0 (IppUpdateBestSourceAddress.c)
 *     __security_check_cookie @ 0x1401C5A80 (__security_check_cookie.c)
 *     _guard_dispatch_icall @ 0x1401C5C10 (_guard_dispatch_icall.c)
 *     memmove @ 0x1401C5DC0 (memmove.c)
 */

__int64 __fastcall IppFindBestSourceAddressOnInterfaceUnderLock(_QWORD *a1, __int128 *Buf1, __int64 a3, char a4)
{
  __int64 v4; // rax
  __int64 v6; // rax
  int v8; // r15d
  char *v9; // rsi
  int v10; // ecx
  __int128 *v11; // rdi
  KIRQL v12; // r14
  unsigned int v13; // r10d
  __int128 *v14; // rdx
  char *v15; // r11
  _BYTE *v16; // r9
  unsigned int i; // eax
  unsigned __int64 v18; // rdi
  unsigned __int64 v19; // rdi
  PRTL_AVL_TABLE *v20; // rbx
  PVOID *v21; // rcx
  __int64 v22; // r9
  __int64 result; // rax
  __int64 AllocateRoutine_low; // r14
  unsigned int FreeRoutine; // r15d
  char *v26; // rax
  char *v27; // rsi
  size_t Size; // [rsp+38h] [rbp-81h]
  int v30; // [rsp+64h] [rbp-55h]
  int v31; // [rsp+68h] [rbp-51h]
  int v32; // [rsp+6Ch] [rbp-4Dh] BYREF
  int v33; // [rsp+70h] [rbp-49h] BYREF
  __int128 v34; // [rsp+78h] [rbp-41h] BYREF
  int v35[2]; // [rsp+88h] [rbp-31h] BYREF
  __int64 v36; // [rsp+90h] [rbp-29h]
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+98h] [rbp-21h] BYREF
  PVOID RestartKey[4]; // [rsp+B0h] [rbp-9h] BYREF

  v4 = *a1;
  v36 = a3;
  *(_QWORD *)v35 = 0LL;
  v6 = *(_QWORD *)(v4 + 40);
  v32 = 0;
  v33 = 0;
  v8 = *(unsigned __int16 *)(*(_QWORD *)(v6 + 16) + 6LL);
  memset(RestartKey, 0, 28);
  v30 = v8;
  v31 = (*(__int64 (__fastcall **)(__int128 *))(v6 + 168))(Buf1);
  v9 = 0LL;
  v34 = 0LL;
  if ( v8 == 16 )
  {
    v11 = Buf1;
  }
  else
  {
    v10 = *(_DWORD *)Buf1;
    v11 = &v34;
    BYTE13(v34) = BYTE1(*(_DWORD *)Buf1);
    BYTE12(v34) = v10;
    HIBYTE(v34) = HIBYTE(v10);
    *(_QWORD *)&v34 = *(_QWORD *)in6addr_v4mappedprefix.u.Byte;
    DWORD2(v34) = *(_DWORD *)&in6addr_v4mappedprefix.u.Word[4];
    BYTE14(v34) = BYTE2(v10);
  }
  v12 = KfRaiseIrql(2u);
  memset(&LockHandle, 0, sizeof(LockHandle));
  _InterlockedIncrement(&dword_140232C68);
  if ( !KeTestSpinLock(&PrefixPolicyTable) )
  {
    _InterlockedDecrement(&dword_140232C68);
    KeAcquireInStackQueuedSpinLockAtDpcLevel(&PrefixPolicyTable, &LockHandle);
    _InterlockedIncrement(&dword_140232C68);
    KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
  }
  v13 = 0;
  if ( !dword_140232C70 )
    goto LABEL_16;
  do
  {
    v14 = v11;
    v15 = (char *)Src + 28 * v13;
    v16 = v15;
    for ( i = *((_DWORD *)v15 + 4); i > 8; i -= 8 )
    {
      if ( *(_BYTE *)v14 != *v16 )
        goto LABEL_14;
      ++v16;
      v14 = (__int128 *)((char *)v14 + 1);
    }
    if ( (!i || *(_BYTE *)v14 >> (8 - i) == *v16 >> (8 - i)) && (!v9 || *((_DWORD *)v9 + 4) < *((_DWORD *)v15 + 4)) )
      v9 = (char *)Src + 28 * v13;
LABEL_14:
    ++v13;
  }
  while ( v13 < dword_140232C70 );
  if ( !v9 )
LABEL_16:
    v9 = (char *)&NullPrefixPolicy;
  v18 = *(_QWORD *)(v9 + 20);
  _InterlockedDecrement(&dword_140232C68);
  v19 = HIDWORD(v18);
  KeLowerIrql(v12);
  v20 = (PRTL_AVL_TABLE *)(a1 + 74);
  memset(RestartKey, 0, sizeof(RestartKey));
  do
  {
    if ( a1[75] )
    {
      v21 = (PVOID *)RestartKey[1];
      if ( !RestartKey[1] )
        v21 = (PVOID *)*v20;
      if ( v21 == (PVOID *)v20 )
      {
        RestartKey[1] = 0LL;
        v21 = 0LL;
      }
      else
      {
        RestartKey[1] = *v21;
      }
    }
    else
    {
      AllocateRoutine_low = LODWORD((*v20)->AllocateRoutine);
      FreeRoutine = (unsigned int)(*v20)->FreeRoutine;
      v26 = (char *)RtlEnumerateGenericTableLikeADirectory(
                      *v20,
                      0LL,
                      0LL,
                      1u,
                      &RestartKey[1],
                      (PULONG)RestartKey,
                      (char *)&RestartKey[2] - AllocateRoutine_low);
      v27 = v26;
      if ( !v26 )
        break;
      memmove(&RestartKey[2], &v26[AllocateRoutine_low], FreeRoutine);
      v8 = v30;
      v21 = (PVOID *)(v27 - 32);
    }
    if ( !v21 )
      break;
    LODWORD(Size) = v8;
  }
  while ( (unsigned int)IppUpdateBestSourceAddress(
                          (__int64)(v21 - 9),
                          (__int64 *)v35,
                          (unsigned int *)&v33,
                          &v32,
                          Buf1,
                          v31,
                          v19,
                          Size,
                          (__int64)a1,
                          (int *)v36,
                          a4) != 1 );
  if ( !*(_QWORD *)v35 )
    return 0LL;
  v22 = *(_QWORD *)(*(_QWORD *)v35 + 32LL);
  result = *(_QWORD *)v35;
  if ( (_InterlockedExchangeAdd64(
          (volatile signed __int64 *)(*(_QWORD *)v22
                                    + (unsigned int)(*(_DWORD *)(v22 + 16)
                                                   * (HIDWORD(KeGetPcr()[1].LockArray) % *(_DWORD *)(v22 + 20)))),
          2uLL) & 1) != 0 )
    _InterlockedAdd64((volatile signed __int64 *)(v22 + 24), 2uLL);
  return result;
}
