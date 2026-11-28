/*
 * XREFs of WfpAlepAuthorizePortCompletion @ 0x140153CB0
 * Callers:
 *     <none>
 * Callees:
 *     PplFreeToLookasideList @ 0x140013AA0 (PplFreeToLookasideList.c)
 *     WfpAleAuthorizePort @ 0x1400610EC (WfpAleAuthorizePort.c)
 *     WfpAlepReauthorizeOrReclassifyPort @ 0x1400AA990 (WfpAlepReauthorizeOrReclassifyPort.c)
 *     WfpAlepAuthorizeCompletionCommon @ 0x140153DC0 (WfpAlepAuthorizeCompletionCommon.c)
 *     WfpAleSecureSocketAdd @ 0x1401765DC (WfpAleSecureSocketAdd.c)
 */

void __fastcall WfpAlepAuthorizePortCompletion(__int64 a1)
{
  int v2; // eax
  __int64 v3; // rdx
  __int16 v4; // r9
  __int16 v5; // r8
  __int64 v6; // rdx
  __int64 v7; // rcx
  __int64 v8; // rcx
  __int64 v9; // [rsp+20h] [rbp-28h]
  __int64 v10; // [rsp+28h] [rbp-20h]
  __int64 v11; // [rsp+30h] [rbp-18h]
  __int64 v12; // [rsp+38h] [rbp-10h]

  v2 = WfpAlepReauthorizeOrReclassifyPort(
         *(_QWORD *)(a1 + 16),
         *(_WORD *)(a1 + 226),
         *(_QWORD *)(a1 + 216),
         *(_WORD *)(a1 + 224),
         a1,
         0);
  v3 = (unsigned int)v2;
  if ( v2 != 259 )
  {
    v4 = *(_WORD *)(a1 + 228);
    if ( *(_WORD *)(a1 + 226) == v4 )
      goto LABEL_11;
    v5 = *(_WORD *)(a1 + 224);
    v6 = *(_QWORD *)(a1 + 216);
    v7 = *(_QWORD *)(a1 + 16);
    v12 = *(_QWORD *)(a1 + 232);
    v11 = *(_QWORD *)(a1 + 32);
    v10 = *(_QWORD *)(a1 + 40);
    LODWORD(v9) = 0;
    *(_WORD *)(a1 + 226) = v4;
    v2 = WfpAleAuthorizePort(v7, v6, v5, v4, v9, v10, v11, v12);
    v3 = (unsigned int)v2;
    if ( v2 != 259 )
    {
LABEL_11:
      if ( v2 < 0
        || (*(_DWORD *)(*(_QWORD *)(a1 + 16) + 48LL) & 0x4000) == 0
        || (v8 = *(_QWORD *)(a1 + 16), *(_DWORD *)(v8 + 40) != 17)
        || (v3 = WfpAleSecureSocketAdd(
                   v8,
                   *(unsigned __int16 *)(a1 + 226),
                   (unsigned int)WfpAlepAuthorizePortSecureCompletion,
                   a1,
                   0LL),
            (int)v3 < 0) )
      {
        WfpAlepAuthorizeCompletionCommon(a1, v3);
        PplFreeToLookasideList((__int64)authorizeContextPPLookasideList, (void *)a1);
      }
    }
  }
}
