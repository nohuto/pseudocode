/*
 * XREFs of FlpSetAddressWolPattern
 * Callers:
 *     FlpFlushQueuedPmRemoveOidsUnderLock
 *     FlpSetIpAddress
 * Callees:
 *     FlpDereferenceWolProviderInterface
 *     FlpGenerateWolPatternForAddress
 *     FlpNdisRequest
 *     memmove
 *     RoReferenceEx
 */

__int64 __fastcall FlpSetAddressWolPattern(__int64 a1, __int64 a2, int a3, __int64 a4)
{
  _DWORD *v7; // rdi
  __int64 v8; // r9
  __int16 v9; // r10
  __int64 v10; // rbx
  int v11; // r13d
  const wchar_t *v12; // r12
  __int64 v13; // rcx
  const wchar_t *v14; // rax
  __int64 v15; // r15
  _DWORD *v16; // rax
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
    {
      v12 = L"ND Bitmap";
    }
    v13 = 65LL;
    v14 = v12;
    do
    {
      if ( !*v14 )
      {
        break;
      }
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
        memmove((char *)v16 + 18, v12, 2 * v15 + 2);
        v17 = v20;
        *((_WORD *)v7 + 8) = 2 * v15;
        v10 = (__int64)v7;
        v11 = (((unsigned __int64)(v17 + 31) >> 3) & 0xFFFFFFFC) + v17 + 196;
        if ( (*(_BYTE *)(a4 + 48) & 4) != 0 )
        {
          ++v7[2];
        }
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
      v18 = FlpNdisRequest(a1, 0, 1u, a3, v10, v11, 0LL);
      if ( a3 == -50265846 )
      {
        if ( v18 )
        {
          if ( v18 >= 0 )
          {
            v18 = -1073741823;
          }
        }
        else
        {
          *(_DWORD *)(a4 + 52) = v7[37];
        }
      }
      if ( v7 )
      {
        ExFreePoolWithTag(v7, 0);
      }
      if ( v18 >= 0 )
      {
LABEL_14:
        if ( a3 != -50265845 )
        {
          return NdisConvertNdisStatusToNtStatus((unsigned int)v18);
        }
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
    {
      goto LABEL_28;
    }
    goto LABEL_14;
  }
  return 3221225473LL;
}
