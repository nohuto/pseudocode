/*
 * XREFs of IppProcessSessionState
 * Callers:
 *     IppInspectBuildHeaders
 *     IppSendDatagramsCommon
 * Callees:
 *     _guard_dispatch_icall
 *     McTemplateK0z_EtwWriteTransfer
 *     memmove
 *     RtlAcquireReadLock
 *     RtlReleaseReadLock
 */

__int64 __fastcall IppProcessSessionState(__int64 a1, __int64 a2, __int64 a3)
{
  bool v3; // zf
  int v6; // ecx
  int v7; // eax
  char v8; // cl
  SIZE_T v9; // rdx
  char *v10; // rax
  __int64 v11; // r8
  char *v12; // rsi
  const wchar_t *v13; // r9
  unsigned int v14; // esi
  __int64 v15; // rax
  SIZE_T v16; // rdx
  char *v17; // rax
  char *v18; // r14
  POOL_EXTENDED_PARAMETER ExtendedParameters; // [rsp+30h] [rbp-10h] BYREF
  KIRQL v21; // [rsp+78h] [rbp+38h] BYREF
  int v22; // [rsp+80h] [rbp+40h]

  v3 = (*(_BYTE *)(a3 + 184) & 2) == 0;
  v21 = 0;
  ExtendedParameters = 0LL;
  if ( v3 )
  {
    if ( *(_DWORD *)(a3 + 36) == -1 )
    {
      if ( (*(unsigned int (__fastcall **)(__int64))(a1 + 176))(a3 + 232) == 3 )
      {
        v6 = *(__int16 *)(a2 + 40);
        *(_DWORD *)(a3 + 36) = v6;
        if ( !(_WORD)v6 )
        {
          *(_BYTE *)(a3 + 186) |= 0x10u;
        }
      }
      else
      {
        *(_DWORD *)(a3 + 36) = *(__int16 *)(a2 + 42);
      }
    }
    *(_DWORD *)(a3 + 108) = *(_DWORD *)(a2 + 108);
    v7 = *(_DWORD *)(a2 + 44);
    v3 = (*(_BYTE *)(a3 + 89) & 8) == 0;
    v22 = v7;
    if ( !v3 )
    {
      v8 = v22 & 0xFB | *(_BYTE *)(a3 + 88) & 4;
      BYTE1(v22) |= 8u;
      LOBYTE(v22) = v8;
      v7 = v22;
    }
    *(_DWORD *)(a3 + 88) = v7;
    if ( *(_WORD *)(a2 + 52) || *(_WORD *)(a2 + 66) )
    {
      RtlAcquireReadLock((volatile signed __int32 *)(a2 + 112), &v21);
      if ( !*(_QWORD *)(a3 + 72) && *(_WORD *)(a2 + 52) )
      {
        v9 = *(unsigned __int16 *)(a2 + 52);
        ExtendedParameters.Reserved2 = 0LL;
        ExtendedParameters.0 = (_POOL_EXTENDED_PARAMETER::$1CCCF39A159DCC80F6C854C119909C8B)1LL;
        v10 = (char *)ExAllocatePool3(POOL_FLAG_UNINITIALIZED|POOL_FLAG_NON_PAGED, v9, 'gnpI', &ExtendedParameters, 1u);
        v12 = v10;
        if ( !v10 )
        {
          if ( unk_140236823 < 0 )
          {
            v13 = L"hop by hop options copy 2 (IPNG)";
LABEL_16:
            McTemplateK0z_EtwWriteTransfer(MICROSOFT_TCPIP_PROVIDER_Context, &TCPIP_MEMORY_FAILURES, v11, v13);
            goto LABEL_17;
          }
          goto LABEL_17;
        }
        memmove(v10, *(const void **)(a2 + 56), *(unsigned __int16 *)(a2 + 52));
        *(_QWORD *)(a3 + 72) = v12;
        *(_WORD *)(a3 + 48) = *(_WORD *)(a2 + 52);
        v15 = *(unsigned __int16 *)(a2 + 64);
        if ( (_WORD)v15 )
        {
          *(_QWORD *)(a3 + 248) = &v12[v15];
        }
      }
      v14 = 0;
      *(_BYTE *)(a3 + 185) ^= (*(_BYTE *)(a3 + 185) ^ (16 * *(_BYTE *)(a2 + 80))) & 0x10;
      if ( *(_QWORD *)(a3 + 80) || !*(_WORD *)(a2 + 66) )
      {
        goto LABEL_26;
      }
      v16 = *(unsigned __int16 *)(a2 + 66);
      ExtendedParameters.Reserved2 = 0LL;
      ExtendedParameters.0 = (_POOL_EXTENDED_PARAMETER::$1CCCF39A159DCC80F6C854C119909C8B)1LL;
      v17 = (char *)ExAllocatePool3(POOL_FLAG_UNINITIALIZED|POOL_FLAG_NON_PAGED, v16, 'gnpI', &ExtendedParameters, 1u);
      v18 = v17;
      if ( v17 )
      {
        memmove(v17, *(const void **)(a2 + 72), *(unsigned __int16 *)(a2 + 66));
        *(_QWORD *)(a3 + 80) = v18;
        *(_WORD *)(a3 + 50) = *(_WORD *)(a2 + 66);
        *(_QWORD *)(a3 + 248) = v18 + 8;
        goto LABEL_26;
      }
      if ( unk_140236823 < 0 )
      {
        v13 = L"routing header copy 2 (IPNG)";
        goto LABEL_16;
      }
LABEL_17:
      v14 = -1073741670;
LABEL_26:
      RtlReleaseReadLock(a2 + 112, v21);
      return v14;
    }
  }
  return 0LL;
}
