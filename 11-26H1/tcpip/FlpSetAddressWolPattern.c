/*
 * XREFs of FlpSetAddressWolPattern @ 0x140107A18
 * Callers:
 *     FlpFlushQueuedPmRemoveOidsUnderLock @ 0x140104958 (FlpFlushQueuedPmRemoveOidsUnderLock.c)
 *     FlpSetIpAddress @ 0x14014E6E4 (FlpSetIpAddress.c)
 * Callees:
 *     RoReferenceEx @ 0x1400B51B0 (RoReferenceEx.c)
 *     FlpNdisRequest @ 0x140106794 (FlpNdisRequest.c)
 *     FlpDereferenceWolProviderInterface @ 0x1401069B0 (FlpDereferenceWolProviderInterface.c)
 *     FlpGenerateWolPatternForAddress @ 0x140107BE8 (FlpGenerateWolPatternForAddress.c)
 *     memmove @ 0x1401C5DC0 (memmove.c)
 */

__int64 __fastcall FlpSetAddressWolPattern(__int64 a1, __int64 a2, int a3, __int64 a4)
{
  __int64 v7; // rdi
  __int64 v8; // r9
  unsigned __int16 v9; // r10
  __int64 v10; // rbx
  int v11; // r13d
  const wchar_t *v12; // r12
  __int64 v13; // rcx
  const wchar_t *v14; // rax
  __int64 v15; // r15
  __int64 v16; // rax
  __int64 v17; // rdx
  int v18; // ebx
  unsigned int v20; // [rsp+A0h] [rbp+18h] BYREF

  v20 = 0;
  v7 = 0LL;
  if ( a3 != -50265846 )
  {
    v10 = a4 + 52;
    v11 = 4;
    goto LABEL_12;
  }
  if ( RoReferenceEx((volatile signed __int32 *)(a1 + 860)) )
  {
    v10 = 0LL;
    v11 = 0;
    v12 = L"ARP Bitmap";
    if ( v9 != 2 )
      v12 = L"ND Bitmap";
    v13 = 65LL;
    v14 = v12;
    do
    {
      if ( !*v14 )
        break;
      ++v14;
      --v13;
    }
    while ( v13 );
    v15 = (65 - v13) & -(__int64)(v13 != 0);
    if ( v13 )
    {
      v16 = FlpGenerateWolPatternForAddress(a1, v9, v8 + 16, &v20);
      v7 = v16;
      if ( v16 )
      {
        memmove((void *)(v16 + 18), v12, 2 * v15 + 2);
        v17 = v20;
        *(_WORD *)(v7 + 16) = 2 * v15;
        v10 = v7;
        v11 = (((unsigned __int64)(v17 + 31) >> 3) & 0xFFFFFFFC) + v17 + 196;
        if ( (*(_BYTE *)(a4 + 48) & 4) != 0 )
          ++*(_DWORD *)(v7 + 8);
      }
    }
LABEL_12:
    if ( (*(_BYTE *)(a4 + 48) & 8) != 0 )
    {
      v18 = 0;
      goto LABEL_14;
    }
    if ( v10 )
    {
      v18 = FlpNdisRequest(a1, 0, 1, a3, v10, v11, 0LL);
      if ( a3 == -50265846 )
      {
        if ( v18 )
        {
          if ( v18 >= 0 )
            v18 = -1073741823;
        }
        else
        {
          *(_DWORD *)(a4 + 52) = *(_DWORD *)(v7 + 148);
        }
      }
      if ( v7 )
        ExFreePoolWithTag((PVOID)v7, 0);
      if ( v18 >= 0 )
      {
LABEL_14:
        if ( a3 != -50265845 )
          return NdisConvertNdisStatusToNtStatus((unsigned int)v18);
LABEL_28:
        FlpDereferenceWolProviderInterface(a1);
        return NdisConvertNdisStatusToNtStatus((unsigned int)v18);
      }
    }
    else
    {
      v18 = -1073741670;
    }
    if ( a3 == -50265846 )
      goto LABEL_28;
    goto LABEL_14;
  }
  return 3221225473LL;
}
