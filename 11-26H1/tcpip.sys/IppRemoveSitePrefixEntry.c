/*
 * XREFs of IppRemoveSitePrefixEntry
 * Callers:
 *     IpFlcDeleteInterface
 *     IppDeleteSitePrefixes
 *     IppRefreshSitePrefixLifetimeHelper
 * Callees:
 *     IppDereferenceInterface
 *     IppNotifySitePrefixChange
 */

void __fastcall IppRemoveSitePrefixEntry(_QWORD *P)
{
  _QWORD *v1; // rdx
  PVOID *v3; // rax
  _DWORD *v4; // rcx
  int v5; // eax

  v1 = (_QWORD *)*P;
  if ( *(_QWORD **)(*P + 8LL) != P || (v3 = (PVOID *)P[1], *v3 != P) )
  {
    __fastfail(3u);
  }
  v4 = (_DWORD *)P[2];
  *v3 = v1;
  v1[1] = v3;
  v5 = *((_DWORD *)P + 14);
  if ( v5 )
  {
    if ( v5 == 1 )
    {
      --v4[129];
    }
  }
  else
  {
    --v4[128];
  }
  IppDereferenceInterface(v4);
  IppNotifySitePrefixChange((__int64)P, 2);
  ExFreePoolWithTag(P, 0);
}
