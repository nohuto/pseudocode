/*
 * XREFs of MakeConstructedLocaleFromHashNode @ 0x18002C1B4
 * Callers:
 *     MakeNamedLocaleHashNode @ 0x18000E660 (MakeNamedLocaleHashNode.c)
 * Callees:
 *     CreateLocaleHashNode @ 0x18000F2B4 (CreateLocaleHashNode.c)
 *     InsertLocaleHashNode @ 0x18000F418 (InsertLocaleHashNode.c)
 *     NlsCompareInvariantNoCase @ 0x180011844 (NlsCompareInvariantNoCase.c)
 *     GetNamedLocaleHashNode @ 0x18001ED80 (GetNamedLocaleHashNode.c)
 *     GetTransientLCID @ 0x18002C190 (GetTransientLCID.c)
 *     CopyLocaleNames @ 0x18002C320 (CopyLocaleNames.c)
 *     GetRegionName @ 0x18002C438 (GetRegionName.c)
 *     __security_check_cookie @ 0x180075A90 (__security_check_cookie.c)
 */

__int64 __fastcall MakeConstructedLocaleFromHashNode(unsigned __int16 *a1, __int64 a2)
{
  _DWORD *LocaleHashNode; // rax
  __int64 v5; // rbx
  __int64 v6; // r8
  __int64 v7; // r9
  int RegionName; // eax
  _QWORD *v9; // rdi
  __int64 v10; // rax
  unsigned __int16 *v11; // rdi
  _QWORD *NamedLocaleHashNode; // rax
  unsigned __int16 v14; // [rsp+20h] [rbp-18h] BYREF

  LocaleHashNode = CreateLocaleHashNode(4096);
  v5 = (__int64)LocaleHashNode;
  if ( !LocaleHashNode )
    return 0LL;
  *(_OWORD *)LocaleHashNode = *(_OWORD *)a2;
  *((_OWORD *)LocaleHashNode + 1) = *(_OWORD *)(a2 + 16);
  *((_OWORD *)LocaleHashNode + 2) = *(_OWORD *)(a2 + 32);
  *((_OWORD *)LocaleHashNode + 3) = *(_OWORD *)(a2 + 48);
  *((_OWORD *)LocaleHashNode + 4) = *(_OWORD *)(a2 + 64);
  *((_OWORD *)LocaleHashNode + 5) = *(_OWORD *)(a2 + 80);
  *((_QWORD *)LocaleHashNode + 12) = *(_QWORD *)(a2 + 96);
  *LocaleHashNode = GetTransientLCID(a1);
  *(_WORD *)(v5 + 72) = 4096;
  *(_DWORD *)(v5 + 68) = 65538;
  if ( !(unsigned int)CopyLocaleNames(v5, a1) )
  {
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, (PVOID)v5);
    return 0LL;
  }
  *(_QWORD *)(v5 + 24) = *(_QWORD *)(v5 + 8);
  RegionName = GetRegionName(a1, &v14, v6, v7);
  v9 = (_QWORD *)gpInvLocHashN;
  if ( RegionName )
  {
    if ( !(unsigned int)NlsCompareInvariantNoCase(
                          &v14,
                          (unsigned __int16 *)(*(_QWORD *)(v5 + 56)
                                             + 2LL
                                             + 2LL * *(unsigned int *)(*(_QWORD *)(v5 + 48) + 156LL)),
                          3) )
      goto LABEL_6;
    *(_QWORD *)(v5 + 48) = v9[6];
    v10 = v9[7];
    *(_DWORD *)(v5 + 68) |= 0x40000u;
  }
  else
  {
    *(_QWORD *)(v5 + 48) = *(_QWORD *)(gpInvLocHashN + 48);
    v10 = v9[7];
    *(_DWORD *)(v5 + 68) |= 0x40010u;
  }
  *(_QWORD *)(v5 + 56) = v10;
LABEL_6:
  if ( *(_QWORD *)(v5 + 32) == v9[4] )
    *(_DWORD *)(v5 + 68) |= 0x20000u;
  v11 = (unsigned __int16 *)g_pszTransientSpecific;
  if ( !g_pszTransientSpecific
    || !(unsigned int)NlsCompareInvariantNoCase(a1, (unsigned __int16 *)g_pszTransientSpecific, 85)
    || (NamedLocaleHashNode = GetNamedLocaleHashNode(v11, 1), (*(_QWORD *)(v5 + 96) = NamedLocaleHashNode) == 0LL) )
  {
    *(_QWORD *)(v5 + 96) = v5;
  }
  return InsertLocaleHashNode(v5);
}
