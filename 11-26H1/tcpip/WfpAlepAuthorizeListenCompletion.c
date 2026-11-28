/*
 * XREFs of WfpAlepAuthorizeListenCompletion @ 0x140153AE0
 * Callers:
 *     <none>
 * Callees:
 *     WfpAlepReauthorizeOrReclassifyListen @ 0x140002A5C (WfpAlepReauthorizeOrReclassifyListen.c)
 *     PplFreeToLookasideList @ 0x140013AA0 (PplFreeToLookasideList.c)
 *     WfpAlepAuthorizeCompletionCommon @ 0x140153DC0 (WfpAlepAuthorizeCompletionCommon.c)
 *     WfpAleSecureSocketAdd @ 0x1401765DC (WfpAleSecureSocketAdd.c)
 */

void __fastcall WfpAlepAuthorizeListenCompletion(__int64 a1)
{
  __int16 v1; // r8
  __int64 v3; // rdx
  int v4; // eax
  __int64 v5; // rdx
  __int64 v6; // rcx

  v1 = *(_WORD *)(a1 + 224);
  v3 = *(_QWORD *)(a1 + 216);
  *(_BYTE *)(a1 + 81) = 0;
  v4 = WfpAlepReauthorizeOrReclassifyListen(*(_QWORD *)(a1 + 16), v3, v1, a1, 0);
  v5 = (unsigned int)v4;
  if ( v4 != 259 )
  {
    if ( v4 < 0 || (*(_DWORD *)(*(_QWORD *)(a1 + 16) + 48LL) & 0x4000) == 0 )
      goto LABEL_8;
    v6 = *(_QWORD *)(a1 + 16);
    if ( *(_QWORD *)(a1 + 216) )
    {
      if ( (*(_DWORD *)(v6 + 52) & 0x10) == 0 )
        *(_QWORD *)(v6 + 472) = *(_QWORD *)(a1 + 216);
    }
    *(_WORD *)(v6 + 62) = *(_WORD *)(a1 + 224);
    v5 = WfpAleSecureSocketAdd(
           *(_QWORD *)(a1 + 16),
           *(unsigned __int16 *)(*(_QWORD *)(a1 + 16) + 60LL),
           (unsigned int)WfpAlepAuthorizeListenSecureCompletion,
           a1,
           0LL);
    if ( (int)v5 < 0 )
    {
LABEL_8:
      WfpAlepAuthorizeCompletionCommon(a1, v5);
      PplFreeToLookasideList((__int64)authorizeContextPPLookasideList, (void *)a1);
    }
  }
}
