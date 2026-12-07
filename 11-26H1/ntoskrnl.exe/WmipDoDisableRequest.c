/*
 * XREFs of WmipDoDisableRequest
 * Callers:
 *     WmipEnableCollectionForNewGuid
 *     WmipSendDisableRequest
 * Callees:
 *     WmipReleaseCollectionEnabled
 *     WmipSendEnableDisableRequest
 */

__int64 __fastcall WmipDoDisableRequest(__int64 a1, char a2, int a3)
{
  unsigned __int8 v6; // r15
  unsigned __int64 v7; // rbp
  unsigned int v8; // r14d

  v6 = a2 != 0 ? 5 : 7;
  v7 = -(__int64)(a2 != 0) & 0xFFFFFFFFFFFFFFFCuLL;
  do
  {
    v8 = WmipSendEnableDisableRequest(v6, a1, a2);
    if ( !*(_DWORD *)(a1 + v7 + 92) )
    {
      break;
    }
    v8 = WmipSendEnableDisableRequest(a2 != 0 ? 4 : 6, a1, a2);
  }
  while ( !*(_DWORD *)(a1 + v7 + 92) );
  *(_DWORD *)(a1 + 16) &= ~a3;
  if ( !a2 )
  {
    WmipReleaseCollectionEnabled(a1);
  }
  return v8;
}
