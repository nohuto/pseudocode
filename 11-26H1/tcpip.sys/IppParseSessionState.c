/*
 * XREFs of IppParseSessionState
 * Callers:
 *     IppInspectBuildHeaders
 *     IppSendDatagramsCommon
 * Callees:
 *     IsSessionStateFastPathCompatible
 *     McTemplateK0z_EtwWriteTransfer
 *     memmove
 *     RtlAcquireReadLock
 *     RtlReleaseReadLock
 */

__int64 __fastcall IppParseSessionState(__int64 a1, __int64 a2, int a3, char a4, __int64 a5, bool *a6)
{
  bool *v6; // r14
  __int64 v8; // r10
  __int64 v9; // rbx
  int v10; // ecx
  bool v11; // zf
  int v12; // eax
  char v13; // cl
  int v14; // ecx
  SIZE_T v16; // rdx
  char *v17; // rax
  __int64 v18; // r8
  char *v19; // rsi
  const wchar_t *v20; // r9
  unsigned int v21; // esi
  __int64 v22; // rax
  SIZE_T v23; // rdx
  char *v24; // rax
  char *v25; // r14
  POOL_EXTENDED_PARAMETER ExtendedParameters; // [rsp+30h] [rbp-10h] BYREF
  KIRQL v27; // [rsp+78h] [rbp+38h] BYREF

  v6 = a6;
  v27 = 0;
  v8 = a1;
  ExtendedParameters = 0LL;
  if ( a6 )
  {
    *v6 = IsSessionStateFastPathCompatible(a2, a3) == 0;
  }
  v9 = a5;
  if ( *(_DWORD *)(a5 + 24) == -1 )
  {
    if ( a3 == 3 )
    {
      v10 = *(__int16 *)(a2 + 40);
      *(_DWORD *)(a5 + 24) = v10;
      if ( !(_WORD)v10 )
      {
        *(_BYTE *)(v9 + 44) |= 4u;
      }
    }
    else
    {
      *(_DWORD *)(a5 + 24) = *(__int16 *)(a2 + 42);
    }
  }
  v11 = (*(_BYTE *)(v9 + 37) & 8) == 0;
  *(_DWORD *)(v9 + 32) = *(_DWORD *)(a2 + 108);
  v12 = *(_DWORD *)(a2 + 44);
  LODWORD(a6) = v12;
  if ( !v11 )
  {
    v13 = (unsigned __int8)a6 & 0xFB | *(_BYTE *)(v9 + 36) & 4;
    BYTE1(a6) |= 8u;
    LOBYTE(a6) = v13;
    v12 = (int)a6;
  }
  v11 = *(_DWORD *)(v9 + 28) == 255;
  v14 = *(unsigned __int8 *)(a2 + 49);
  *(_DWORD *)(v9 + 36) = v12;
  if ( v11 && (_BYTE)v14 != 0xFF && !*(_BYTE *)(v8 + 19731) )
  {
    *(_DWORD *)(v9 + 28) = v14;
  }
  if ( !*(_WORD *)(a2 + 52) && !*(_WORD *)(a2 + 66) )
  {
    return 0LL;
  }
  if ( a4 )
  {
    if ( v6 )
    {
      *v6 = 1;
    }
    return 0LL;
  }
  RtlAcquireReadLock((volatile signed __int32 *)(a2 + 112), &v27);
  if ( !*(_QWORD *)v9 && *(_WORD *)(a2 + 52) )
  {
    if ( v6 )
    {
      *v6 = 1;
    }
    v16 = *(unsigned __int16 *)(a2 + 52);
    ExtendedParameters.Reserved2 = 0LL;
    ExtendedParameters.0 = (_POOL_EXTENDED_PARAMETER::$1CCCF39A159DCC80F6C854C119909C8B)1LL;
    v17 = (char *)ExAllocatePool3(POOL_FLAG_UNINITIALIZED|POOL_FLAG_NON_PAGED, v16, 'gnpI', &ExtendedParameters, 1u);
    v19 = v17;
    if ( !v17 )
    {
      if ( unk_140236823 < 0 )
      {
        v20 = L"hop by hop options copy 2 (IPNG)";
LABEL_27:
        McTemplateK0z_EtwWriteTransfer(MICROSOFT_TCPIP_PROVIDER_Context, &TCPIP_MEMORY_FAILURES, v18, v20);
        goto LABEL_28;
      }
      goto LABEL_28;
    }
    memmove(v17, *(const void **)(a2 + 56), *(unsigned __int16 *)(a2 + 52));
    *(_WORD *)(v9 + 40) = *(_WORD *)(a2 + 52);
    v22 = *(unsigned __int16 *)(a2 + 64);
    *(_QWORD *)v9 = v19;
    if ( (_WORD)v22 )
    {
      *(_QWORD *)(v9 + 16) = &v19[v22];
    }
  }
  v21 = 0;
  *(_BYTE *)(v9 + 44) ^= (*(_BYTE *)(v9 + 44) ^ (2 * *(_BYTE *)(a2 + 80))) & 2;
  if ( *(_QWORD *)(v9 + 8) || !*(_WORD *)(a2 + 66) )
  {
    goto LABEL_39;
  }
  if ( v6 )
  {
    *v6 = 1;
  }
  v23 = *(unsigned __int16 *)(a2 + 66);
  ExtendedParameters.Reserved2 = 0LL;
  ExtendedParameters.0 = (_POOL_EXTENDED_PARAMETER::$1CCCF39A159DCC80F6C854C119909C8B)1LL;
  v24 = (char *)ExAllocatePool3(POOL_FLAG_UNINITIALIZED|POOL_FLAG_NON_PAGED, v23, 'gnpI', &ExtendedParameters, 1u);
  v25 = v24;
  if ( v24 )
  {
    memmove(v24, *(const void **)(a2 + 72), *(unsigned __int16 *)(a2 + 66));
    *(_WORD *)(v9 + 42) = *(_WORD *)(a2 + 66);
    *(_QWORD *)(v9 + 16) = v25 + 8;
    *(_QWORD *)(v9 + 8) = v25;
    goto LABEL_39;
  }
  if ( unk_140236823 < 0 )
  {
    v20 = L"routing header copy 2 (IPNG)";
    goto LABEL_27;
  }
LABEL_28:
  v21 = -1073741670;
LABEL_39:
  RtlReleaseReadLock(a2 + 112, v27);
  return v21;
}
