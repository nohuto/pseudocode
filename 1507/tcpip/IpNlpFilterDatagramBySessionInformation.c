/*
 * XREFs of IpNlpFilterDatagramBySessionInformation @ 0x1C0066580
 * Callers:
 *     <none>
 * Callees:
 *     Ipv6AddressScope @ 0x1C0066AB0 (Ipv6AddressScope.c)
 *     memcmp @ 0x1C00B3E70 (memcmp.c)
 *     Ipv6SitePrefixMatch @ 0x1C016CE90 (Ipv6SitePrefixMatch.c)
 */

__int64 __fastcall IpNlpFilterDatagramBySessionInformation(__int64 *a1)
{
  __int64 v1; // rsi
  __int64 v2; // rbx
  __int64 v3; // rdi
  int v4; // eax
  __int64 v6; // rcx
  _QWORD *v7; // r15
  size_t v8; // r13
  _QWORD *v9; // r14
  _QWORD *v10; // r15
  char v11; // bp
  char v12; // bp
  __int64 v13; // rbx
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-48h] BYREF
  void *Buf2; // [rsp+70h] [rbp+8h]

  v1 = a1[1];
  v2 = *a1;
  v3 = *(_QWORD *)(v1 + 32);
  v4 = *(_DWORD *)(v3 + 24);
  if ( !*a1 )
    return v4 != 3;
  v6 = *(_QWORD *)(v3 + 8);
  if ( *(_QWORD *)(v2 + 24) == v6 )
    return 2LL;
  if ( v4 != 3 )
  {
    if ( v4 != 4 || *(char *)(v2 + 44) < 0 )
      goto LABEL_19;
    return 0LL;
  }
  if ( *(_QWORD *)(v2 + 32) != v6 )
  {
    if ( (*(_BYTE *)(v2 + 44) & 2) != 0 || (*(_BYTE *)(v1 + 16) & 1) == 0 )
    {
      v7 = (_QWORD *)(v2 + 88);
      Buf2 = *(void **)(v1 + 24);
      v8 = *(unsigned __int16 *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)v6 + 120LL) + 16LL) + 6LL);
      if ( (_QWORD *)*v7 != v7 )
      {
        _InterlockedIncrement((volatile signed __int32 *)(v2 + 120));
        if ( !KeTestSpinLock((PKSPIN_LOCK)(v2 + 112)) )
        {
          _InterlockedDecrement((volatile signed __int32 *)(v2 + 120));
          KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)(v2 + 112), &LockHandle);
          _InterlockedIncrement((volatile signed __int32 *)(v2 + 120));
          KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
        }
        v9 = (_QWORD *)*v7;
        if ( (_QWORD *)*v7 == v7 )
        {
LABEL_25:
          v12 = 0;
        }
        else
        {
          while ( v3 != v9[7] )
          {
            v9 = (_QWORD *)*v9;
            if ( v9 == v7 )
              goto LABEL_25;
          }
          v10 = (_QWORD *)v9[4];
          v11 = 0;
          if ( v10 == v9 + 4 )
          {
LABEL_14:
            v10 = 0LL;
          }
          else
          {
            while ( memcmp(v10 + 2, Buf2, v8) )
            {
              v10 = (_QWORD *)*v10;
              if ( v10 == v9 + 4 )
                goto LABEL_14;
            }
          }
          if ( v10 )
            v11 = 1;
          v12 = (*((_DWORD *)v9 + 6) == 1) ^ v11;
        }
        _InterlockedDecrement((volatile signed __int32 *)(v2 + 120));
        if ( v12 )
        {
LABEL_19:
          if ( *(_BYTE *)(v2 + 48) != 30 )
            return 1LL;
          v13 = *(_QWORD *)(v1 + 24);
          if ( (int)Ipv6AddressScope(v13) <= 5 || (unsigned int)Ipv6SitePrefixMatch(**(_QWORD **)(v3 + 8), v13) )
            return 1LL;
        }
      }
    }
    return 0LL;
  }
  return 2LL;
}
