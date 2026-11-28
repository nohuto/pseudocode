/*
 * XREFs of FlpSetArpNDOffload @ 0x140104C94
 * Callers:
 *     FlpFlushQueuedPmRemoveOidsUnderLock @ 0x140104958 (FlpFlushQueuedPmRemoveOidsUnderLock.c)
 *     FlpSetIpAddress @ 0x14014E6E4 (FlpSetIpAddress.c)
 * Callees:
 *     RoReferenceEx @ 0x1400B51B0 (RoReferenceEx.c)
 *     FlpInterfaceAcquireWriteLock @ 0x140105BB0 (FlpInterfaceAcquireWriteLock.c)
 *     FlpInterfaceReleaseReadLock @ 0x140105BD4 (FlpInterfaceReleaseReadLock.c)
 *     FlpNdisRequest @ 0x140106794 (FlpNdisRequest.c)
 *     FlpDereferenceWolProviderInterface @ 0x1401069B0 (FlpDereferenceWolProviderInterface.c)
 *     __security_check_cookie @ 0x1401C5A80 (__security_check_cookie.c)
 *     memmove @ 0x1401C5DC0 (memmove.c)
 *     memset @ 0x1401C60C0 (memset.c)
 */

__int64 __fastcall FlpSetArpNDOffload(__int64 a1, __int16 a2, int a3, __int128 *a4)
{
  __int64 v8; // r15
  __int64 v9; // rax
  unsigned int v10; // edi
  unsigned int v11; // eax
  const wchar_t *v12; // rdx
  __int64 v13; // rcx
  const wchar_t *v14; // rax
  signed int v15; // edi
  __int64 v16; // rax
  size_t v17; // r8
  size_t v18; // rax
  _DWORD *v19; // rcx
  __int128 v21; // xmm0
  __int128 v22; // xmm1
  unsigned int v23; // eax
  __int128 v24; // xmm0
  __int16 v25; // [rsp+40h] [rbp-C0h] BYREF
  char v26; // [rsp+42h] [rbp-BEh]
  _DWORD v27[64]; // [rsp+50h] [rbp-B0h] BYREF

  memset(v27, 0, sizeof(v27));
  v25 = 0;
  v26 = 0;
  v8 = 904LL;
  if ( a2 != 2 )
    v8 = 908LL;
  v9 = 832LL;
  if ( a2 != 2 )
    v9 = 836LL;
  v10 = *(_DWORD *)(a1 + v9);
  v27[0] = 15729024;
  v27[2] = 0x10000000;
  if ( a3 != -50265843 )
  {
    if ( (a4[3] & 8) != 0 )
      v15 = 0;
    else
      v15 = FlpNdisRequest(a1, 0, 1, a3, (__int64)a4 + 52, 4, 0LL);
    FlpInterfaceAcquireWriteLock(a1, &v25);
    --*(_DWORD *)(a1 + v8);
    *((_DWORD *)a4 + 13) = 0;
    goto LABEL_25;
  }
  if ( RoReferenceEx((volatile signed __int32 *)(a1 + 860)) )
  {
    FlpInterfaceAcquireWriteLock(a1, &v25);
    v11 = *(_DWORD *)(a1 + v8);
    if ( v11 >= v10 )
    {
      v15 = -1073741637;
      FlpInterfaceReleaseReadLock(a1, &v25);
    }
    else
    {
      *(_DWORD *)(a1 + v8) = v11 + 1;
      FlpInterfaceReleaseReadLock(a1, &v25);
      v12 = L"ARP Offload";
      if ( a2 != 2 )
        v12 = L"ND Offload";
      v13 = 32LL;
      v14 = v12;
      do
      {
        if ( !*v14 )
          break;
        ++v14;
        --v13;
      }
      while ( v13 );
      v15 = v13 == 0 ? 0xC000000D : 0;
      v16 = (32 - v13) & -(__int64)(v13 != 0);
      if ( v13 )
      {
        LOWORD(v27[4]) = 2 * v16;
        memmove((char *)&v27[4] + 2, v12, (unsigned __int16)(2 * v16) + 2LL);
        v17 = 6LL;
        if ( a2 == 2 )
        {
          v27[42] = *((_DWORD *)a4 + 4);
          v18 = *(unsigned __int8 *)(a1 + 1162);
          v27[3] = 1;
          if ( (unsigned __int8)v18 < 6u )
            v17 = v18;
          v19 = &v27[43];
        }
        else
        {
          v21 = *a4;
          v27[3] = 2;
          v22 = a4[1];
          v23 = *(unsigned __int8 *)(a1 + 1162);
          *(_OWORD *)&v27[45] = v21;
          v24 = a4[2];
          *(_OWORD *)((char *)&v27[50] + 2) = v22;
          *(_OWORD *)((char *)&v27[54] + 2) = v24;
          if ( (unsigned __int8)v23 < 6u )
            v17 = v23;
          v19 = &v27[49];
        }
        memmove(v19, (const void *)(a1 + 1464), v17);
        v15 = FlpNdisRequest(a1, 0, 1, -50265843, (__int64)v27, 256, 0LL);
        FlpInterfaceAcquireWriteLock(a1, &v25);
        if ( v15 )
        {
          if ( v15 >= 0 )
            v15 = -1073741823;
          --*(_DWORD *)(a1 + v8);
        }
        else
        {
          *((_DWORD *)a4 + 13) = v27[37];
        }
LABEL_25:
        FlpInterfaceReleaseReadLock(a1, &v25);
        if ( v15 >= 0 && a3 == -50265843 )
          return NdisConvertNdisStatusToNtStatus((unsigned int)v15);
      }
    }
    FlpDereferenceWolProviderInterface(a1);
    return NdisConvertNdisStatusToNtStatus((unsigned int)v15);
  }
  return 3221225473LL;
}
