/*
 * XREFs of WfpAlepAuthorizeConnectCompletion
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     PplFreeToLookasideList
 *     WfpAlepAuthorizeCompletionCommon
 *     WfpAleReauthorizeOutboundConnection
 *     WfpAleSecureSocketAdd
 *     WfpGetProfileIdFromInterface
 */

void __fastcall WfpAlepAuthorizeConnectCompletion(__int64 a1, __int16 a2)
{
  __int64 v2; // rdi
  int ProfileIdFromInterface; // eax
  int **v5; // rcx
  int v6; // r8d
  int v7; // eax
  __int64 v8; // rdi
  _OWORD v9[2]; // [rsp+C0h] [rbp-38h] BYREF
  __int64 v10; // [rsp+E0h] [rbp-18h]

  v2 = *(_QWORD *)(a1 + 16);
  ProfileIdFromInterface = 0;
  *(_BYTE *)(a1 + 81) = 0;
  v10 = 0LL;
  v5 = *(int ***)(a1 + 256);
  memset(v9, 0, sizeof(v9));
  if ( v5 )
  {
    ProfileIdFromInterface = WfpGetProfileIdFromInterface(v5, a2, *(_QWORD *)(a1 + 224), *(char **)(a1 + 264), 0LL);
  }
  v6 = *(_DWORD *)(v2 + 40);
  *(_DWORD *)(v2 + 332) = ProfileIdFromInterface;
  v7 = WfpAleReauthorizeOutboundConnection(
         v2,
         *(_WORD *)(v2 + 60),
         v6,
         0LL,
         0,
         *(_QWORD *)(a1 + 224),
         *(_WORD *)(a1 + 232),
         (unsigned int *)(a1 + 234),
         *(_WORD *)(a1 + 250),
         *(_QWORD *)(v2 + 96),
         0LL,
         a1,
         0,
         0,
         *(_QWORD *)(a1 + 256),
         0,
         16,
         0,
         *(_QWORD *)(a1 + 264),
         0LL,
         0LL,
         *(_QWORD *)(v2 + 448),
         (__int64)v9);
  if ( v7 != 259 )
  {
    v8 = *(_QWORD *)(a1 + 16);
    if ( v7 < 0
      || (*(_DWORD *)(v8 + 48) & 0x4000) == 0
      || (v7 = WfpAleSecureSocketAdd(v8, *(_WORD *)(v8 + 60), (__int64)WfpAlepAuthorizeConnectSecureCompletion, a1, 0LL),
          v7 < 0) )
    {
      _InterlockedAnd((volatile signed __int32 *)(v8 + 48), 0xFFFF7FFF);
      WfpAlepAuthorizeCompletionCommon(a1, v7);
      PplFreeToLookasideList((__int64)authorizeContextPPLookasideList, (void *)a1);
    }
  }
}
