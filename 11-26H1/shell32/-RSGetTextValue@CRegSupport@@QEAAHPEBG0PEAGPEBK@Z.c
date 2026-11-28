/*
 * XREFs of ?RSGetTextValue@CRegSupport@@QEAAHPEBG0PEAGPEBK@Z @ 0x1801BA61C
 * Callers:
 *     ?GetIcon@CMtPtRemote@@UEAAIPEAGK@Z @ 0x1801DAAF0 (-GetIcon@CMtPtRemote@@UEAAIPEAGK@Z.c)
 *     ?InitializeAutorun@CAutoplayHandler@@UEAAJPEBGK@Z @ 0x180422620 (-InitializeAutorun@CAutoplayHandler@@UEAAJPEBGK@Z.c)
 *     ?_InitAutorunAction@CAutoplayHandler@@AEAAJPEAVCMtPtLocal@@PEBG@Z @ 0x1804242CC (-_InitAutorunAction@CAutoplayHandler@@AEAAJPEAVCMtPtLocal@@PEBG@Z.c)
 *     ?_AddAutoplayVerb@CMountPoint@@IEAAJXZ @ 0x180499028 (-_AddAutoplayVerb@CMountPoint@@IEAAJXZ.c)
 *     ?_ProcessAutoRunFile@CMountPoint@@QEAAHXZ @ 0x1804991F0 (-_ProcessAutoRunFile@CMountPoint@@QEAAHXZ.c)
 *     ?GetBOOL@CFTAssocInfo@@UEAAJKPEAH@Z @ 0x1805BBC20 (-GetBOOL@CFTAssocInfo@@UEAAJKPEAH@Z.c)
 *     ?GetData@CFTAssocInfo@@UEAAJKPEAEPEAK@Z @ 0x1805BC1C0 (-GetData@CFTAssocInfo@@UEAAJKPEAEPEAK@Z.c)
 *     ?GetString@CFTAssocInfo@@UEAAJKPEAGPEAK@Z @ 0x1805BC5F0 (-GetString@CFTAssocInfo@@UEAAJKPEAGPEAK@Z.c)
 *     ?_GetProgIDDocIcon@CFTAssocInfo@@IEAAJHPEAH@Z @ 0x1805BD940 (-_GetProgIDDocIcon@CFTAssocInfo@@IEAAJHPEAH@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CRegSupport::RSGetTextValue(
        CRegSupport *this,
        const unsigned __int16 *a2,
        const unsigned __int16 *a3,
        unsigned __int16 *a4,
        const unsigned int *a5)
{
  __int64 v5; // rax
  unsigned int v7; // [rsp+30h] [rbp-18h] BYREF

  v5 = *(_QWORD *)this;
  v7 = 2 * *a5;
  return (*(__int64 (__fastcall **)(CRegSupport *, const unsigned __int16 *, const unsigned __int16 *, unsigned __int16 *, unsigned int *))(v5 + 88))(
           this,
           a2,
           a3,
           a4,
           &v7);
}
