/*
 * XREFs of IppLookupPrefixPolicy @ 0x1400834B0
 * Callers:
 *     IppFillSortingElement @ 0x14008307C (IppFillSortingElement.c)
 * Callees:
 *     <none>
 */

void __fastcall IppLookupPrefixPolicy(__int128 *a1, int a2, _QWORD *a3)
{
  char *v3; // rsi
  __int128 *v5; // rdi
  KIRQL v6; // bp
  unsigned int v7; // r10d
  __int128 *v8; // rdx
  char *v9; // r11
  _BYTE *v10; // r9
  unsigned int i; // eax
  __int128 v12; // [rsp+20h] [rbp-48h] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+30h] [rbp-38h] BYREF

  v3 = 0LL;
  v5 = a1;
  v12 = 0LL;
  if ( a2 != 16 )
  {
    v5 = &v12;
    *((_QWORD *)&v12 + 1) = __PAIR64__(*(_DWORD *)a1, *(unsigned int *)&in6addr_v4mappedprefix.u.Word[4]);
    *(_QWORD *)&v12 = *(_QWORD *)in6addr_v4mappedprefix.u.Byte;
  }
  v6 = KfRaiseIrql(2u);
  memset(&LockHandle, 0, sizeof(LockHandle));
  _InterlockedIncrement(&dword_140232C68);
  if ( !KeTestSpinLock(&PrefixPolicyTable) )
  {
    _InterlockedDecrement(&dword_140232C68);
    KeAcquireInStackQueuedSpinLockAtDpcLevel(&PrefixPolicyTable, &LockHandle);
    _InterlockedIncrement(&dword_140232C68);
    KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
  }
  v7 = 0;
  if ( !dword_140232C70 )
    goto LABEL_16;
  do
  {
    v8 = v5;
    v9 = (char *)Src + 28 * v7;
    v10 = v9;
    for ( i = *((_DWORD *)v9 + 4); i > 8; i -= 8 )
    {
      if ( *(_BYTE *)v8 != *v10 )
        goto LABEL_14;
      ++v10;
      v8 = (__int128 *)((char *)v8 + 1);
    }
    if ( (!i || *(_BYTE *)v8 >> (8 - i) == *v10 >> (8 - i)) && (!v3 || *((_DWORD *)v3 + 4) < *((_DWORD *)v9 + 4)) )
      v3 = (char *)Src + 28 * v7;
LABEL_14:
    ++v7;
  }
  while ( v7 < dword_140232C70 );
  if ( !v3 )
LABEL_16:
    v3 = (char *)&NullPrefixPolicy;
  *a3 = *(_QWORD *)(v3 + 20);
  _InterlockedDecrement(&dword_140232C68);
  KeLowerIrql(v6);
}
