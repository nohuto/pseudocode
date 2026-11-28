/*
 * XREFs of ?TestTokenPrivilege@@YAHPEAXK@Z @ 0x1400996B8
 * Callers:
 *     ?TestPrivilege@CUser@@QEAAHKH@Z @ 0x14008F0BC (-TestPrivilege@CUser@@QEAAHKH@Z.c)
 * Callees:
 *     ?WLAlloc@@YAPEAX_K@Z @ 0x1400159D0 (-WLAlloc@@YAPEAX_K@Z.c)
 *     WPP_SF_d @ 0x140029F68 (WPP_SF_d.c)
 *     UHHeapFree @ 0x140030520 (UHHeapFree.c)
 *     WPP_SF_ @ 0x140043664 (WPP_SF_.c)
 */

__int64 __fastcall TestTokenPrivilege(HANDLE a1)
{
  int v1; // ebx
  NTSTATUS v2; // eax
  _DWORD *v3; // rdi
  NTSTATUS v5; // esi
  unsigned int v6; // ebx
  __int64 i; // rcx
  HANDLE TokenHandle; // [rsp+50h] [rbp+20h] BYREF
  ULONG TokenInformationLength; // [rsp+58h] [rbp+28h] BYREF
  _DWORD *v10; // [rsp+60h] [rbp+30h] BYREF

  TokenHandle = a1;
  v1 = 0;
  TokenInformationLength = 0;
  if ( !a1 )
  {
    if ( NtOpenProcessToken((HANDLE)0xFFFFFFFFFFFFFFFFLL, 8u, &TokenHandle) < 0 )
    {
      if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x35u, (__int64)&WPP_3b1d871aa478334b34922e6f932732a1_Traceguids);
      }
      return 0LL;
    }
    a1 = TokenHandle;
    v1 = 1;
  }
  v2 = NtQueryInformationToken(a1, TokenPrivileges, 0LL, 0, &TokenInformationLength);
  if ( v2 != -1073741789 )
  {
    if ( v2 < 0
      && WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      WPP_SF_d(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x36u,
        (__int64)&WPP_3b1d871aa478334b34922e6f932732a1_Traceguids,
        v2);
    }
LABEL_19:
    if ( v1 )
      NtClose(TokenHandle);
    return 0LL;
  }
  v10 = WLAlloc(TokenInformationLength);
  v3 = v10;
  if ( !v10 )
  {
    if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x37u, (__int64)&WPP_3b1d871aa478334b34922e6f932732a1_Traceguids);
    }
    goto LABEL_19;
  }
  v5 = NtQueryInformationToken(TokenHandle, TokenPrivileges, v10, TokenInformationLength, &TokenInformationLength);
  if ( v1 )
    NtClose(TokenHandle);
  if ( v5 >= 0 )
  {
    v6 = 0;
    for ( i = 0LL; (unsigned int)i < *v3; i = (unsigned int)(i + 1) )
    {
      if ( *(_QWORD *)&v3[3 * i + 1] == 19LL )
      {
        v6 = 1;
        break;
      }
    }
  }
  else
  {
    if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x38u, (__int64)&WPP_3b1d871aa478334b34922e6f932732a1_Traceguids);
    }
    v6 = 0;
  }
  UHHeapFree((void **)&v10);
  return v6;
}
