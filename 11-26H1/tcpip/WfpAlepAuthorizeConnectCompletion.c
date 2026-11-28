/*
 * XREFs of WfpAlepAuthorizeConnectCompletion @ 0x140081B70
 * Callers:
 *     <none>
 * Callees:
 *     PplFreeToLookasideList @ 0x140013AA0 (PplFreeToLookasideList.c)
 *     WfpGetProfileIdFromInterface @ 0x1400596B0 (WfpGetProfileIdFromInterface.c)
 *     WfpAleReauthorizeOutboundConnection @ 0x140080020 (WfpAleReauthorizeOutboundConnection.c)
 *     WfpAlepAuthorizeCompletionCommon @ 0x140153DC0 (WfpAlepAuthorizeCompletionCommon.c)
 *     WfpAleSecureSocketAdd @ 0x1401765DC (WfpAleSecureSocketAdd.c)
 *     __security_check_cookie @ 0x1401C5A80 (__security_check_cookie.c)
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
    ProfileIdFromInterface = WfpGetProfileIdFromInterface(v5, a2, *(_QWORD *)(a1 + 224), *(void **)(a1 + 264), 0LL);
  v6 = *(_DWORD *)(v2 + 40);
  *(_DWORD *)(v2 + 332) = ProfileIdFromInterface;
  v7 = WfpAleReauthorizeOutboundConnection(
         (PKSPIN_LOCK)v2,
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
         v9);
  if ( v7 != 259 )
  {
    v8 = *(_QWORD *)(a1 + 16);
    if ( v7 < 0
      || (*(_DWORD *)(v8 + 48) & 0x4000) == 0
      || (v7 = WfpAleSecureSocketAdd(
                 v8,
                 *(unsigned __int16 *)(v8 + 60),
                 (unsigned int)WfpAlepAuthorizeConnectSecureCompletion,
                 a1,
                 0LL),
          v7 < 0) )
    {
      _InterlockedAnd((volatile signed __int32 *)(v8 + 48), 0xFFFF7FFF);
      WfpAlepAuthorizeCompletionCommon(a1, (unsigned int)v7);
      PplFreeToLookasideList((__int64)authorizeContextPPLookasideList, (void *)a1);
    }
  }
}
