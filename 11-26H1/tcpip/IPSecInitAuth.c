/*
 * XREFs of IPSecInitAuth @ 0x14027A9F0
 * Callers:
 *     IPSecSetupAhInitInboundOperationState @ 0x14026D35C (IPSecSetupAhInitInboundOperationState.c)
 *     IpSecAhInitOutbound @ 0x14026D81C (IpSecAhInitOutbound.c)
 *     IpSecEspInitOutbound @ 0x140279FA0 (IpSecEspInitOutbound.c)
 *     IPSecSetupEspInitInboundOperationState @ 0x14027A8F4 (IPSecSetupEspInitInboundOperationState.c)
 * Callees:
 *     WfpReportSysErrorAsNtStatus @ 0x140014C30 (WfpReportSysErrorAsNtStatus.c)
 *     WfpReportErrorIPSec @ 0x1400E0EDC (WfpReportErrorIPSec.c)
 *     WfpAllocFromNPagedLookasideList @ 0x1401138BC (WfpAllocFromNPagedLookasideList.c)
 *     __security_check_cookie @ 0x1401C5A80 (__security_check_cookie.c)
 *     memmove @ 0x1401C5DC0 (memmove.c)
 */

__int64 __fastcall IPSecInitAuth(__int64 a1, __int64 a2, __int64 a3, const void *a4, int a5)
{
  __int64 result; // rax
  __int64 v9; // rsi
  __int64 v10; // rax
  __int64 v11; // rbx
  __int64 v12; // rcx
  unsigned __int16 *v13; // rbp
  ULONG cbSecret; // edx
  NTSTATUS Hash; // eax
  __int64 v16; // rcx
  size_t v17; // rsi
  int v18; // eax
  const char *v19; // rdx
  UCHAR pbInput[4]; // [rsp+40h] [rbp-68h] BYREF
  _BYTE v21[28]; // [rsp+44h] [rbp-64h] BYREF

  result = 0LL;
  if ( !a5 )
  {
    if ( (unsigned __int8)(*(_BYTE *)(a1 + 1) - 3) <= 2u && a2 )
    {
      *(_DWORD *)a3 = 1;
      return result;
    }
    *(_DWORD *)a3 = 0;
    v9 = 24LL * *(unsigned __int8 *)(a1 + 1);
    v10 = WfpAllocFromNPagedLookasideList(
            (struct _NPAGED_LOOKASIDE_LIST *)&(&off_14022C800)[v9 + 4],
            (_QWORD *)(a3 + 16));
    v11 = v10;
    if ( v10 )
    {
      WfpReportErrorIPSec(v10, (int)"IPsecAllocateHashObject", 1064);
    }
    else
    {
      v12 = *(unsigned __int8 *)(a1 + 1);
      v13 = (unsigned __int16 *)(a1 + 8);
      if ( (unsigned __int8)(v12 - 3) > 2u || (v18 = *v13, cbSecret = v18 - 4, !(_WORD)v18) )
        cbSecret = *v13;
      Hash = BCryptCreateHash(
               (&off_14022C800)[24 * v12 + 1],
               (BCRYPT_HASH_HANDLE *)(a3 + 8),
               *(PUCHAR *)(a3 + 16),
               *((_DWORD *)&off_14022C800 + 2 * v9 + 7),
               *(PUCHAR *)(a1 + 16),
               cbSecret,
               0);
      if ( Hash )
      {
        v19 = "BCryptCreateHash";
      }
      else
      {
        v17 = *((unsigned __int8 *)&off_14022C800 + 192 * *(unsigned __int8 *)(a1 + 1) + 9);
        if ( !(_BYTE)v17 )
          return v11;
        *(_DWORD *)pbInput = *(_DWORD *)(*v13 + *(_QWORD *)(a1 + 16) - 4LL);
        memmove(v21, a4, v17);
        Hash = BCryptSetProperty(*(BCRYPT_HANDLE *)(a3 + 8), L"IV", pbInput, v17 + 4, 0);
        if ( !Hash )
          return v11;
        v19 = "BCryptSetProperty";
      }
      v11 = WfpReportSysErrorAsNtStatus(v16, (int)v19, Hash);
      if ( !v11 )
        return v11;
    }
    WfpReportErrorIPSec(v11, (int)"IPSecInitAuth", 548);
    return v11;
  }
  return result;
}
