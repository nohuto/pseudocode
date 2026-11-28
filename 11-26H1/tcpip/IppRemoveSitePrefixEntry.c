/*
 * XREFs of IppRemoveSitePrefixEntry @ 0x1401380B0
 * Callers:
 *     IppRefreshSitePrefixLifetimeHelper @ 0x140099C28 (IppRefreshSitePrefixLifetimeHelper.c)
 *     IpFlcDeleteInterface @ 0x1400CE920 (IpFlcDeleteInterface.c)
 *     IppDeleteSitePrefixes @ 0x14012D838 (IppDeleteSitePrefixes.c)
 * Callees:
 *     IppDereferenceInterface @ 0x14005A5C0 (IppDereferenceInterface.c)
 *     IppNotifySitePrefixChange @ 0x140099D20 (IppNotifySitePrefixChange.c)
 */

void __fastcall IppRemoveSitePrefixEntry(_QWORD *P)
{
  _QWORD *v1; // rdx
  PVOID *v3; // rax
  _DWORD *v4; // rcx
  int v5; // eax

  v1 = (_QWORD *)*P;
  if ( *(_QWORD **)(*P + 8LL) != P || (v3 = (PVOID *)P[1], *v3 != P) )
    __fastfail(3u);
  v4 = (_DWORD *)P[2];
  *v3 = v1;
  v1[1] = v3;
  v5 = *((_DWORD *)P + 14);
  if ( v5 )
  {
    if ( v5 == 1 )
      --v4[129];
  }
  else
  {
    --v4[128];
  }
  IppDereferenceInterface(v4);
  IppNotifySitePrefixChange((__int64)P, 2);
  ExFreePoolWithTag(P, 0);
}
